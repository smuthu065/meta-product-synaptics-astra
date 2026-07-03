TARGET_VENDOR = "-rdk"
SDKVERSION = "SL1680_BSP_kirkstone"

KERNEL_IMAGETYPE ?= "Image"

# This is needed for tmp directory to be named as tmp instead of tmp-glibc
TCLIBCAPPEND = ""

# This override is needed for systemd 2.30 patches to get applied. Refer RDKCentral jira RDKE-12
MACHINEOVERRIDES .= ":kirkstone"
DISTRO_FEATURES:append = " kirkstone"

require conf/multilib.conf
MULTILIBS = "multilib:lib32"
DEFAULTTUNE:virtclass-multilib-lib32 = "armv7athf-neon-vfpv4"

# Enabling this to solve syslog-ng packaging issue. Refer RDKCentral jira RDKE-14
DISTRO_FEATURES_BACKFILL_CONSIDERED += "sysvinit"
VIRTUAL-RUNTIME_init_manager = "systemd"
VIRTUAL-RUNTIME_initscripts = "systemd-compat-units"

# Middleware layer requirements.
DOBBY_DEVICESETTINGS_FILE = "dobby.generic.json"

# Platform does not have SVP support
DISTRO_FEATURES:remove = " rdk_svp"

# To remove SecAPI dependency.
DISTRO_FEATURES:append = " enable_icrypto_openssl"

# RDK-52444: Temporarily remove the SECURITY_CFLAGS -fstackprotector and fortify source
SECURITY_CFLAGS:remove = " -fstack-protector -D_FORTIFY_SOURCE=2 -Wformat -Wformat-security -Wno-error=format-security -Wno-error=unused-result"
SECURITY_LDFLAGS:remove = " -fstack-protector"

# Setting default build variant as debug.
BUILD_VARIANT ?= "debug"

OPENCDM_DRMS = ""

# Temporary until subtec is opensourced
DISTRO_FEATURES:remove = " subtec"

DAC_APP_PATH = "/opt/dac_apps/apps"
DAC_APP_CERT_PATH = "/etc/rdk/certs"
FACTORY_APP_PATH = "/etc/rdk/factoryapps"
APP_PREINSTALL_DIRECTORY = "/opt/media/apps"
# Note: trailing slash is required because the MW package manager concatenates the package name directly.
APP_DOWNLOAD_DIRECTORY = "/opt/CDL/"
DEFAULT_APP_STORAGE_PATH = "/opt/persistent/storageManager"

# Browser memory profile
BROWSER_MEMORYPROFILE = "fhd"

# Enable OSS Support Feature
DISTRO_FEATURES:append = " STACK_LAYER_OSS_SUPPORT"

# Temporarily disable mTLS for telemetry2_0 until client-side mTLS support is available
CFLAGS:remove:pn-telemetry = "-DENABLE_MTLS"

# version.txt details update
INHERIT += "repo-info"

EXTRA_FW_DEPENDS += "virtual/kernel:do_deploy"

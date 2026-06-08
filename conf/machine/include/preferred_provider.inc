#TYPE: Product
#@DESCRIPTION: Include provider mappings for the Synaptics Astra product layer.
#

PREFERRED_PROVIDER_virtual/vendor-westeros-drm = "westeros-soc-drm"
PREFERRED_PROVIDER_virtual/vendor-westeros-soc = "westeros-soc-drm"
PREFERRED_PROVIDER_virtual/vendor-westeros-sink = "westeros-sink"

PREFERRED_PROVIDER_virtual/vendor-tvsettings-hal = "tvsettings-hal-noop"
PREFERRED_PROVIDER_virtual/vendor-motiondetector-hal = "motiondetector-hal-noop"
PREFERRED_PROVIDER_virtual/vendor-rdk-gstreamer-utils-platform = "rdk-gstreamer-utils-platform"

#Temp add media-utils as provider for vendor-media-utils, to be re-worked if hal changes are required.
PREFERRED_PROVIDER_virtual/vendor-media-utils = "media-utils"
PREFERRED_PROVIDER_virtual/vendor-systemaudioplatform = "systemaudioplatform"
PREFERRED_PROVIDER_virtual/vendor-displayinfo-soc = "displayinfo-soc"

# Cobalt must be compiled from sources until REFPLTV-2693 is resolved
PREFERRED_PROVIDER_virtual/cobalt-evergreen = "cobalt-evergreen-src"

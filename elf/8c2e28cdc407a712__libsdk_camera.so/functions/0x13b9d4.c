// 功能：CameraHardware：初始化 DefaultParameters。
// rea decompile_all
// name: android::CameraHardware::initDefaultParameters
// address: 0x13b9d4
// body: available
// range: 0x13b9d4-0x13cd53 inclusive
// range: 0x13cd78-0x13cd87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void initDefaultParameters(CameraHardware * this) */

void __thiscall android::CameraHardware::initDefaultParameters(CameraHardware *this)

{
  bool bVar1;
  int32_t iVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  int __in_chrg;
  V4L2CameraDevice *this_00;
  CameraHardware *this_local;
  char sizeStr [256];
  char str [8];
  char zoom_ratios [1024];
  String8 parameterString;
  CameraParameters p;
  char *parm;
  int32_t len;
  int32_t i_ratio;
  int32_t max_zoom;
  char *pval;
  char *value;
  int32_t i;
  
  CameraParameters::CameraParameters(&p,&this->mParameters);
                    /* try { // try from 0013b9fc to 0013b9ff has its CatchHandler @ 0013cd64 */
  android::String8::String8(&parameterString);
                    /* try { // try from 0013ba14 to 0013cd3f has its CatchHandler @ 0013cd54 */
  CameraParameters::set(&p,"camera-hal-version","3000130327_V1.0");
  if ((this->mHardwareInfo).facing == 0) {
    CameraParameters::set(&p,"prop-facing","back");
    sdk_log_tag_print(4,"CameraHardware","(V) : ","%s: camera is facing %s","initDefaultParameters",
                      &FACING_BACK);
  }
  else {
    CameraParameters::set(&p,"prop-facing","front");
    sdk_log_tag_print(4,"CameraHardware","(V) : ","%s: camera is facing %s","initDefaultParameters",
                      "front");
  }
  CameraParameters::set(&p,"prop-orientation",(this->mHardwareInfo).orientation);
  CallbackNotifier::setExifMake(&this->mCallbackNotifier,"aw");
  CallbackNotifier::setExifModel(&this->mCallbackNotifier,"T5");
  iVar2 = V4L2CameraDevice::getCameraType(this->mV4L2CameraDevice);
  if ((iVar2 == 0) && (iVar2 = CCameraConfig::numberOfCamera(this->mCameraConfig), iVar2 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    V4L2CameraDevice::enumSize(this->mV4L2CameraDevice,sizeStr,0x100);
    iVar2 = V4L2CameraDevice::getCameraType(this->mV4L2CameraDevice);
    sdk_log_tag_print(4,"CameraHardware","(V) : ","enum size: %s cameratype=%d",sizeStr,iVar2);
    if (sizeStr[0] == '\0') {
      CameraParameters::set(&p,"preview-size-values","640x480");
      CameraParameters::set(&p,"picture-size-values","640x480");
      CameraParameters::set(&p,"video-size-values","640x480");
      CameraParameters::set(&p,"preferred-preview-size-for-video","640x480");
    }
    else {
      CameraParameters::set(&p,"preview-size-values",sizeStr);
      CameraParameters::set(&p,"picture-size-values",sizeStr);
      CameraParameters::set(&p,"video-size-values",sizeStr);
      pcVar4 = strtok(sizeStr,",");
      if (pcVar4 == (char *)0x0) {
        CameraParameters::set(&p,"preferred-preview-size-for-video",sizeStr);
      }
      else {
        CameraParameters::set(&p,"preferred-preview-size-for-video",pcVar4);
      }
    }
    CameraParameters::set(&p,"preview-size","640x480");
    CameraParameters::set(&p,"picture-size","640x480");
    CameraParameters::set(&p,"video-size","640x480");
    iVar2 = V4L2CameraDevice::getCameraType(this->mV4L2CameraDevice);
    if (iVar2 == 2) {
      CameraParameters::set(&p,"preview-size","720x480");
      CameraParameters::set(&p,"picture-size","720x480");
      CameraParameters::set(&p,"video-size","720x480");
    }
    iVar2 = V4L2CameraDevice::getCameraType(this->mV4L2CameraDevice);
    if (iVar2 == 3) {
      CameraParameters::set(&p,"preview-size","720x576");
      CameraParameters::set(&p,"picture-size","720x576");
      CameraParameters::set(&p,"video-size","720x576");
    }
    CameraParameters::set(&p,"focus-mode-values","fixed");
    CameraParameters::set(&p,"focus-mode","fixed");
    CameraParameters::set(&p,"focus-areas","(0,0,0,0,0)");
    CameraParameters::set(&p,"focal-length","3.43");
    CallbackNotifier::setFocalLenght(&this->mCallbackNotifier,3.43);
    CameraParameters::set(&p,"focus-distances","0.10,1.20,Infinity");
    CameraParameters::set(&p,"preview-frame-rate-values","30");
    CameraParameters::set(&p,"preview-fps-range","5000,60000");
    CameraParameters::set(&p,"preview-fps-range-values","(5000,60000)");
    CameraParameters::set(&p,"preview-frame-rate","30");
    V4L2CameraDevice::setFrameRate(this->mV4L2CameraDevice,0x1e);
    CameraParameters::set(&p,"min-exposure-compensation","0");
    CameraParameters::set(&p,"max-exposure-compensation","0");
    CameraParameters::set(&p,"exposure-compensation-step","0");
    CameraParameters::set(&p,"exposure-compensation","0");
  }
  else {
    this->mFullSizeWidth = 0xa20;
    this->mFullSizeHeight = 0x790;
    V4L2CameraDevice::getFullSize
              (this->mV4L2CameraDevice,&this->mFullSizeWidth,&this->mFullSizeHeight);
    sdk_log_tag_print(4,"CameraHardware","(V) : ","getFullSize: %dx%d",this->mFullSizeWidth,
                      this->mFullSizeHeight);
    sdk_log_tag_print(4,"CameraHardware","(V) : ","init preview size");
    pcVar4 = CCameraConfig::supportPreviewSizeValue(this->mCameraConfig);
    CameraParameters::set(&p,"preview-size-values",pcVar4);
    sdk_log_tag_print(4,"CameraHardware","(V) : ","supportPreviewSizeValue: [%s] %s",
                      "preview-size-values",pcVar4);
    pcVar4 = CCameraConfig::defaultPreviewSizeValue(this->mCameraConfig);
    CameraParameters::set(&p,"preview-size",pcVar4);
    CameraParameters::set(&p,"video-size",pcVar4);
    sdk_log_tag_print(4,"CameraHardware","(V) : ","to init picture size");
    pcVar4 = CCameraConfig::supportPictureSizeValue(this->mCameraConfig);
    CameraParameters::set(&p,"picture-size-values",pcVar4);
    sdk_log_tag_print(4,"CameraHardware","(V) : ","supportPreviewSizeValue: [%s] %s",
                      "picture-size-values",pcVar4);
    pcVar4 = CCameraConfig::defaultPictureSizeValue(this->mCameraConfig);
    CameraParameters::set(&p,"picture-size",pcVar4);
    sdk_log_tag_print(4,"CameraHardware","(V) : ","to init frame rate");
    pcVar4 = CCameraConfig::supportFrameRateValue(this->mCameraConfig);
    CameraParameters::set(&p,"preview-frame-rate-values",pcVar4);
    sdk_log_tag_print(4,"CameraHardware","(V) : ","supportFrameRateValue: [%s] %s",
                      "preview-frame-rate-values",pcVar4);
    CameraParameters::set(&p,"preview-fps-range","5000,60000");
    CameraParameters::set(&p,"preview-fps-range-values","(5000,60000)");
    pcVar4 = CCameraConfig::defaultFrameRateValue(this->mCameraConfig);
    CameraParameters::set(&p,"preview-frame-rate",pcVar4);
    this_00 = this->mV4L2CameraDevice;
    iVar3 = atoi(pcVar4);
    V4L2CameraDevice::setFrameRate(this_00,iVar3);
    sdk_log_tag_print(4,"CameraHardware","(V) : ","to init focus");
    bVar1 = CCameraConfig::supportFocusMode(this->mCameraConfig);
    if (bVar1) {
      pcVar4 = CCameraConfig::supportFocusModeValue(this->mCameraConfig);
      CameraParameters::set(&p,"focus-mode-values",pcVar4);
      pcVar4 = CCameraConfig::defaultFocusModeValue(this->mCameraConfig);
      CameraParameters::set(&p,"focus-mode",pcVar4);
      CameraParameters::set(&p,"max-num-focus-areas","1");
    }
    else {
      CameraParameters::set(&p,"focus-mode-values","fixed");
      CameraParameters::set(&p,"focus-mode","fixed");
    }
    CameraParameters::set(&p,"focus-areas","(0,0,0,0,0)");
    CameraParameters::set(&p,"focal-length","3.43");
    CallbackNotifier::setFocalLenght(&this->mCallbackNotifier,3.43);
    CameraParameters::set(&p,"focus-distances","0.10,1.20,Infinity");
    sdk_log_tag_print(4,"CameraHardware","(V) : ","to init color effect");
    bVar1 = CCameraConfig::supportColorEffect(this->mCameraConfig);
    if (bVar1) {
      pcVar4 = CCameraConfig::supportColorEffectValue(this->mCameraConfig);
      CameraParameters::set(&p,"effect-values",pcVar4);
      pcVar4 = CCameraConfig::defaultColorEffectValue(this->mCameraConfig);
      CameraParameters::set(&p,"effect",pcVar4);
    }
    sdk_log_tag_print(4,"CameraHardware","(V) : ","to init flash mode");
    bVar1 = CCameraConfig::supportFlashMode(this->mCameraConfig);
    if (bVar1) {
      pcVar4 = CCameraConfig::supportFlashModeValue(this->mCameraConfig);
      CameraParameters::set(&p,"flash-mode-values",pcVar4);
      pcVar4 = CCameraConfig::defaultFlashModeValue(this->mCameraConfig);
      CameraParameters::set(&p,"flash-mode",pcVar4);
    }
    sdk_log_tag_print(4,"CameraHardware","(V) : ","to init scene mode");
    bVar1 = CCameraConfig::supportSceneMode(this->mCameraConfig);
    if (bVar1) {
      pcVar4 = CCameraConfig::supportSceneModeValue(this->mCameraConfig);
      CameraParameters::set(&p,"scene-mode-values",pcVar4);
      pcVar4 = CCameraConfig::defaultSceneModeValue(this->mCameraConfig);
      CameraParameters::set(&p,"scene-mode",pcVar4);
    }
    sdk_log_tag_print(4,"CameraHardware","(V) : ","to init white balance");
    bVar1 = CCameraConfig::supportWhiteBalance(this->mCameraConfig);
    if (bVar1) {
      pcVar4 = CCameraConfig::supportWhiteBalanceValue(this->mCameraConfig);
      CameraParameters::set(&p,"whitebalance-values",pcVar4);
      pcVar4 = CCameraConfig::defaultWhiteBalanceValue(this->mCameraConfig);
      CameraParameters::set(&p,"whitebalance",pcVar4);
    }
    sdk_log_tag_print(4,"CameraHardware","(V) : ","to init exposure compensation");
    bVar1 = CCameraConfig::supportExposureCompensation(this->mCameraConfig);
    if (bVar1) {
      pcVar4 = CCameraConfig::minExposureCompensationValue(this->mCameraConfig);
      CameraParameters::set(&p,"min-exposure-compensation",pcVar4);
      pcVar4 = CCameraConfig::maxExposureCompensationValue(this->mCameraConfig);
      CameraParameters::set(&p,"max-exposure-compensation",pcVar4);
      pcVar4 = CCameraConfig::stepExposureCompensationValue(this->mCameraConfig);
      CameraParameters::set(&p,"exposure-compensation-step",pcVar4);
      pcVar4 = CCameraConfig::defaultExposureCompensationValue(this->mCameraConfig);
      CameraParameters::set(&p,"exposure-compensation",pcVar4);
    }
    else {
      CameraParameters::set(&p,"min-exposure-compensation","0");
      CameraParameters::set(&p,"max-exposure-compensation","0");
      CameraParameters::set(&p,"exposure-compensation-step","0");
      CameraParameters::set(&p,"exposure-compensation","0");
    }
  }
  sdk_log_tag_print(4,"CameraHardware","(V) : ","to init zoom");
  CameraParameters::set(&p,"zoom-supported","true");
  CameraParameters::set(&p,"smooth-zoom-supported","false");
  CameraParameters::set(&p,"max-zoom","100");
  memset(zoom_ratios,0,0x400);
  for (i = 0; i < 0x65; i = i + 1) {
    sprintf(str,"%d,",(ulong)((i * 200) / 100 + 100));
    strcat(zoom_ratios,str);
  }
  sVar5 = strlen(zoom_ratios);
  zoom_ratios[(int)sVar5 + -1] = '\0';
  CameraParameters::set(&p,"zoom-ratios",zoom_ratios);
  CameraParameters::set(&p,"zoom","0");
  V4L2CameraDevice::setCrop(this->mV4L2CameraDevice,0,100);
  this->mZoomRatio = 100;
  iVar3 = strcmp(this->mCallingProcessName,"com.android.facelock");
  if (iVar3 == 0) {
    CameraParameters::set(&p,"preview-size-values","160x120");
    CameraParameters::set(&p,"preview-size","160x120");
  }
  pcVar4 = CameraParameters::get(&p,"preview-size");
  parse_pair(pcVar4,&this->mCaptureWidth,&this->mCaptureHeight,'x',(char **)0x0);
  sdk_log_tag_print(4,"CameraHardware","(V) : ","default preview size: %dx%d",this->mCaptureWidth,
                    this->mCaptureHeight);
  CallbackNotifier::setCBSize(&this->mCallbackNotifier,this->mCaptureWidth,this->mCaptureHeight);
  V4L2CameraDevice::tryFmtSize(this->mV4L2CameraDevice,&this->mCaptureWidth,&this->mCaptureHeight);
  this->mVideoCaptureWidth = this->mCaptureWidth;
  this->mVideoCaptureHeight = this->mCaptureHeight;
  CameraParameters::set(&p,"capture-size-width",this->mCaptureWidth);
  CameraParameters::set(&p,"capture-size-height",this->mCaptureHeight);
  CameraParameters::set(&p,"preview_capture-size-width",this->mCaptureWidth);
  CameraParameters::set(&p,"preview_capture-size-height",this->mCaptureHeight);
  iVar3 = config_get_weith((this->mHardwareInfo).device_id);
  this->mCaptureWidth = iVar3;
  iVar3 = config_get_heigth((this->mHardwareInfo).device_id);
  this->mCaptureHeight = iVar3;
  String8::operator=(&parameterString,"yuv420sp");
  android::String8::append((char *)&parameterString);
  android::String8::append((char *)&parameterString);
  pcVar4 = String8::string(&parameterString);
  CameraParameters::set(&p,"preview-format-values",pcVar4);
  CameraParameters::set(&p,"video-frame-format","yuv420sp");
  CameraParameters::set(&p,"preview-format","yuv420sp");
  CameraParameters::set(&p,"picture-format-values","jpeg");
  CameraParameters::set(&p,"jpeg-quality","95");
  CameraParameters::set(&p,"jpeg-thumbnail-size-values","320x240,0x0");
  CameraParameters::set(&p,"jpeg-thumbnail-width","320");
  CameraParameters::set(&p,"jpeg-thumbnail-height","240");
  CameraParameters::set(&p,"jpeg-thumbnail-quality","90");
  CameraParameters::setPictureFormat(&p,"jpeg");
  CallbackNotifier::setJpegThumbnailSize(&this->mCallbackNotifier,0x140,0xf0);
  CameraParameters::set(&p,"recording-hint","false");
  CameraParameters::set(&p,"rotation",0);
  if ((this->mHardwareInfo).facing == 0) {
    CameraParameters::set(&p,"horizontal-view-angle","51.2");
    CameraParameters::set(&p,"vertical-view-angle","39.4");
  }
  else {
    CameraParameters::set(&p,"horizontal-view-angle","51.2");
    CameraParameters::set(&p,"vertical-view-angle","39.4");
  }
  CameraParameters::set(&p,"max-num-detected-faces-hw",0xf);
  CameraParameters::set(&p,"max-num-detected-faces-sw",0);
  CameraParameters::set(&p,"video-snapshot-supported","true");
  CameraParameters::set(&p,"continuous-picture-path","");
  CameraParameters::set(&p,"is_continuous_picture_fast","false");
  CameraParameters::set(&p,"snap-path","");
  CameraParameters::set(&p,"picture-mode","normal");
  CameraParameters::set(&p,"cancel_continuous_picture","false");
  CameraParameters::set(&p,"video-size-values","1440x960");
  CameraParameters::operator=(&this->mParameters,&p);
  this->mFirstSetParameters = true;
  (this->mLastFocusAreas).x1 = -1000;
  (this->mLastFocusAreas).y1 = -1000;
  (this->mLastFocusAreas).x2 = -1000;
  (this->mLastFocusAreas).y2 = -1000;
  CameraParameters::set(&this->mParameters,"video-size-values","1440x960");
  sdk_log_tag_print(4,"CameraHardware","(V) : ","CameraHardware::initDefaultParameters ok");
  android::String8::~String8(&parameterString);
  CameraParameters::~CameraParameters(&p,__in_chrg);
  return;
}


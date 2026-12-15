// 功能：构造 CCameraConfig 对象。
// rea decompile_all
// name: CCameraConfig::CCameraConfig
// address: 0x13341c
// body: available
// range: 0x13341c-0x134387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void CCameraConfig(CCameraConfig * this, int id) */

void __thiscall CCameraConfig::CCameraConfig(CCameraConfig *this,int id)

{
  bool bVar1;
  char *pcVar2;
  int id_local;
  CCameraConfig *this_local;
  char buf [32];
  
  this->mhKeyFile = (FILE *)0x0;
  this->mConstructOk = false;
  this->mCurCameraId = id;
  this->mNumberOfCamera = 0;
  this->mCameraFacing = 0;
  this->mOrientation = 0;
  this->mDeviceID = 0;
  this->mFastPictureMode = false;
  memcpy(this->mUsedPreviewSize,&DAT_001537e0,2);
  this->mSupportPreviewSizeValue = (char *)0x0;
  this->mDefaultPreviewSizeValue = (char *)0x0;
  bVar1 = readKey(this,"used_preview_size",this->mUsedPreviewSize);
  if ((bVar1) && (bVar1 = usedKey(this,this->mUsedPreviewSize), bVar1)) {
    pcVar2 = malloc(0x100);
    this->mSupportPreviewSizeValue = pcVar2;
    if (this->mSupportPreviewSizeValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mSupportPreviewSizeValue
                       );
    }
    memset(this->mSupportPreviewSizeValue,0,0x100);
    readKey(this,"key_support_preview_size",this->mSupportPreviewSizeValue);
    pcVar2 = malloc(0x100);
    this->mDefaultPreviewSizeValue = pcVar2;
    if (this->mDefaultPreviewSizeValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mDefaultPreviewSizeValue
                       );
    }
    memset(this->mDefaultPreviewSizeValue,0,0x100);
    readKey(this,"key_default_preview_size",this->mDefaultPreviewSizeValue);
  }
  memcpy(this->mUsedPictureSize,&DAT_001537e0,2);
  this->mSupportPictureSizeValue = (char *)0x0;
  this->mDefaultPictureSizeValue = (char *)0x0;
  bVar1 = readKey(this,"used_picture_size",this->mUsedPictureSize);
  if ((bVar1) && (bVar1 = usedKey(this,this->mUsedPictureSize), bVar1)) {
    pcVar2 = malloc(0x100);
    this->mSupportPictureSizeValue = pcVar2;
    if (this->mSupportPictureSizeValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mSupportPictureSizeValue
                       );
    }
    memset(this->mSupportPictureSizeValue,0,0x100);
    readKey(this,"key_support_picture_size",this->mSupportPictureSizeValue);
    pcVar2 = malloc(0x100);
    this->mDefaultPictureSizeValue = pcVar2;
    if (this->mDefaultPictureSizeValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mDefaultPictureSizeValue
                       );
    }
    memset(this->mDefaultPictureSizeValue,0,0x100);
    readKey(this,"key_default_picture_size",this->mDefaultPictureSizeValue);
  }
  memcpy(this->mUsedFlashMode,&DAT_001537e0,2);
  this->mSupportFlashModeValue = (char *)0x0;
  this->mDefaultFlashModeValue = (char *)0x0;
  bVar1 = readKey(this,"used_flash_mode",this->mUsedFlashMode);
  if ((bVar1) && (bVar1 = usedKey(this,this->mUsedFlashMode), bVar1)) {
    pcVar2 = malloc(0x100);
    this->mSupportFlashModeValue = pcVar2;
    if (this->mSupportFlashModeValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mSupportFlashModeValue);
    }
    memset(this->mSupportFlashModeValue,0,0x100);
    readKey(this,"key_support_flash_mode",this->mSupportFlashModeValue);
    pcVar2 = malloc(0x100);
    this->mDefaultFlashModeValue = pcVar2;
    if (this->mDefaultFlashModeValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mDefaultFlashModeValue);
    }
    memset(this->mDefaultFlashModeValue,0,0x100);
    readKey(this,"key_default_flash_mode",this->mDefaultFlashModeValue);
  }
  memcpy(this->mUsedColorEffect,&DAT_001537e0,2);
  this->mSupportColorEffectValue = (char *)0x0;
  this->mDefaultColorEffectValue = (char *)0x0;
  bVar1 = readKey(this,"used_color_effect",this->mUsedColorEffect);
  if ((bVar1) && (bVar1 = usedKey(this,this->mUsedColorEffect), bVar1)) {
    pcVar2 = malloc(0x100);
    this->mSupportColorEffectValue = pcVar2;
    if (this->mSupportColorEffectValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mSupportColorEffectValue
                       );
    }
    memset(this->mSupportColorEffectValue,0,0x100);
    readKey(this,"key_support_color_effect",this->mSupportColorEffectValue);
    pcVar2 = malloc(0x100);
    this->mDefaultColorEffectValue = pcVar2;
    if (this->mDefaultColorEffectValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mDefaultColorEffectValue
                       );
    }
    memset(this->mDefaultColorEffectValue,0,0x100);
    readKey(this,"key_default_color_effect",this->mDefaultColorEffectValue);
  }
  memcpy(this->mUsedFrameRate,&DAT_001537e0,2);
  this->mSupportFrameRateValue = (char *)0x0;
  this->mDefaultFrameRateValue = (char *)0x0;
  bVar1 = readKey(this,"used_frame_rate",this->mUsedFrameRate);
  if ((bVar1) && (bVar1 = usedKey(this,this->mUsedFrameRate), bVar1)) {
    pcVar2 = malloc(0x100);
    this->mSupportFrameRateValue = pcVar2;
    if (this->mSupportFrameRateValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mSupportFrameRateValue);
    }
    memset(this->mSupportFrameRateValue,0,0x100);
    readKey(this,"key_support_frame_rate",this->mSupportFrameRateValue);
    pcVar2 = malloc(0x100);
    this->mDefaultFrameRateValue = pcVar2;
    if (this->mDefaultFrameRateValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mDefaultFrameRateValue);
    }
    memset(this->mDefaultFrameRateValue,0,0x100);
    readKey(this,"key_default_frame_rate",this->mDefaultFrameRateValue);
  }
  memcpy(this->mUsedFocusMode,&DAT_001537e0,2);
  this->mSupportFocusModeValue = (char *)0x0;
  this->mDefaultFocusModeValue = (char *)0x0;
  bVar1 = readKey(this,"used_focus_mode",this->mUsedFocusMode);
  if ((bVar1) && (bVar1 = usedKey(this,this->mUsedFocusMode), bVar1)) {
    pcVar2 = malloc(0x100);
    this->mSupportFocusModeValue = pcVar2;
    if (this->mSupportFocusModeValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mSupportFocusModeValue);
    }
    memset(this->mSupportFocusModeValue,0,0x100);
    readKey(this,"key_support_focus_mode",this->mSupportFocusModeValue);
    pcVar2 = malloc(0x100);
    this->mDefaultFocusModeValue = pcVar2;
    if (this->mDefaultFocusModeValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mDefaultFocusModeValue);
    }
    memset(this->mDefaultFocusModeValue,0,0x100);
    readKey(this,"key_default_focus_mode",this->mDefaultFocusModeValue);
  }
  memcpy(this->mUsedSceneMode,&DAT_001537e0,2);
  this->mSupportSceneModeValue = (char *)0x0;
  this->mDefaultSceneModeValue = (char *)0x0;
  bVar1 = readKey(this,"used_scene_mode",this->mUsedSceneMode);
  if ((bVar1) && (bVar1 = usedKey(this,this->mUsedSceneMode), bVar1)) {
    pcVar2 = malloc(0x100);
    this->mSupportSceneModeValue = pcVar2;
    if (this->mSupportSceneModeValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mSupportSceneModeValue);
    }
    memset(this->mSupportSceneModeValue,0,0x100);
    readKey(this,"key_support_scene_mode",this->mSupportSceneModeValue);
    pcVar2 = malloc(0x100);
    this->mDefaultSceneModeValue = pcVar2;
    if (this->mDefaultSceneModeValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",this->mDefaultSceneModeValue);
    }
    memset(this->mDefaultSceneModeValue,0,0x100);
    readKey(this,"key_default_scene_mode",this->mDefaultSceneModeValue);
  }
  memcpy(this->mUsedWhiteBalance,&DAT_001537e0,2);
  this->mSupportWhiteBalanceValue = (char *)0x0;
  this->mDefaultWhiteBalanceValue = (char *)0x0;
  bVar1 = readKey(this,"used_white_balance",this->mUsedWhiteBalance);
  if ((bVar1) && (bVar1 = usedKey(this,this->mUsedWhiteBalance), bVar1)) {
    pcVar2 = malloc(0x100);
    this->mSupportWhiteBalanceValue = pcVar2;
    if (this->mSupportWhiteBalanceValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                        this->mSupportWhiteBalanceValue);
    }
    memset(this->mSupportWhiteBalanceValue,0,0x100);
    readKey(this,"key_support_white_balance",this->mSupportWhiteBalanceValue);
    pcVar2 = malloc(0x100);
    this->mDefaultWhiteBalanceValue = pcVar2;
    if (this->mDefaultWhiteBalanceValue == (char *)0x0) {
      sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                        this->mDefaultWhiteBalanceValue);
    }
    memset(this->mDefaultWhiteBalanceValue,0,0x100);
    readKey(this,"key_default_white_balance",this->mDefaultWhiteBalanceValue);
  }
  memcpy(this->mUsedExposureCompensation,&DAT_001537e0,2);
  memset(this->mMaxExposureCompensation,0,4);
  memset(this->mMinExposureCompensation,0,4);
  memset(this->mStepExposureCompensation,0,4);
  memset(this->mDefaultExposureCompensation,0,4);
  memcpy(this->mUsedZoom,&DAT_001537e0,2);
  memset(this->mZoomSupported,0,8);
  memset(this->mSmoothZoomSupported,0,4);
  memset(this->mZoomRatios,0,0x100);
  memset(this->mMaxZoom,0,4);
  memset(this->mDefaultZoom,0,4);
  this->mNumberOfCamera = 0;
  sdk_log_tag_print(4,"CCameraConfig","(V) : ","read number: %d",this->mNumberOfCamera);
  this->mCameraFacing = 1;
  if (this->mCameraFacing == 0) {
    pcVar2 = "back";
  }
  else {
    pcVar2 = "front";
  }
  sdk_log_tag_print(4,"CCameraConfig","(V) : ","camera facing %s",pcVar2);
  sprintf(buf,"/dev/video%d",this->mCurCameraId);
  memcpy(this->mCameraDevice,buf,0xc);
  sdk_log_tag_print(4,"CCameraConfig","(V) : ","camera device %s ",this->mCameraDevice);
  this->mOrientation = 0;
  sdk_log_tag_print(4,"CCameraConfig","(V) : ","camera orientation %d",this->mOrientation);
  return;
}


// 功能：CCameraConfig：初始化 Parameters。
// rea decompile_all
// name: CCameraConfig::initParameters
// address: 0x13463c
// body: available
// range: 0x13463c-0x1356c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void initParameters(CCameraConfig * this) */

void __thiscall CCameraConfig::initParameters(CCameraConfig *this)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  CCameraConfig *this_local;
  char str [4];
  
  if (this->mConstructOk == true) {
    if (this->mhKeyFile == (FILE *)0x0) {
      sdk_log_tag_print(2,"CCameraConfig","(W) : ","invalid camera config file hadle");
    }
    else {
      bVar1 = readKey(this,"fast_picture_mode",str);
      if (bVar1) {
        iVar2 = atoi(str);
        this->mFastPictureMode = iVar2 == 1;
      }
      else {
        bVar1 = readKey(this,"use_builtin_isp",str);
        if (bVar1) {
          iVar2 = atoi(str);
          this->mFastPictureMode = iVar2 == 1;
        }
      }
      memcpy(this->mUsedPreviewSize,&DAT_001537e0,2);
      this->mSupportPreviewSizeValue = (char *)0x0;
      this->mDefaultPreviewSizeValue = (char *)0x0;
      bVar1 = readKey(this,"used_preview_size",this->mUsedPreviewSize);
      if ((bVar1) && (bVar1 = usedKey(this,this->mUsedPreviewSize), bVar1)) {
        pcVar3 = malloc(0x100);
        this->mSupportPreviewSizeValue = pcVar3;
        if (this->mSupportPreviewSizeValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mSupportPreviewSizeValue);
        }
        memset(this->mSupportPreviewSizeValue,0,0x100);
        readKey(this,"key_support_preview_size",this->mSupportPreviewSizeValue);
        pcVar3 = malloc(0x100);
        this->mDefaultPreviewSizeValue = pcVar3;
        if (this->mDefaultPreviewSizeValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mDefaultPreviewSizeValue);
        }
        memset(this->mDefaultPreviewSizeValue,0,0x100);
        readKey(this,"key_default_preview_size",this->mDefaultPreviewSizeValue);
      }
      memcpy(this->mUsedPictureSize,&DAT_001537e0,2);
      this->mSupportPictureSizeValue = (char *)0x0;
      this->mDefaultPictureSizeValue = (char *)0x0;
      bVar1 = readKey(this,"used_picture_size",this->mUsedPictureSize);
      if ((bVar1) && (bVar1 = usedKey(this,this->mUsedPictureSize), bVar1)) {
        pcVar3 = malloc(0x100);
        this->mSupportPictureSizeValue = pcVar3;
        if (this->mSupportPictureSizeValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mSupportPictureSizeValue);
        }
        memset(this->mSupportPictureSizeValue,0,0x100);
        readKey(this,"key_support_picture_size",this->mSupportPictureSizeValue);
        pcVar3 = malloc(0x100);
        this->mDefaultPictureSizeValue = pcVar3;
        if (this->mDefaultPictureSizeValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mDefaultPictureSizeValue);
        }
        memset(this->mDefaultPictureSizeValue,0,0x100);
        readKey(this,"key_default_picture_size",this->mDefaultPictureSizeValue);
      }
      memcpy(this->mUsedFlashMode,&DAT_001537e0,2);
      this->mSupportFlashModeValue = (char *)0x0;
      this->mDefaultFlashModeValue = (char *)0x0;
      bVar1 = readKey(this,"used_flash_mode",this->mUsedFlashMode);
      if ((bVar1) && (bVar1 = usedKey(this,this->mUsedFlashMode), bVar1)) {
        pcVar3 = malloc(0x100);
        this->mSupportFlashModeValue = pcVar3;
        if (this->mSupportFlashModeValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mSupportFlashModeValue);
        }
        memset(this->mSupportFlashModeValue,0,0x100);
        readKey(this,"key_support_flash_mode",this->mSupportFlashModeValue);
        pcVar3 = malloc(0x100);
        this->mDefaultFlashModeValue = pcVar3;
        if (this->mDefaultFlashModeValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mDefaultFlashModeValue);
        }
        memset(this->mDefaultFlashModeValue,0,0x100);
        readKey(this,"key_default_flash_mode",this->mDefaultFlashModeValue);
      }
      memcpy(this->mUsedColorEffect,&DAT_001537e0,2);
      this->mSupportColorEffectValue = (char *)0x0;
      this->mDefaultColorEffectValue = (char *)0x0;
      bVar1 = readKey(this,"used_color_effect",this->mUsedColorEffect);
      if ((bVar1) && (bVar1 = usedKey(this,this->mUsedColorEffect), bVar1)) {
        pcVar3 = malloc(0x100);
        this->mSupportColorEffectValue = pcVar3;
        if (this->mSupportColorEffectValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mSupportColorEffectValue);
        }
        memset(this->mSupportColorEffectValue,0,0x100);
        readKey(this,"key_support_color_effect",this->mSupportColorEffectValue);
        pcVar3 = malloc(0x100);
        this->mDefaultColorEffectValue = pcVar3;
        if (this->mDefaultColorEffectValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mDefaultColorEffectValue);
        }
        memset(this->mDefaultColorEffectValue,0,0x100);
        readKey(this,"key_default_color_effect",this->mDefaultColorEffectValue);
      }
      memcpy(this->mUsedFrameRate,&DAT_001537e0,2);
      this->mSupportFrameRateValue = (char *)0x0;
      this->mDefaultFrameRateValue = (char *)0x0;
      bVar1 = readKey(this,"used_frame_rate",this->mUsedFrameRate);
      if ((bVar1) && (bVar1 = usedKey(this,this->mUsedFrameRate), bVar1)) {
        pcVar3 = malloc(0x100);
        this->mSupportFrameRateValue = pcVar3;
        if (this->mSupportFrameRateValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mSupportFrameRateValue);
        }
        memset(this->mSupportFrameRateValue,0,0x100);
        readKey(this,"key_support_frame_rate",this->mSupportFrameRateValue);
        pcVar3 = malloc(0x100);
        this->mDefaultFrameRateValue = pcVar3;
        if (this->mDefaultFrameRateValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mDefaultFrameRateValue);
        }
        memset(this->mDefaultFrameRateValue,0,0x100);
        readKey(this,"key_default_frame_rate",this->mDefaultFrameRateValue);
      }
      memcpy(this->mUsedFocusMode,&DAT_001537e0,2);
      this->mSupportFocusModeValue = (char *)0x0;
      this->mDefaultFocusModeValue = (char *)0x0;
      bVar1 = readKey(this,"used_focus_mode",this->mUsedFocusMode);
      if ((bVar1) && (bVar1 = usedKey(this,this->mUsedFocusMode), bVar1)) {
        pcVar3 = malloc(0x100);
        this->mSupportFocusModeValue = pcVar3;
        if (this->mSupportFocusModeValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mSupportFocusModeValue);
        }
        memset(this->mSupportFocusModeValue,0,0x100);
        readKey(this,"key_support_focus_mode",this->mSupportFocusModeValue);
        pcVar3 = malloc(0x100);
        this->mDefaultFocusModeValue = pcVar3;
        if (this->mDefaultFocusModeValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mDefaultFocusModeValue);
        }
        memset(this->mDefaultFocusModeValue,0,0x100);
        readKey(this,"key_default_focus_mode",this->mDefaultFocusModeValue);
      }
      memcpy(this->mUsedSceneMode,&DAT_001537e0,2);
      this->mSupportSceneModeValue = (char *)0x0;
      this->mDefaultSceneModeValue = (char *)0x0;
      bVar1 = readKey(this,"used_scene_mode",this->mUsedSceneMode);
      if ((bVar1) && (bVar1 = usedKey(this,this->mUsedSceneMode), bVar1)) {
        pcVar3 = malloc(0x100);
        this->mSupportSceneModeValue = pcVar3;
        if (this->mSupportSceneModeValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mSupportSceneModeValue);
        }
        memset(this->mSupportSceneModeValue,0,0x100);
        readKey(this,"key_support_scene_mode",this->mSupportSceneModeValue);
        pcVar3 = malloc(0x100);
        this->mDefaultSceneModeValue = pcVar3;
        if (this->mDefaultSceneModeValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mDefaultSceneModeValue);
        }
        memset(this->mDefaultSceneModeValue,0,0x100);
        readKey(this,"key_default_scene_mode",this->mDefaultSceneModeValue);
      }
      memcpy(this->mUsedWhiteBalance,&DAT_001537e0,2);
      this->mSupportWhiteBalanceValue = (char *)0x0;
      this->mDefaultWhiteBalanceValue = (char *)0x0;
      bVar1 = readKey(this,"used_white_balance",this->mUsedWhiteBalance);
      if ((bVar1) && (bVar1 = usedKey(this,this->mUsedWhiteBalance), bVar1)) {
        pcVar3 = malloc(0x100);
        this->mSupportWhiteBalanceValue = pcVar3;
        if (this->mSupportWhiteBalanceValue == (char *)0x0) {
          sdk_log_tag_print(1,"CCameraConfig","(E) : ","malloc %s failed",
                            this->mSupportWhiteBalanceValue);
        }
        memset(this->mSupportWhiteBalanceValue,0,0x100);
        readKey(this,"key_support_white_balance",this->mSupportWhiteBalanceValue);
        pcVar3 = malloc(0x100);
        this->mDefaultWhiteBalanceValue = pcVar3;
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
      bVar1 = readKey(this,"used_exposure_compensation",this->mUsedExposureCompensation);
      if ((bVar1) && (bVar1 = usedKey(this,this->mUsedExposureCompensation), bVar1)) {
        readKey(this,"key_min_exposure_compensation",this->mMinExposureCompensation);
        readKey(this,"key_max_exposure_compensation",this->mMaxExposureCompensation);
        readKey(this,"key_step_exposure_compensation",this->mStepExposureCompensation);
        readKey(this,"key_default_exposure_compensation",this->mDefaultExposureCompensation);
      }
      memcpy(this->mUsedZoom,&DAT_001537e0,2);
      memset(this->mZoomSupported,0,8);
      memset(this->mSmoothZoomSupported,0,4);
      memset(this->mZoomRatios,0,0x100);
      memset(this->mMaxZoom,0,4);
      memset(this->mDefaultZoom,0,4);
      bVar1 = readKey(this,"used_zoom",this->mUsedZoom);
      if ((bVar1) && (bVar1 = usedKey(this,this->mUsedZoom), bVar1)) {
        readKey(this,"key_zoom_supported",this->mZoomSupported);
        readKey(this,"key_smooth_zoom_supported",this->mSmoothZoomSupported);
        readKey(this,"key_zoom_ratios",this->mZoomRatios);
        readKey(this,"key_max_zoom",this->mMaxZoom);
        readKey(this,"key_default_zoom",this->mDefaultZoom);
      }
    }
  }
  return;
}


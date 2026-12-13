// 功能：功能未能确认；可见对 sdk_log_tag_print 的调用。
// rea decompile_all
// name: CCameraConfig::dumpParameters
// address: 0x1356c8
// body: available
// range: 0x1356c8-0x136c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void dumpParameters(CCameraConfig * this) */

void __thiscall CCameraConfig::dumpParameters(CCameraConfig *this)

{
  char *pcVar1;
  CCameraConfig *this_local;
  
  if (this->mConstructOk == true) {
    if (this->mhKeyFile == (FILE *)0x0) {
      sdk_log_tag_print(2,"CCameraConfig","(W) : ","invalid camera config file hadle");
    }
    else {
      sdk_log_tag_print(4,"CCameraConfig","(V) : ",
                        "/*------------------------------------------------------*/");
      sdk_log_tag_print(4,"CCameraConfig","(V) : ","camrea id: %d",this->mCurCameraId);
      if (this->mCameraFacing == 0) {
        pcVar1 = "back";
      }
      else {
        pcVar1 = "front";
      }
      sdk_log_tag_print(4,"CCameraConfig","(V) : ","camera facing %s",pcVar1);
      if (this->mFastPictureMode == false) {
        pcVar1 = "do not";
      }
      else {
        pcVar1 = "";
      }
      sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s support fast picture mode",pcVar1);
      sdk_log_tag_print(4,"CCameraConfig","(V) : ","camera orientation %d",this->mOrientation);
      sdk_log_tag_print(4,"CCameraConfig","(V) : ","camera device %s",this->mCameraDevice);
      if (this == (CCameraConfig *)0xffffffffffffff1f) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","used_preview_size");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","used_preview_size",
                          this->mUsedPreviewSize);
      }
      if (this->mSupportPreviewSizeValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_support_preview_size");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_support_preview_size",
                          this->mSupportPreviewSizeValue);
      }
      if (this->mDefaultPreviewSizeValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_default_preview_size");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_default_preview_size",
                          this->mDefaultPreviewSizeValue);
      }
      if (this == (CCameraConfig *)0xffffffffffffff08) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","used_picture_size");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","used_picture_size",
                          this->mUsedPictureSize);
      }
      if (this->mSupportPictureSizeValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_support_picture_size");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_support_picture_size",
                          this->mSupportPictureSizeValue);
      }
      if (this->mDefaultPictureSizeValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_default_picture_size");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_default_picture_size",
                          this->mDefaultPictureSizeValue);
      }
      if (this == (CCameraConfig *)0xfffffffffffffef0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","used_flash_mode");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","used_flash_mode",
                          this->mUsedFlashMode);
      }
      if (this->mSupportFlashModeValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_support_flash_mode");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_support_flash_mode",
                          this->mSupportFlashModeValue);
      }
      if (this->mDefaultFlashModeValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_default_flash_mode");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_default_flash_mode",
                          this->mDefaultFlashModeValue);
      }
      if (this == (CCameraConfig *)0xfffffffffffffed8) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","used_color_effect");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","used_color_effect",
                          this->mUsedColorEffect);
      }
      if (this->mSupportColorEffectValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_support_color_effect");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_support_color_effect",
                          this->mSupportColorEffectValue);
      }
      if (this->mDefaultColorEffectValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_default_color_effect");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_default_color_effect",
                          this->mDefaultColorEffectValue);
      }
      if (this == (CCameraConfig *)0xfffffffffffffec0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","used_frame_rate");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","used_frame_rate",
                          this->mUsedFrameRate);
      }
      if (this->mSupportFrameRateValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_support_frame_rate");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_support_frame_rate",
                          this->mSupportFrameRateValue);
      }
      if (this->mDefaultFrameRateValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_default_frame_rate");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_default_frame_rate",
                          this->mDefaultFrameRateValue);
      }
      if (this == (CCameraConfig *)0xfffffffffffffea8) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","used_focus_mode");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","used_focus_mode",
                          this->mUsedFocusMode);
      }
      if (this->mSupportFocusModeValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_support_focus_mode");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_support_focus_mode",
                          this->mSupportFocusModeValue);
      }
      if (this->mDefaultFocusModeValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_default_focus_mode");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_default_focus_mode",
                          this->mDefaultFocusModeValue);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe90) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","used_scene_mode");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","used_scene_mode",
                          this->mUsedSceneMode);
      }
      if (this->mSupportSceneModeValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_support_scene_mode");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_support_scene_mode",
                          this->mSupportSceneModeValue);
      }
      if (this->mDefaultSceneModeValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_default_scene_mode");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_default_scene_mode",
                          this->mDefaultSceneModeValue);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe78) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","used_white_balance");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","used_white_balance",
                          this->mUsedWhiteBalance);
      }
      if (this->mSupportWhiteBalanceValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_support_white_balance");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_support_white_balance",
                          this->mSupportWhiteBalanceValue);
      }
      if (this->mDefaultWhiteBalanceValue == (char *)0x0) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_default_white_balance");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_default_white_balance",
                          this->mDefaultWhiteBalanceValue);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe60) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","used_exposure_compensation");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","used_exposure_compensation",
                          this->mUsedExposureCompensation);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe5e) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support",
                          "key_min_exposure_compensation");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_min_exposure_compensation",
                          this->mMinExposureCompensation);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe5a) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support",
                          "key_max_exposure_compensation");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_max_exposure_compensation",
                          this->mMaxExposureCompensation);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe56) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support",
                          "key_step_exposure_compensation");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_step_exposure_compensation",
                          this->mStepExposureCompensation);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe52) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support",
                          "key_default_exposure_compensation");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_default_exposure_compensation",
                          this->mDefaultExposureCompensation);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe4e) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","used_zoom");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","used_zoom",this->mUsedZoom);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe4c) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_zoom_supported");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_zoom_supported",
                          this->mZoomSupported);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe44) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_smooth_zoom_supported");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_smooth_zoom_supported",
                          this->mSmoothZoomSupported);
      }
      if (this == (CCameraConfig *)0xfffffffffffffe3c) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_zoom_ratios");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_zoom_ratios",this->mZoomRatios);
      }
      if (this == (CCameraConfig *)0xfffffffffffffd3c) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_max_zoom");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_max_zoom",this->mMaxZoom);
      }
      if (this == (CCameraConfig *)0xfffffffffffffd38) {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s not support","key_default_zoom");
      }
      else {
        sdk_log_tag_print(4,"CCameraConfig","(V) : ","%s = %s","key_default_zoom",this->mDefaultZoom
                         );
      }
      sdk_log_tag_print(4,"CCameraConfig","(V) : ",
                        "/*------------------------------------------------------*/");
    }
  }
  return;
}


// 功能：析构 CCameraConfig 对象。
// rea decompile_all
// name: CCameraConfig::~CCameraConfig
// address: 0x134388
// body: available
// range: 0x134388-0x134603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void ~CCameraConfig(CCameraConfig * this, int __in_chrg) */

void __thiscall CCameraConfig::~CCameraConfig(CCameraConfig *this,int __in_chrg)

{
  CCameraConfig *this_local;
  
  if (this->mSupportPreviewSizeValue != (char *)0x0) {
    free(this->mSupportPreviewSizeValue);
    this->mSupportPreviewSizeValue = (char *)0x0;
  }
  if (this->mDefaultPreviewSizeValue != (char *)0x0) {
    free(this->mDefaultPreviewSizeValue);
    this->mDefaultPreviewSizeValue = (char *)0x0;
  }
  if (this->mSupportPictureSizeValue != (char *)0x0) {
    free(this->mSupportPictureSizeValue);
    this->mSupportPictureSizeValue = (char *)0x0;
  }
  if (this->mDefaultPictureSizeValue != (char *)0x0) {
    free(this->mDefaultPictureSizeValue);
    this->mDefaultPictureSizeValue = (char *)0x0;
  }
  if (this->mSupportFlashModeValue != (char *)0x0) {
    free(this->mSupportFlashModeValue);
    this->mSupportFlashModeValue = (char *)0x0;
  }
  if (this->mDefaultFlashModeValue != (char *)0x0) {
    free(this->mDefaultFlashModeValue);
    this->mDefaultFlashModeValue = (char *)0x0;
  }
  if (this->mSupportColorEffectValue != (char *)0x0) {
    free(this->mSupportColorEffectValue);
    this->mSupportColorEffectValue = (char *)0x0;
  }
  if (this->mDefaultColorEffectValue != (char *)0x0) {
    free(this->mDefaultColorEffectValue);
    this->mDefaultColorEffectValue = (char *)0x0;
  }
  if (this->mSupportFrameRateValue != (char *)0x0) {
    free(this->mSupportFrameRateValue);
    this->mSupportFrameRateValue = (char *)0x0;
  }
  if (this->mDefaultFrameRateValue != (char *)0x0) {
    free(this->mDefaultFrameRateValue);
    this->mDefaultFrameRateValue = (char *)0x0;
  }
  if (this->mSupportFocusModeValue != (char *)0x0) {
    free(this->mSupportFocusModeValue);
    this->mSupportFocusModeValue = (char *)0x0;
  }
  if (this->mDefaultFocusModeValue != (char *)0x0) {
    free(this->mDefaultFocusModeValue);
    this->mDefaultFocusModeValue = (char *)0x0;
  }
  if (this->mSupportSceneModeValue != (char *)0x0) {
    free(this->mSupportSceneModeValue);
    this->mSupportSceneModeValue = (char *)0x0;
  }
  if (this->mDefaultSceneModeValue != (char *)0x0) {
    free(this->mDefaultSceneModeValue);
    this->mDefaultSceneModeValue = (char *)0x0;
  }
  if (this->mSupportWhiteBalanceValue != (char *)0x0) {
    free(this->mSupportWhiteBalanceValue);
    this->mSupportWhiteBalanceValue = (char *)0x0;
  }
  if (this->mDefaultWhiteBalanceValue != (char *)0x0) {
    free(this->mDefaultWhiteBalanceValue);
    this->mDefaultWhiteBalanceValue = (char *)0x0;
  }
  if (this->mhKeyFile != (FILE *)0x0) {
    fclose((FILE *)this->mhKeyFile);
    this->mhKeyFile = (FILE *)0x0;
  }
  return;
}


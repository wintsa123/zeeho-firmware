// 功能：构造 PreviewWindow 对象。
// rea decompile_all
// name: android::PreviewWindow::PreviewWindow
// address: 0x131ef0
// body: available
// range: 0x131ef0-0x132087 inclusive
// range: 0x1320b8-0x1320c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void PreviewWindow(PreviewWindow * this) */

void __thiscall android::PreviewWindow::PreviewWindow(PreviewWindow *this)

{
  int iVar1;
  HwDisplay *pHVar2;
  DiHandle *this_00;
  PreviewWindow *this_local;
  int32_t ret;
  int32_t i;
  
  this->mDi = (DiHandle_conflict *)0x0;
  this->mDispCnt = 0;
  this->isPreviewDispEn = false;
  this->previewSkipCounter = 0x1e;
  Mutex::Mutex(&this->mObjectLock);
  this->mPreviewFrameWidth = 0;
  this->mPreviewFrameHeight = 0;
  this->mPreviewFrameSize = 0;
  this->mCurPixelFormat = 0;
  this->mPreviewEnabled = false;
  this->mShouldAdjustDimensions = true;
                    /* try { // try from 00131f64 to 0013206f has its CatchHandler @ 001320a0 */
  pHVar2 = (HwDisplay *)android::HwDisplay::getInstance();
  this->mHwDisplay = pHVar2;
  android::HwDisplay::aut_hwd_vsync_enable((int)this->mHwDisplay,0);
  memset(this,0,0x60);
  iVar1 = allocOpen(1,this,0);
  if (iVar1 < 0) {
    sdk_log_tag_print(1,"PreviewWindow","(E) : ","ion_alloc_open failed");
  }
  memset(&this->imgtr,0,0x88);
  for (i = 0; i < 5; i = i + 1) {
    this->mDispBuff[i].addrPhyY = 0;
    this->mDispBuff[i].addrVirY = 0;
  }
  this->mHwDisplay->CameraDispEnableFlag[0] = false;
  this->mHwDisplay->CameraDispEnableFlag[1] = false;
  this_00 = operator_new(0x920);
                    /* try { // try from 00132078 to 0013207b has its CatchHandler @ 00132088 */
  DiHandle::DiHandle(this_00);
  this->mDi = (DiHandle_conflict *)this_00;
  return;
}


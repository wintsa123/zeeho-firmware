// 功能：功能未能确认；可见对 systemNativeFormat、QImage::QImage 的调用。
// rea decompile_all
// name: QRasterPlatformPixmap::resize
// address: 0x2565c8
// body: available
// range: 0x2565c8-0x2566ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPlatformPixmap::resize(int, int) */

void __thiscall QRasterPlatformPixmap::resize(QRasterPlatformPixmap *this,int param_1,int param_2)

{
  QImage *this_00;
  QRasterPlatformPixmap QVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  int extraout_var;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  if (*(int *)(this + 0x20) == 1) {
    uVar3 = 2;
  }
  else {
    uVar3 = systemNativeFormat();
  }
  QImage::QImage(aQStack_20,param_1,param_2,uVar3);
  this_00 = (QImage *)(this + 0x30);
  uVar5 = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(this + 0x48) = local_8;
  local_8 = uVar5;
  QImage::~QImage(aQStack_20);
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0xc) = param_2;
  uVar3 = QImage::depth(this_00);
  *(undefined4 *)(this + 0x10) = uVar3;
  if (*(int *)(this + 8) < 1) {
    QVar1 = (QRasterPlatformPixmap)0x1;
  }
  else {
    QVar1 = (QRasterPlatformPixmap)(*(int *)(this + 0xc) < 1);
  }
  this[0x14] = QVar1;
  if ((*(int *)(this + 0x20) == 1) && (cVar2 = QImage::isNull(this_00), cVar2 == '\0')) {
    QImage::setColorCount(this_00,2);
    QColor::QColor((QColor *)aQStack_20,0);
    uVar4 = QColor::rgba((QColor *)aQStack_20);
    QImage::setColor(this_00,0,uVar4);
    QColor::QColor((QColor *)aQStack_20,1);
    uVar4 = QColor::rgba((QColor *)aQStack_20);
    QImage::setColor(this_00,1,uVar4);
  }
  QImage::cacheKey(this_00);
  QPlatformPixmap::setSerialNumber((QPlatformPixmap *)this,extraout_var);
  return;
}


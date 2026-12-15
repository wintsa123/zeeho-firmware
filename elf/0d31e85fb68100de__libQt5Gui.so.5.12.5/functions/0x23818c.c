// 功能：功能未能确认；可见对 height、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QImage::pixelColor
// address: 0x23818c
// body: available
// range: 0x23818c-0x2382db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::pixelColor(int, int) const */

void QImage::pixelColor(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  QImage *this;
  long lVar3;
  ulong uVar4;
  uint in_w2;
  QColor *in_x8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this = (QImage *)(ulong)(uint)param_1;
  if ((((*(long *)(this + 0x18) == 0) || (param_2 < 0)) ||
      (*(int *)(*(long *)(this + 0x18) + 4) <= param_2)) ||
     (((int)in_w2 < 0 || (iVar2 = height(this), iVar2 <= (int)in_w2)))) {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning
              ((char *)&local_20,"QImage::pixelColor: coordinate (%d,%d) out of range",
               (ulong)(uint)param_2,(ulong)in_w2);
    QColor::invalidate(in_x8);
    return;
  }
  lVar3 = constScanLine(this,in_w2);
  if (*(uint *)(*(long *)(this + 0x18) + 0x30) < 0x1c) {
    uVar4 = 1L << ((ulong)*(uint *)(*(long *)(this + 0x18) + 0x30) & 0x3f);
    if ((uVar4 & 0xe000000) != 0) {
      local_20 = *(undefined8 *)(lVar3 + (long)param_2 * 8);
      goto LAB_00238264;
    }
    if ((uVar4 & 0x600000) != 0) {
      local_20 = FUN_0023e2dc(*(undefined4 *)(lVar3 + (long)param_2 * 4));
      goto LAB_00238264;
    }
    if ((uVar4 & 0x180000) != 0) {
      local_20 = FUN_0023e290(*(undefined4 *)(lVar3 + (long)param_2 * 4));
      goto LAB_00238264;
    }
  }
  pixel(this,param_2,in_w2);
  local_20 = FUN_0023e094();
LAB_00238264:
  cVar1 = hasAlphaChannel(this);
  if ((cVar1 != '\0') &&
     ((&DAT_0049c5d1)[(long)*(int *)(*(long *)(this + 0x18) + 0x30) * 0x40] != '\0')) {
    local_20 = FUN_0023e180(&local_20);
  }
  QColor::QColor();
  return;
}


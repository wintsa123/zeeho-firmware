// 功能：功能未能确认；可见对 QRegion::isEmpty、QRegion::boundingRect 的调用。
// rea decompile_all
// name: FUN_0032c558
// address: 0x32c558
// body: available
// range: 0x32c558-0x32c667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032c558(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  QRegion aQStack_8 [8];
  
  iVar2 = FUN_002a89d0(*(undefined8 *)(param_1 + 0x200));
  iVar3 = FUN_002a89e0(*(undefined8 *)(param_1 + 0x200));
  *(undefined8 *)(param_1 + 0x228) = 0;
  if (0x7fff < iVar2) {
    iVar2 = 0x7fff;
  }
  if (0x7fff < iVar3) {
    iVar3 = 0x7fff;
  }
  *(int *)(param_1 + 0x230) = iVar2 + -1;
  *(int *)(param_1 + 0x234) = iVar3 + -1;
  cVar1 = QRegion::isEmpty((QRegion *)(param_1 + 0x20));
  if (cVar1 == '\0') {
    QRegion::operator&((QRegion *)(param_1 + 0x20),(QRect *)(param_1 + 0x228));
    auVar6 = QRegion::boundingRect(aQStack_8);
    *(undefined1 (*) [16])(param_1 + 0x218) = auVar6;
    FUN_0032c4b4(*(undefined8 *)(param_1 + 0x5e8),aQStack_8);
    QRegion::~QRegion(aQStack_8);
  }
  else {
    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x228);
    *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_1 + 0x230);
    FUN_0032c414(*(undefined8 *)(param_1 + 0x5e8),param_1 + 0x218);
  }
  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(param_1 + 0x218);
  *(undefined8 *)(param_1 + 0x1f8) = *(undefined8 *)(param_1 + 0x220);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  lVar4 = FUN_003289a0(uVar5);
  if (lVar4 != 0) {
    *(uint *)(lVar4 + 0x2d0) = *(uint *)(lVar4 + 0x2d0) | 0x80;
    lVar4 = FUN_003289a0(uVar5);
    *(uint *)(lVar4 + 0x3d8) = *(uint *)(lVar4 + 0x3d8) | 0x80;
    lVar4 = FUN_003289a0(uVar5);
    *(uint *)(lVar4 + 0x3dc) = *(uint *)(lVar4 + 0x3dc) | 0x80;
  }
  return;
}


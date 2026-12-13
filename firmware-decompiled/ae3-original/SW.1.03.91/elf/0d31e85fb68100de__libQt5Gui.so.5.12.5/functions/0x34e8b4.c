// 功能：QPdfEngine：绘制 Points。
// rea decompile_all
// name: QPdfEngine::drawPoints
// address: 0x34e8b4
// body: available
// range: 0x34e8b4-0x34e993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::drawPoints(QPointF const*, int) */

void __thiscall QPdfEngine::drawPoints(QPdfEngine *this,QPointF *param_1,int param_2)

{
  undefined1 uVar1;
  long lVar2;
  QPointF *pQVar3;
  long lVar4;
  QPainterPath aQStack_18 [8];
  double local_10;
  double dStack_8;
  
  if (param_1 == (QPointF *)0x0) {
    return;
  }
  lVar4 = *(long *)(this + 0x18);
  QPainterPath::QPainterPath(aQStack_18);
  for (pQVar3 = param_1 + 8; param_1 + (ulong)(uint)param_2 * 0x10 + 8 != pQVar3;
      pQVar3 = pQVar3 + 0x10) {
    QPainterPath::moveTo(aQStack_18,pQVar3 + -8);
    dStack_8 = *(double *)pQVar3 + 0.001;
    local_10 = *(double *)(pQVar3 + -8) + 0.0;
    QPainterPath::lineTo(aQStack_18,(QPointF *)&local_10);
  }
  lVar2 = *(long *)this;
  uVar1 = *(undefined1 *)(lVar4 + 0x283);
  *(undefined1 *)(lVar4 + 0x283) = 0;
  (**(code **)(lVar2 + 0x58))(this,aQStack_18);
  *(undefined1 *)(lVar4 + 0x283) = uVar1;
  QPainterPath::~QPainterPath(aQStack_18);
  return;
}


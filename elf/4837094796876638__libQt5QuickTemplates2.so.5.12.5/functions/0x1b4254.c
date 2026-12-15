// 功能：功能未能确认；可见对 QQuickItem::isVisible、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_001b4254
// address: 0x1b4254
// body: available
// range: 0x1b4254-0x1b43fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b43c0 to 0x187a10 <EXTERNAL>::QQuickItem::setWidth (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b4254(long param_1)

{
  char cVar1;
  QQuickControl *this;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  this = *(QQuickControl **)(param_1 + 8);
  if ((*(long *)(param_1 + 0x200) == 0) || (cVar1 = QQuickItem::isVisible(), cVar1 == '\0')) {
    dVar4 = 0.0;
  }
  else {
    dVar4 = (double)QQuickItem::height();
  }
  if ((*(long *)(param_1 + 0x208) == 0) || (cVar1 = QQuickItem::isVisible(), cVar1 == '\0')) {
    if (dVar4 <= 0.0) {
      dVar5 = 0.0;
      dVar2 = 0.0;
      dVar6 = 0.0;
      goto LAB_001b42e0;
    }
    dVar2 = 0.0;
LAB_001b42d0:
    dVar5 = *(double *)(param_1 + 400);
  }
  else {
    dVar2 = (double)QQuickItem::height();
    if (0.0 < dVar4) goto LAB_001b42d0;
    dVar5 = 0.0;
  }
  if (dVar2 <= 0.0) {
    dVar6 = 0.0;
  }
  else {
    dVar6 = *(double *)(param_1 + 400);
  }
LAB_001b42e0:
  if ((*(ulong *)(param_1 + 0x1d0) & 0xfffffffffffffffc) != 0) {
    dVar3 = (double)QQuickControl::topPadding(this);
    QQuickItem::setY(dVar3 + dVar4 + dVar5);
    dVar3 = (double)QQuickControl::leftPadding(this);
    QQuickItem::setX(dVar3);
    dVar3 = (double)QQuickControl::availableWidth(this);
    QQuickItem::setWidth(dVar3);
    dVar3 = (double)QQuickControl::availableHeight(this);
    QQuickItem::setHeight((((dVar3 - dVar4) - dVar2) - dVar5) - dVar6);
  }
  if (*(long *)(param_1 + 0x200) != 0) {
    dVar4 = (double)QQuickItem::width();
    QQuickItem::setWidth(dVar4);
  }
  if (*(long *)(param_1 + 0x208) == 0) {
    return;
  }
  dVar4 = (double)QQuickItem::height();
  dVar2 = (double)QQuickItem::height();
  QQuickItem::setY(dVar4 - dVar2);
  dVar4 = (double)QQuickItem::width();
  QQuickItem::setWidth(dVar4);
  return;
}


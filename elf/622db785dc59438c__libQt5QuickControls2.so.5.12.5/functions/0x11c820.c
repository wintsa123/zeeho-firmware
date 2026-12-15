// 功能：功能未能确认；可见对 QQuickItem::implicitWidth、QQuickItem::implicitHeight 的调用。
// rea decompile_all
// name: FUN_0011c820
// address: 0x11c820
// body: available
// range: 0x11c820-0x11c963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c960 to 0x118dd0 <EXTERNAL>::QQuickItem::setImplicitSize (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011c820(long param_1)

{
  char cVar1;
  char cVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  if (*(long *)(param_1 + 0x1b0) == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = FUN_0011c6a4();
  }
  if (*(long *)(param_1 + 0x1b8) == 0) {
    cVar2 = '\0';
  }
  else {
    cVar2 = FUN_0011c6d8(param_1);
  }
  dVar11 = *(double *)(param_1 + 0x160);
  dVar10 = *(double *)(param_1 + 0x168);
  dVar3 = *(double *)(param_1 + 0x170);
  dVar4 = *(double *)(param_1 + 0x178);
  if (cVar1 == '\0') {
    dVar5 = 0.0;
    dVar6 = 0.0;
  }
  else {
    dVar5 = (double)QQuickItem::implicitWidth();
    dVar6 = (double)QQuickItem::implicitHeight();
  }
  if (cVar2 == '\0') {
    dVar7 = 0.0;
    dVar8 = 0.0;
  }
  else {
    dVar7 = (double)QQuickItem::implicitWidth();
    dVar8 = (double)QQuickItem::implicitHeight();
  }
  if ((cVar1 == '\0' || cVar2 == '\0') ||
     (dVar9 = (double)QQuickItem::implicitWidth(), dVar9 <= 0.0)) {
    dVar9 = 0.0;
  }
  else {
    dVar9 = *(double *)(param_1 + 0x158);
  }
  if (*(int *)(param_1 + 0x14c) == 2) {
    dVar5 = dVar7 + dVar5 + dVar9;
  }
  else {
    if (dVar5 < dVar7) {
      dVar5 = dVar7;
    }
    if (*(int *)(param_1 + 0x14c) == 3) {
      dVar6 = dVar6 + dVar8 + dVar9;
      goto LAB_0011c93c;
    }
  }
  if (dVar6 < dVar8) {
    dVar6 = dVar8;
  }
LAB_0011c93c:
  QQuickItem::setImplicitSize(dVar10 + dVar3 + dVar5,dVar6 + dVar11 + dVar4);
  return;
}


// 功能：功能未能确认；可见对 QQuickItem::keepMouseGrab、QQuickItem::keepTouchGrab 的调用。
// rea decompile_all
// name: FUN_001a7974
// address: 0x1a7974
// body: available
// range: 0x1a7974-0x1a7b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a79e4 to 0x1b8500 FUN_001b8500 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a7974(undefined1 param_1 [16],double param_2,long param_3,undefined8 param_4,
                  double *param_5,undefined8 param_6)

{
  long lVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  
  lVar1 = param_3 + 0x188;
  cVar3 = QQuickItem::keepMouseGrab();
  if ((cVar3 == '\0') && (cVar3 = QQuickItem::keepTouchGrab(), cVar3 == '\0')) {
    FUN_001d7854(lVar1);
    uVar5 = FUN_001b8500(param_3,param_4,param_5,param_6);
    return uVar5;
  }
  FUN_001d7740(lVar1,param_5,param_6);
  if (*(int *)(param_3 + 0x168) == 2 || *(int *)(param_3 + 0x168) == 4) {
    param_2 = (double)FUN_001d7868(lVar1);
  }
  else {
    FUN_001d7868(lVar1);
  }
  iVar2 = *(int *)(param_3 + 0x168);
  dVar6 = -param_2;
  if (iVar2 != 4 && iVar2 != 8) {
    dVar6 = param_2;
  }
  if ((0.7 < *(double *)(param_3 + 0x178)) || (300.0 < dVar6)) goto LAB_001a7a54;
  if ((*(double *)(param_3 + 0x178) < 0.3) || (dVar6 < -300.0)) goto LAB_001a7ae8;
  switch(iVar2) {
  case 1:
    dVar7 = *(double *)(param_3 + 0xe8);
    dVar6 = param_5[1];
    break;
  case 2:
    dVar7 = *(double *)(param_3 + 0xe0);
    dVar6 = *param_5;
    break;
  default:
    goto switchD_001a7b14_caseD_3;
  case 4:
    dVar7 = *(double *)(param_3 + 0xe0);
    dVar6 = *param_5;
    goto LAB_001a7b38;
  case 8:
    dVar7 = *(double *)(param_3 + 0xe8);
    dVar6 = param_5[1];
LAB_001a7b38:
    if (dVar6 - dVar7 < 0.0) goto LAB_001a7a54;
    goto LAB_001a7ae8;
  }
  if (0.0 < dVar6 - dVar7) {
LAB_001a7a54:
    FUN_001b8148(param_3 + 0x140);
  }
  else {
LAB_001a7ae8:
    FUN_001b82dc(param_3 + 0x140);
  }
switchD_001a7b14_caseD_3:
  bVar4 = QQuickItem::keepMouseGrab();
  if (bVar4 == 0) {
    bVar4 = QQuickItem::keepTouchGrab();
  }
  QQuickItem::setKeepMouseGrab(SUB81(*(undefined8 *)(param_3 + 0x120),0));
  QQuickItem::setKeepTouchGrab(SUB81(*(undefined8 *)(param_3 + 0x120),0));
  *(undefined8 *)(param_3 + 0xe0) = 0;
  *(undefined8 *)(param_3 + 0xe8) = 0;
  *(undefined4 *)(param_3 + 0x90) = 0xffffffff;
  return (ulong)bVar4;
}


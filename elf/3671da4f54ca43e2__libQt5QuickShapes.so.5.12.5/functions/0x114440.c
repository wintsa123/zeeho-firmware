// 功能：功能未能确认；可见对 QObject::disconnect、QQuickItemPrivate::data_clear 的调用。
// rea decompile_all
// name: FUN_00114440
// address: 0x114440
// body: available
// range: 0x114440-0x114527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11450c to 0x112f00 FUN_00112f00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114440(QQmlListProperty *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  QObject *pQVar9;
  
  pQVar9 = *(QObject **)param_1;
  lVar8 = *(long *)(pQVar9 + 8);
  lVar1 = lVar8 + 0x148;
  FUN_00116a64(lVar1);
  lVar6 = *(long *)(lVar8 + 0x148);
  lVar3 = *(long *)(lVar6 + 0x10);
  FUN_00116a64(lVar1);
  lVar4 = *(long *)(lVar8 + 0x148);
  iVar2 = *(int *)(lVar4 + 4);
  lVar5 = *(long *)(lVar4 + 0x10);
  for (puVar7 = (undefined8 *)(lVar6 + lVar3);
      puVar7 != (undefined8 *)(lVar4 + lVar5 + (long)iVar2 * 8); puVar7 = puVar7 + 1) {
    QObject::disconnect((QObject *)*puVar7,"2shapePathChanged()",pQVar9,"1_q_shapePathChanged()");
  }
  FUN_001168ec(lVar1,0,*(uint *)(*(long *)(lVar8 + 0x148) + 8) & 0x7fffffff,0);
  QQuickItemPrivate::data_clear(param_1);
  if (*(char *)(lVar8 + 0xa0) < '\0') {
    FUN_00112f00(lVar8);
    return;
  }
  return;
}


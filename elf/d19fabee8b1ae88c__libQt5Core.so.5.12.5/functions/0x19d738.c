// 功能：功能未能确认；可见对 QByteArray::QByteArray、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_0019d738
// address: 0x19d738
// body: available
// range: 0x19d738-0x19d80f inclusive
// range: 0x19d824-0x19d837 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_0019d738(QByteArray *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  iVar1 = *(int *)(**(long **)(*param_2 + 8) + 4) + 0xd;
  QByteArray::QByteArray(param_1,iVar1,0);
  plVar7 = (long *)*param_2;
  lVar9 = *plVar7;
  lVar6 = *(long *)param_1 + *(long *)(*(long *)param_1 + 0x10);
  lVar4 = 0;
  while( true ) {
    cVar2 = *(char *)(lVar9 + lVar4);
    if (cVar2 == '\0') break;
    *(char *)(lVar6 + lVar4) = cVar2;
    lVar4 = lVar4 + 1;
  }
  lVar5 = *(long *)plVar7[1];
  lVar8 = *(long *)(lVar5 + 0x10);
  iVar3 = *(int *)(lVar5 + 4);
  for (lVar9 = 0; lVar9 != iVar3; lVar9 = lVar9 + 1) {
    *(undefined1 *)(lVar6 + lVar4 + lVar9) = *(undefined1 *)(lVar5 + lVar8 + lVar9);
  }
  lVar5 = param_2[1];
  lVar9 = lVar6 + lVar4 + lVar9;
  lVar4 = 0;
  while( true ) {
    if (*(char *)(lVar5 + lVar4) == '\0') break;
    *(char *)(lVar9 + lVar4) = *(char *)(lVar5 + lVar4);
    lVar4 = lVar4 + 1;
  }
  lVar6 = (lVar9 + lVar4) - lVar6;
  if (lVar6 != iVar1) {
                    /* try { // try from 0019d808 to 0019d80b has its CatchHandler @ 0019d810 */
    QByteArray::resize(param_1,(int)lVar6);
  }
  return param_1;
}


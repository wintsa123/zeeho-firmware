// 功能：功能未能确认；可见对 QListData::detach_grow、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_001cbed8
// address: 0x1cbed8
// body: available
// range: 0x1cbed8-0x1cc00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001cbed8(long *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  Data *pDVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  Data *pDVar9;
  undefined8 *puVar10;
  int local_4;
  
  local_4 = param_2;
  puVar4 = (undefined8 *)FUN_0019d760();
  pDVar5 = (Data *)QListData::detach_grow((int *)param_1,(int)&local_4);
  puVar6 = (undefined8 *)FUN_0019d760(param_1);
  puVar1 = puVar6 + local_4;
  puVar10 = puVar4;
  for (; puVar1 != puVar6; puVar6 = puVar6 + 1) {
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = *puVar10;
      FUN_0019ad0c();
    }
    puVar10 = puVar10 + 1;
  }
  lVar7 = FUN_0019d760(param_1);
  puVar4 = puVar4 + local_4;
  lVar8 = *param_1;
  iVar2 = *(int *)(lVar8 + 0xc);
  for (puVar6 = (undefined8 *)(lVar7 + ((long)local_4 + (long)param_3) * 8);
      puVar6 != (undefined8 *)(lVar8 + 0x10 + (long)iVar2 * 8); puVar6 = puVar6 + 1) {
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = *puVar4;
      FUN_0019ad0c();
    }
    puVar4 = puVar4 + 1;
  }
  cVar3 = FUN_0018cb6c(pDVar5);
  if (cVar3 == '\0') {
    iVar2 = *(int *)(pDVar5 + 8);
    pDVar9 = pDVar5 + (long)*(int *)(pDVar5 + 0xc) * 8 + 0x10;
    while (pDVar5 + (long)iVar2 * 8 + 0x10 != pDVar9) {
      pDVar9 = pDVar9 + -8;
      FUN_0018cba8(pDVar9);
    }
    QListData::dispose(pDVar5);
  }
  lVar7 = FUN_0019d760(param_1);
  return lVar7 + (long)local_4 * 8;
}


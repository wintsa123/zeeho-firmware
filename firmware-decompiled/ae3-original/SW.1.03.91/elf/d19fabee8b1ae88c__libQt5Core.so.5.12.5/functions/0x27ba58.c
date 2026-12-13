// 功能：功能未能确认；可见对 strcmp、strncmp 的调用。
// rea decompile_all
// name: FUN_0027ba58
// address: 0x27ba58
// body: available
// range: 0x27ba58-0x27bc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027ba58(QLoggingCategory *param_1)

{
  long *plVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  char *__s1;
  long lVar10;
  bool bVar11;
  bool bVar12;
  QLoggingCategory *local_28 [2];
  undefined8 local_18;
  int local_10 [2];
  char *local_8;
  
  local_28[0] = param_1;
  plVar6 = (long *)FUN_0027b9a0();
  plVar1 = plVar6 + 5;
  if (*(int *)(plVar6[5] + 0x14) != 0) {
    plVar9 = (long *)FUN_0027c49c(plVar1,local_28,0);
    if (*plVar9 != plVar6[5]) {
      uVar4 = *(uint *)(*plVar9 + 0x18);
      goto LAB_0027ba94;
    }
  }
  uVar4 = 0;
LAB_0027ba94:
  bVar2 = (uVar4 & 0xfffffffb) == 0;
  bVar3 = uVar4 == 0;
  bVar11 = uVar4 == 1 || bVar2;
  bVar12 = uVar4 == 2 || bVar11;
  __s1 = *(char **)(local_28[0] + 8);
  if (__s1 != (char *)0x0) {
    iVar5 = strcmp(__s1,"qt");
    if (iVar5 == 0) {
      bVar3 = false;
    }
    else {
      iVar5 = strncmp(__s1,"qt.",3);
      bVar3 = iVar5 != 0 && bVar3;
    }
  }
  FUN_0019e71c(local_10,__s1);
  local_18 = QString::fromLatin1_helper(local_8,local_10[0]);
  while (plVar6 = plVar6 + 1, plVar1 != plVar6) {
    lVar7 = *plVar6;
    lVar10 = *(long *)(lVar7 + 0x10);
    lVar8 = FUN_0027a5b0();
    for (lVar7 = lVar7 + lVar10; lVar7 != lVar8; lVar7 = lVar7 + 0x18) {
                    /* try { // try from 0027bb44 to 0027bc23 has its CatchHandler @ 0027bc48 */
      iVar5 = FUN_0027a65c(lVar7,&local_18,0);
      if (iVar5 != 0) {
        bVar3 = 0 < iVar5;
      }
      iVar5 = FUN_0027a65c(lVar7,&local_18,4);
      if (iVar5 != 0) {
        bVar2 = 0 < iVar5;
      }
      iVar5 = FUN_0027a65c(lVar7,&local_18,1);
      if (iVar5 != 0) {
        bVar11 = 0 < iVar5;
      }
      iVar5 = FUN_0027a65c(lVar7,&local_18,2);
      if (iVar5 != 0) {
        bVar12 = 0 < iVar5;
      }
    }
  }
  QLoggingCategory::setEnabled(local_28[0],0,bVar3);
  QLoggingCategory::setEnabled(local_28[0],4,bVar2);
  QLoggingCategory::setEnabled(local_28[0],1,bVar11);
  QLoggingCategory::setEnabled(local_28[0],2,bVar12);
  FUN_00198570(&local_18);
  return;
}


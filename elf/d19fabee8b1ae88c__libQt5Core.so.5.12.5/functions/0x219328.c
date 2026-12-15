// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: FUN_00219328
// address: 0x219328
// body: available
// range: 0x219328-0x2194d3 inclusive
// range: 0x2194e8-0x2194ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QListData * FUN_00219328(QListData *param_1,long *param_2,long *param_3)

{
  QByteArray *pQVar1;
  QByteArray *pQVar2;
  char cVar3;
  int iVar4;
  QByteArray *pQVar5;
  QByteArray *pQVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  QByteArray *local_20;
  QByteArray *local_18;
  QByteArray *pQStack_10;
  QByteArray *local_8;
  
  *(undefined4 **)param_1 = &QListData::shared_null;
  iVar4 = (*(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8)) +
          (*(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8));
  if (0 < iVar4) {
    cVar3 = FUN_0019a450();
    if (cVar3 == '\0') {
      QListData::realloc(param_1,iVar4);
    }
    else {
      uVar9 = FUN_00194410(param_1);
      uVar7 = QListData::detach(param_1,iVar4);
      uVar8 = FUN_00194410(param_1);
      FUN_002189c8(uVar8,*(long *)param_1 + 0x10 + (long)*(int *)(*(long *)param_1 + 0xc) * 8,uVar9)
      ;
      cVar3 = FUN_001945f4(uVar7);
      if (cVar3 == '\0') {
        FUN_00218f8c(uVar7);
      }
    }
  }
  pQVar5 = (QByteArray *)FUN_00194410(param_2);
  pQVar1 = (QByteArray *)(*param_2 + 0x10 + (long)*(int *)(*param_2 + 0xc) * 8);
  pQVar6 = (QByteArray *)FUN_00194410(param_3);
  pQVar2 = (QByteArray *)(*param_3 + 0x10 + (long)*(int *)(*param_3 + 0xc) * 8);
  while (pQVar1 != pQVar5) {
    local_18 = pQVar5;
    if (pQVar6 == pQVar2) goto LAB_00219478;
    iVar4 = qstrcmp(pQVar5,pQVar6);
    if (iVar4 < 0) {
      FUN_001b3dfc(param_1,pQVar5);
      pQVar5 = pQVar5 + 8;
    }
    else {
      iVar4 = qstrcmp(pQVar6,pQVar5);
      if (iVar4 < 0) {
                    /* try { // try from 002193f8 to 002194c7 has its CatchHandler @ 002194d4 */
        FUN_001b3dfc(param_1,pQVar6);
      }
      else {
        FUN_001b3dfc(param_1,pQVar5);
        pQVar5 = pQVar5 + 8;
      }
      pQVar6 = pQVar6 + 8;
    }
  }
  local_18 = pQVar1;
LAB_00219478:
  local_20 = pQVar1;
  pQStack_10 = pQVar2;
  local_8 = pQVar6;
  uVar9 = FUN_0021a034(&local_18,&local_20,param_1);
  FUN_0021a034(&local_8,&pQStack_10,uVar9);
  return param_1;
}


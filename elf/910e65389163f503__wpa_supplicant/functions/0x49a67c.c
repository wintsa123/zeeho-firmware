// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0049a67c
// address: 0x49a67c
// body: available
// range: 0x49a67c-0x49a7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0049a67c(long param_1,int param_2,char *param_3,int param_4,long param_5,long param_6)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 8);
  plVar3 = (long *)FUN_0041b438(0x58);
  if (plVar3 == (long *)0x0) {
    return 0xffffffff;
  }
  FUN_0041654c(param_1,2,"Add radio work \'%s\'@%p",param_3,plVar3);
  FUN_0041af0c(plVar3 + 8);
  *(int *)(plVar3 + 2) = param_2;
  plVar3[3] = (long)param_3;
  plVar3[4] = param_1;
  plVar3[5] = param_5;
  plVar3[6] = param_6;
  if (param_2 == 0) {
    iVar2 = strcmp(param_3,"scan");
    if ((iVar2 == 0) || (iVar2 = strcmp(param_3,"p2p-scan"), iVar2 == 0)) {
      uVar1 = FUN_0049a1a4(param_1,*(undefined8 *)(param_6 + 0x118));
    }
    else {
      uVar1 = FUN_00498768(param_1);
    }
  }
  else {
    uVar1 = FUN_0049a17c(param_2);
  }
  *(undefined4 *)(plVar3 + 10) = uVar1;
  lVar4 = *(long *)(param_1 + 8);
  lVar6 = *(long *)(lVar4 + 0x28);
  if (param_4 == 0) {
    plVar5 = *(long **)(lVar4 + 0x30);
    *plVar3 = *plVar5;
    plVar3[1] = (long)plVar5;
    *(long **)(*plVar5 + 8) = plVar3;
    *plVar5 = (long)plVar3;
  }
  else {
    *plVar3 = lVar6;
    plVar3[1] = lVar4 + 0x28;
    *(long **)(*(long *)(lVar4 + 0x28) + 8) = plVar3;
    *(long **)(lVar4 + 0x28) = plVar3;
  }
  if (lVar4 + 0x28 == lVar6) {
    FUN_0041654c(param_1,2,"First radio work item in the queue - schedule start immediately");
  }
  else {
    if ((*(ulong *)(param_1 + 0x3b0) >> 0x27 & 1) == 0) {
      return 0;
    }
    if (1 < *(uint *)(lVar7 + 0x14)) {
      return 0;
    }
    FUN_0041654c(param_1,2,"Try to schedule a radio work (num_active_works=%u)");
  }
  FUN_0049a268(param_1);
  return 0;
}


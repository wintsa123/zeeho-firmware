// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_001afcd0
// address: 0x1afcd0
// body: available
// range: 0x1afcd0-0x1afe47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1afdd4 to 0x1a6e58 FUN_001a6e58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001afcd0(long param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  
  uVar4 = FUN_001af738(param_1,param_3 + 2,*param_3,param_3[1],param_4,param_5,8);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  iVar6 = *(int *)(param_1 + 0x94);
  iVar1 = param_3[1];
  iVar2 = *param_2;
  pvVar5 = *(void **)(param_1 + 0xa0);
  iVar3 = iVar1;
  if (*(int *)(param_1 + 0x98) <= iVar6) {
    pvVar5 = realloc(pvVar5,(long)(*(int *)(param_1 + 0x98) << 1) * 0x14);
    if (pvVar5 == (void *)0x0) {
      free(*(void **)(param_1 + 0xa0));
      return 0xc;
    }
    *(void **)(param_1 + 0xa0) = pvVar5;
    memset((void *)((long)pvVar5 + (long)*(int *)(param_1 + 0x94) * 0x14),0,
           (long)*(int *)(param_1 + 0x98) * 0x14);
    iVar6 = *(int *)(param_1 + 0x94);
    iVar3 = param_3[1];
    pvVar5 = *(void **)(param_1 + 0xa0);
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) << 1;
  }
  lVar7 = (long)iVar6 * 0x14;
  if ((0 < iVar6) && (param_5 == *(int *)((long)pvVar5 + lVar7 + -0x10))) {
    *(undefined1 *)((long)pvVar5 + lVar7 + -4) = 1;
  }
  *(undefined4 *)((long)pvVar5 + lVar7) = param_4;
  *(int *)((long)pvVar5 + lVar7 + 4) = param_5;
  *(int *)((long)pvVar5 + lVar7 + 8) = iVar2;
  *(int *)((long)pvVar5 + lVar7 + 0xc) = iVar1;
  *(ushort *)((long)pvVar5 + lVar7 + 0x12) = -(ushort)(iVar2 == iVar1);
  *(int *)(param_1 + 0x94) = iVar6 + 1;
  *(undefined1 *)((long)pvVar5 + lVar7 + 0x10) = 0;
  if (*(int *)(param_1 + 0xa8) < iVar1 - iVar2) {
    *(int *)(param_1 + 0xa8) = iVar1 - iVar2;
  }
  uVar4 = FUN_001a6e58(param_1,(param_5 + iVar3) - *param_2);
  return uVar4;
}


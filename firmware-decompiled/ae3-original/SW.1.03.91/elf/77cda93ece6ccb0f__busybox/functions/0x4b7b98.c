// 功能：功能未能确认；可见将 0 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_004b7b98
// address: 0x4b7b98
// body: available
// range: 0x4b7b98-0x4b7cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b7cb8 to 0x4b5f08 FUN_004b5f08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b7b98(long *param_1,int param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  iVar1 = FUN_004b5f08();
  plVar2 = (long *)param_1[1];
  *(int *)((long)plVar2 + 0x34) = (int)param_1[9];
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(plVar2 + 7) = *(undefined4 *)((long)param_1 + 0x44);
  if ((param_2 == 3) && (plVar6 = (long *)*param_1, plVar2 != plVar6)) {
    do {
      if (1 < (int)plVar6[6] - 1U) goto LAB_004b7c34;
      plVar6 = (long *)*plVar6;
    } while (plVar2 != plVar6);
    *(undefined4 *)(plVar2 + 6) = 0;
    lVar3 = FUN_004a5984(0x40);
    *(undefined4 *)(lVar3 + 0x30) = 3;
    *(undefined4 *)(lVar3 + 8) = 1;
    lVar4 = FUN_004a5984(0x38);
    *(long *)(lVar3 + 0x28) = lVar4;
    lVar5 = *param_1;
    *param_1 = lVar3;
    param_1[1] = lVar3;
    *(long *)(lVar4 + 0x18) = lVar5;
  }
  else {
LAB_004b7c34:
    *(int *)(plVar2 + 6) = param_2;
  }
  if ((iVar1 == 0) &&
     ((0x10 < *(uint *)((long)param_1 + 0x44) ||
      ((0x10c60UL >> ((ulong)*(uint *)((long)param_1 + 0x44) & 0x3f) & 1) == 0)))) {
    return;
  }
  lVar3 = FUN_004a5984(0x40);
  *(long *)param_1[1] = lVar3;
  param_1[1] = lVar3;
  if (*(int *)((long)param_1 + 0x44) == 6 || *(int *)((long)param_1 + 0x44) == 0xb) {
    *(undefined4 *)((long)param_1 + 0x44) = 0;
  }
  if (*(int *)((long)param_1 + 0x44) == 0xe) {
    *(undefined4 *)((long)param_1 + 0x44) = 0xf;
  }
  if (*(int *)((long)param_1 + 0x44) == 0xc) {
    *(undefined4 *)((long)param_1 + 0x44) = 0xd;
  }
  param_1[2] = 0;
  FUN_004b5f08(param_1);
  return;
}


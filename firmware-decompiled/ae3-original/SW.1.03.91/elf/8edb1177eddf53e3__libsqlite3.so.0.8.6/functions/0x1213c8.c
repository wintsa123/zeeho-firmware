// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_001213c8
// address: 0x1213c8
// body: available
// range: 0x1213c8-0x1214a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001213c8(undefined8 *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int extraout_w8;
  long extraout_x9;
  undefined8 *extraout_x9_00;
  undefined8 *extraout_x9_01;
  long *plVar6;
  long *extraout_x10;
  long local_8;
  
  iVar3 = *(int *)(param_1 + 1);
  plVar6 = (long *)*param_1;
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 1) = 1;
    iVar3 = FUN_0012102c(*plVar6 + 1,(long)param_1 + 0x14);
    lVar5 = *extraout_x10;
    iVar3 = iVar3 + *(int *)(extraout_x9 + 8);
    *(int *)(extraout_x9 + 8) = iVar3;
    uVar4 = FUN_00113324(lVar5 + iVar3,extraout_x9 + 0x18);
    iVar3 = *(int *)(extraout_x9_00 + 1) + (uVar4 & 0xff);
    *(int *)(extraout_x9_00 + 1) = iVar3;
    *(int *)(extraout_x9_00 + 2) = iVar3;
    param_1 = extraout_x9_00;
  }
  else {
    lVar5 = (long)iVar3;
    for (iVar1 = iVar3; iVar1 < (int)plVar6[1]; iVar1 = iVar1 + 1) {
      pcVar2 = (char *)(*plVar6 + lVar5);
      lVar5 = lVar5 + 1;
      if (*pcVar2 != '\0') {
        *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + (iVar1 - iVar3) + 1;
        uVar4 = FUN_00113324(pcVar2,&local_8);
        *(uint *)(extraout_x9_01 + 1) = extraout_w8 + (uVar4 & 0xff);
        extraout_x9_01[3] = extraout_x9_01[3] + local_8;
        param_1 = extraout_x9_01;
        goto LAB_00121444;
      }
    }
    *(undefined4 *)((long)param_1 + 0xc) = 1;
  }
LAB_00121444:
  return *(undefined4 *)((long)param_1 + 0xc);
}


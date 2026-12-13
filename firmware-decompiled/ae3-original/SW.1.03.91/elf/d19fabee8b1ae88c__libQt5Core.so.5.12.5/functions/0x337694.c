// 功能：功能未能确认；函数体调用了 FUN_00336dec。
// rea decompile_all
// name: FUN_00337694
// address: 0x337694
// body: available
// range: 0x337694-0x33783b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00337694(undefined8 *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar2 = *param_1;
  if (*(int *)(param_1 + 0xd) != 0) {
    FUN_00336dec(uVar2,0x20,1,0,0x9b,(long)*(int *)(param_1 + 0xd));
    FUN_00336dec(uVar2,0x20,0x9b,(long)*(int *)(param_1 + 0xd),0x40,(long)((int)param_3 >> 1));
    iVar1 = param_2 << 3;
    param_2 = param_2 + 1;
    FUN_00336dec(uVar2,0x20,0x99,(long)iVar1,1,0);
  }
  if (*(char *)(param_1[5] + (long)((int)param_3 >> 1)) == '\0') {
    uVar3 = -(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3;
    FUN_00336dec(uVar2,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + uVar3);
    iVar1 = param_2 * 8;
    FUN_00336dec(uVar2,0x20,3,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + uVar3 + 8);
    param_2 = param_2 + 2;
    FUN_00336dec(uVar2,0x20,0x99,(long)iVar1,1,0);
    FUN_00336dec(uVar2,0x20,1,0,0x9b,(long)param_4);
    FUN_00336dec(uVar2,0x20,0x99,(long)(iVar1 + 8),3,0);
    FUN_00336dec(uVar2,0x20,0x9b,(long)*(int *)((long)param_1 + 0x44) + uVar3 + 8,2,0);
    FUN_00336dec(uVar2,0x20,0x9b,(long)*(int *)((long)param_1 + 0x44) + uVar3,1,0);
  }
  return param_2;
}


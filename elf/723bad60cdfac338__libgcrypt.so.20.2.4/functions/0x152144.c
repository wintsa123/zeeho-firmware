// 功能：功能未能确认；函数体调用了 FUN_00124c4c、FUN_00150a74。
// rea decompile_all
// name: FUN_00152144
// address: 0x152144
// body: available
// range: 0x152144-0x15224f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00152144(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_00124c4c(param_1,0,0);
  uVar4 = (int)param_1[0x10] * 0x40;
  iVar2 = (int)((ulong)param_1[0x10] >> 0x1a);
  iVar3 = *(int *)(param_1 + 0x12);
  uVar1 = iVar3 + uVar4;
  if (uVar1 < uVar4) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(param_1 + 0x12) = iVar3 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar3) = 0x80;
  if (iVar3 < 0x38) {
    while (iVar3 = *(int *)(param_1 + 0x12), iVar3 < 0x38) {
      *(int *)(param_1 + 0x12) = iVar3 + 1;
      *(undefined1 *)((long)param_1 + (long)iVar3) = 0;
    }
  }
  else {
    while (iVar3 = *(int *)(param_1 + 0x12), iVar3 < 0x40) {
      *(int *)(param_1 + 0x12) = iVar3 + 1;
      *(undefined1 *)((long)param_1 + (long)iVar3) = 0;
    }
    FUN_00124c4c(param_1,0,0);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  *(uint *)(param_1 + 7) = uVar1 * 8;
  *(int *)((long)param_1 + 0x3c) = (int)(CONCAT44(iVar2,uVar1) >> 0x1d);
  FUN_00150a74(param_1,param_1,1);
  FUN_0010e718();
  *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 0x15);
  *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_1 + 0xac);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_1 + 0x16);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_1 + 0xb4);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 0x17);
  return;
}


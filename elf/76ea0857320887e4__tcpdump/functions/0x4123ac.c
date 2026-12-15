// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_004123ac
// address: 0x4123ac
// body: available
// range: 0x4123ac-0x4124e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004123ac(long param_1,long param_2,long param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,"%5u  ",param_4);
  }
  FUN_0046c2e4(param_1,param_2);
  *(ulong *)(param_1 + 0x80) = param_3 + (ulong)*(uint *)(param_2 + 0x10);
  uVar2 = (**(code **)(param_1 + 0x88))(param_1,param_2,param_3);
  uVar1 = *(uint *)(param_2 + 0x10);
  uVar3 = (ulong)uVar1;
  *(ulong *)(param_1 + 0x80) = param_3 + uVar3;
  if (*(int *)(param_1 + 0x30) == 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      if (*(int *)(param_1 + 0x34) != 0) {
        if (*(int *)(param_1 + 0x34) < 2) {
          if (uVar1 <= uVar2) goto LAB_00412440;
          uVar3 = (ulong)(uVar1 - uVar2);
          param_3 = param_3 + (ulong)uVar2;
        }
        FUN_004186bc(param_1,param_3,uVar3);
      }
    }
    else {
      if (*(int *)(param_1 + 0x2c) < 2) {
        if (uVar1 <= uVar2) goto LAB_00412440;
        uVar3 = (ulong)(uVar1 - uVar2);
        param_3 = param_3 + (ulong)uVar2;
      }
      FUN_00418ab4(param_1,&LAB_00489964_3,param_3,uVar3);
    }
  }
  else {
    if (*(int *)(param_1 + 0x30) < 2) {
      if (uVar1 <= uVar2) goto LAB_00412440;
      uVar3 = (ulong)(uVar1 - uVar2);
      param_3 = param_3 + (ulong)uVar2;
    }
    FUN_00418988(param_1,&LAB_00489964_3,param_3,uVar3);
  }
LAB_00412440:
                    /* WARNING: Could not recover jumptable at 0x0041245c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,"\n");
  return;
}


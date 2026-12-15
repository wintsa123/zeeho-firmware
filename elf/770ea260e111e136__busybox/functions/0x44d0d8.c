// 功能：功能未能确认；可见对 lseek64 的调用。
// rea decompile_all
// name: FUN_0044d0d8
// address: 0x44d0d8
// body: available
// range: 0x44d0d8-0x44d1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044d0d8(int *param_1,ulong param_2,ulong param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  uVar2 = param_2 + param_3;
  if (uVar2 < 0x11001) {
    if (*(long *)(param_1 + 6) == 0) {
      uVar1 = FUN_00408b4c(0x11000);
      *(undefined8 *)(param_1 + 6) = uVar1;
    }
    uVar3 = param_2 & 0xffffffff;
    lVar4 = *(long *)(param_1 + 6);
    if (uVar2 <= *(ulong *)(param_1 + 2)) goto LAB_0044d190;
    param_2 = 0;
    *(ulong *)(param_1 + 2) = uVar2;
    param_3 = uVar2;
  }
  else {
    if (0x10000 < param_3) {
      return 0;
    }
    lVar4 = *(long *)(param_1 + 8);
    uVar3 = *(ulong *)(param_1 + 10);
    if ((uVar3 <= param_2) && (uVar2 <= uVar3 + *(long *)(param_1 + 4))) {
      uVar3 = (ulong)(uint)((int)param_2 - (int)uVar3);
      goto LAB_0044d190;
    }
    *(ulong *)(param_1 + 4) = param_3;
    *(ulong *)(param_1 + 10) = param_2;
    uVar3 = 0;
    lVar4 = FUN_00408b70(lVar4,param_3);
    *(long *)(param_1 + 8) = lVar4;
  }
  uVar2 = lseek64(*param_1,param_2,0);
  if ((uVar2 != param_2) || (uVar2 = FUN_00409a04(*param_1,lVar4,param_3), uVar2 != param_3)) {
    if (param_2 < 0x10000) {
      param_1[1] = 1;
    }
    FUN_0044d0a8(param_1);
    return 0;
  }
LAB_0044d190:
  return lVar4 + uVar3;
}


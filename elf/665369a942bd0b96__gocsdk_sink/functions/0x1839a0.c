// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001839a0
// address: 0x1839a0
// body: available
// range: 0x1839a0-0x183aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x183aa0 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001839a0(undefined8 *param_1,void *param_2,uint param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  long local_8;
  
  local_8 = ___stack_chk_guard;
  if (param_1 != (undefined8 *)0x0) {
    memcpy((void *)(param_1[1] + (long)*(int *)(param_1 + 2) * 2),param_2,
           -(ulong)(param_3 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_3 << 1);
    iVar1 = *(int *)(param_1 + 3);
    iVar2 = *(int *)((long)param_1 + 0x14);
    *(uint *)(param_1 + 2) = *(int *)(param_1 + 2) + param_3;
    iVar4 = 0;
    if (iVar2 != 0) {
      iVar4 = (int)(iVar1 * param_3) / iVar2;
    }
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = (iVar2 * iVar4) / iVar1;
    }
    local_c = iVar3;
    if (iVar4 != 0) {
      FUN_00183748(*param_1,&local_c,iVar4,param_1[1],param_4);
      if (iVar3 < local_c) {
        local_c = iVar3;
      }
      memcpy((void *)param_1[1],(void *)((long)param_1[1] + (long)local_c * 2),
             -(ulong)((uint)(*(int *)(param_1 + 2) - local_c) >> 0x1f) & 0xfffffffe00000000 |
             (ulong)(uint)(*(int *)(param_1 + 2) - local_c) << 1);
      *(int *)(param_1 + 2) = *(int *)(param_1 + 2) - local_c;
      goto LAB_00183a1c;
    }
  }
  iVar4 = 0;
LAB_00183a1c:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// 功能：功能未能确认；可见对 __assert_fail、__errno_location 的调用。
// rea decompile_all
// name: FUN_00106eb0
// address: 0x106eb0
// body: available
// range: 0x106eb0-0x107083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106f10 to 0x1041a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107004 to 0x1041a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107048 to 0x1041a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107078 to 0x1041a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00106eb0(uint *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((*param_1 >> 10 & 1) != 0) {
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 10);
  }
  uVar1 = *(ulong *)(param_1 + 4);
  uVar5 = *(ulong *)(param_1 + 8);
  if (uVar1 < uVar5) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mem_cookie->memory_size >= mem_cookie->offset","estream.c",0x290,"func_mem_write"
                 );
  }
  uVar6 = uVar1 - uVar5;
  if ((param_1[0xe] & 1) == 0) {
    if (uVar6 < param_3) {
      param_3 = uVar6;
    }
    goto LAB_00106f28;
  }
  if (param_3 <= uVar6) goto LAB_00106f28;
  uVar6 = (param_3 + uVar1) - uVar6;
  if (uVar1 == 0) {
    uVar6 = param_3;
  }
  if (uVar6 < uVar5) {
LAB_00106f8c:
    piVar2 = __errno_location();
    iVar4 = 0x16;
  }
  else {
    uVar1 = *(ulong *)(param_1 + 0xc);
    if (uVar1 != 0) {
      uVar6 = (uVar1 - 1) + uVar6;
      if (uVar6 < uVar5) goto LAB_00106f8c;
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = uVar6 / uVar1;
      }
      uVar6 = uVar1 * uVar5;
    }
    if ((*(ulong *)(param_1 + 6) == 0) || (uVar6 <= *(ulong *)(param_1 + 6))) {
      if (*(code **)(param_1 + 0x10) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mem_cookie->func_realloc","estream.c",0x2bd,"func_mem_write");
      }
      lVar3 = (**(code **)(param_1 + 0x10))(*(undefined8 *)(param_1 + 2),uVar6);
      if (lVar3 == 0) {
        return 0xffffffffffffffff;
      }
      *(long *)(param_1 + 2) = lVar3;
      *(ulong *)(param_1 + 4) = uVar6;
      if (uVar6 < *(ulong *)(param_1 + 8)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mem_cookie->memory_size >= mem_cookie->offset","estream.c",0x2c5,
                      "func_mem_write");
      }
      if (uVar6 - *(ulong *)(param_1 + 8) < param_3) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("size <= nleft","estream.c",0x2c8,"func_mem_write");
      }
LAB_00106f28:
      memcpy((void *)(*(long *)(param_1 + 2) + *(long *)(param_1 + 8)),param_2,param_3);
      uVar1 = param_3 + *(long *)(param_1 + 8);
      if (*(ulong *)(param_1 + 10) < uVar1) {
        *(ulong *)(param_1 + 10) = uVar1;
      }
      *(ulong *)(param_1 + 8) = uVar1;
      return param_3;
    }
    piVar2 = __errno_location();
    iVar4 = 0x1c;
  }
  *piVar2 = iVar4;
  return 0xffffffffffffffff;
}


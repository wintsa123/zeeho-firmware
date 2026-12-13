// 功能：功能未能确认；可见对 __assert_fail、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010642c
// address: 0x10642c
// body: available
// range: 0x10642c-0x106563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10650c to 0x1041a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010642c(long param_1,ulong *param_2,int param_3)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_3 == 1) {
    uVar6 = *(long *)(param_1 + 0x20) + *param_2;
    *(ulong *)(param_1 + 0x20) = uVar6;
LAB_0010645c:
    if (uVar6 <= *(ulong *)(param_1 + 0x10)) {
LAB_00106524:
      uVar4 = *(ulong *)(param_1 + 0x28);
      if (uVar4 < uVar6) {
        memset((void *)(*(long *)(param_1 + 8) + uVar4),0,uVar6 - uVar4);
        *(ulong *)(param_1 + 0x28) = uVar6;
      }
      *(ulong *)(param_1 + 0x20) = uVar6;
      *param_2 = uVar6;
      return 0;
    }
    if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
      uVar7 = *(ulong *)(param_1 + 0x30);
      uVar4 = (uVar7 - 1) + uVar6;
      if (uVar4 < uVar6) goto LAB_001064b8;
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = uVar4 / uVar7;
      }
      uVar7 = uVar7 * uVar1;
      if ((*(ulong *)(param_1 + 0x18) == 0) || (uVar7 <= *(ulong *)(param_1 + 0x18))) {
        if (*(code **)(param_1 + 0x40) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("mem_cookie->func_realloc","estream.c",0x30b,"func_mem_seek");
        }
        lVar3 = (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 8),uVar7);
        if (lVar3 == 0) {
          return 0xffffffff;
        }
        *(long *)(param_1 + 8) = lVar3;
        *(ulong *)(param_1 + 0x10) = uVar7;
        goto LAB_00106524;
      }
    }
    piVar2 = __errno_location();
    iVar5 = 0x1c;
  }
  else {
    if (param_3 == 2) {
      uVar6 = *(long *)(param_1 + 0x28) + *param_2;
      *(ulong *)(param_1 + 0x28) = uVar6;
      goto LAB_0010645c;
    }
    if (param_3 == 0) {
      uVar6 = *param_2;
      goto LAB_0010645c;
    }
LAB_001064b8:
    piVar2 = __errno_location();
    iVar5 = 0x16;
  }
  *piVar2 = iVar5;
  return 0xffffffff;
}


// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_00120430
// address: 0x120430
// body: available
// range: 0x120430-0x12063f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120614 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12063c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00120430(long *param_1,long *param_2,ulong param_3,long *param_4,long param_5,
            undefined8 *param_6)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  
  if (param_1 == (long *)0xffffffffffffffff) {
    return 8;
  }
  uVar7 = *param_1 - 1;
  if (param_6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("irreversible != NULL","gconv.c",0x2c,"__gconv");
  }
  lVar3 = 0;
  *param_6 = 0;
  if (param_4 != (long *)0x0) {
    lVar3 = *param_4;
  }
  lVar5 = *(long *)param_1[1];
  pcVar6 = (code *)((long *)param_1[1])[5];
  param_1[uVar7 * 6 + 2] = lVar3;
  param_1[uVar7 * 6 + 3] = param_5;
  if (lVar5 != 0) {
    pcVar6 = (code *)((ulong)pcVar6 ^ ___pointer_chk_guard);
  }
  if ((param_2 == (long *)0x0) || (*param_2 == 0)) {
    _dl_mcount_wrapper_check(pcVar6);
    uVar1 = (*pcVar6)(param_1[1],param_1 + 2,0,0,0,param_6,(param_1[uVar7 * 6 + 2] == 0) + '\x01',0)
    ;
    if ((int)uVar1 == 0) {
      uVar2 = 0;
      puVar4 = (undefined4 *)((long)param_1 + 0x24);
      do {
        *puVar4 = 0;
        uVar2 = uVar2 + 1;
        puVar4 = puVar4 + 0xc;
      } while (uVar2 <= uVar7);
    }
    if (param_4 == (long *)0x0) {
      return uVar1;
    }
  }
  else {
    if ((param_4 == (long *)0x0) || (lVar3 = *param_2, *param_4 == 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbuf != NULL && *outbuf != NULL","gconv.c",0x4a,"__gconv");
    }
    while( true ) {
      _dl_mcount_wrapper_check(pcVar6);
      uVar1 = (*pcVar6)(param_1[1],param_1 + 2,param_2,param_3,0,param_6,0,0);
      if ((((int)uVar1 != 4) || (lVar5 = *param_2, lVar5 == lVar3)) ||
         (param_3 < (ulong)(lVar5 + *(int *)(param_1[1] + 0x48)))) break;
      lVar3 = lVar5;
    }
  }
  if (*param_4 == 0) {
    return uVar1;
  }
  *param_4 = param_1[uVar7 * 6 + 2];
  return uVar1;
}


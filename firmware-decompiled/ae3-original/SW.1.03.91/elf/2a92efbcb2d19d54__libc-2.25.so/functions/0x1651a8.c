// 功能：功能未能确认；可见对 wmemcpy、_IO_wsetb 的调用。
// rea decompile_all
// name: FUN_001651a8
// address: 0x1651a8
// body: available
// range: 0x1651a8-0x1653b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1653b4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001651a8(long param_1,long param_2,int param_3)

{
  ulong uVar1;
  wchar_t *__s2;
  wchar_t *__s1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  plVar2 = *(long **)(param_1 + 0xa0);
  __s2 = (wchar_t *)plVar2[6];
  if (param_2 <= plVar2[7] - (long)__s2 >> 2) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0x74) & 8;
  if (((*(uint *)(param_1 + 0x74) >> 3 & 1) == 0) &&
     (uVar1 = param_2 + 100, uVar1 < 0x4000000000000000)) {
    lVar5 = plVar2[3];
    lVar6 = plVar2[5];
    __s1 = (wchar_t *)(**(code **)(param_1 + 0xe0))(uVar1 * 4);
    if (__s1 != (wchar_t *)0x0) {
      if (__s2 != (wchar_t *)0x0) {
        wmemcpy(__s1,__s2,
                *(long *)(*(long *)(param_1 + 0xa0) + 0x38) -
                *(long *)(*(long *)(param_1 + 0xa0) + 0x30) >> 2);
        (**(code **)(param_1 + 0xe8))(__s2);
        plVar2[6] = 0;
      }
      _IO_wsetb(param_1,__s1,__s1 + uVar1,1);
      lVar4 = lVar6 - lVar5 >> 2;
      if (param_3 == 0) {
        *plVar2 = (long)__s1 + (*plVar2 - (long)__s2);
        plVar2[1] = (long)__s1 + (plVar2[1] - (long)__s2);
        plVar2[2] = (long)__s1 + (plVar2[2] - (long)__s2);
        plVar2[3] = (long)__s1;
        plVar2[4] = (long)__s1 + (plVar2[4] - (long)__s2);
        plVar2[5] = plVar2[7];
        if (param_2 < lVar4) goto LAB_00165398;
        uVar3 = 0;
      }
      else {
        *plVar2 = (long)__s1 + (*plVar2 - (long)__s2);
        plVar2[1] = plVar2[7];
        plVar2[2] = (long)__s1;
        plVar2[3] = (long)__s1 + (plVar2[3] - (long)__s2);
        plVar2[4] = (long)__s1 + (plVar2[4] - (long)__s2);
        plVar2[5] = (long)__s1 + (plVar2[5] - (long)__s2);
        if (param_2 < lVar4) {
LAB_00165398:
                    /* WARNING: Subroutine does not return */
          __assert_fail("offset >= oldend","wstrops.c",0xe5,"enlarge_userbuf");
        }
      }
      wmemset((wchar_t *)((long)__s1 + (lVar6 - lVar5)),L'\0',param_2 - lVar4);
      return uVar3;
    }
  }
  return 1;
}


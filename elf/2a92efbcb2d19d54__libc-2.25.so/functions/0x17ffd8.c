// 功能：功能未能确认；可见对 strerror_r、__assert_fail 的调用。
// rea decompile_all
// name: __xpg_strerror_r
// address: 0x17ffd8
// body: available
// range: 0x17ffd8-0x180113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1800d8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x180110 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __xpg_strerror_r(int param_1,char *param_2,size_t param_3)

{
  size_t __n;
  char *__s;
  size_t sVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  __s = strerror_r(param_1,param_2,param_3);
  if (param_2 == __s) {
    if ((param_1 < 0) || (0x86 < param_1)) {
      return 0x16;
    }
    uVar2 = 0x16;
    if ((&sys_errlist)[param_1] != (undefined *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("errnum < 0 || errnum >= _sys_nerr_internal || _sys_errlist_internal[errnum] == NULL"
                    ,"xpg-strerror.c",0x25,"__xpg_strerror_r");
    }
  }
  else {
    if (((param_1 < 0) || (0x86 < param_1)) || ((&sys_errlist)[param_1] == (undefined *)0x0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("errnum >= 0 && errnum < _sys_nerr_internal && _sys_errlist_internal[errnum] != NULL"
                    ,"xpg-strerror.c",0x2b,"__xpg_strerror_r");
    }
    sVar1 = strlen(__s);
    if (param_3 != 0) {
      __n = param_3 - 1;
      if (sVar1 < param_3 - 1) {
        __n = sVar1;
      }
      pvVar3 = memcpy(param_2,__s,__n);
      *(undefined1 *)((long)pvVar3 + __n) = 0;
      if (sVar1 < param_3) {
        return 0;
      }
    }
    uVar2 = 0x22;
  }
  return uVar2;
}


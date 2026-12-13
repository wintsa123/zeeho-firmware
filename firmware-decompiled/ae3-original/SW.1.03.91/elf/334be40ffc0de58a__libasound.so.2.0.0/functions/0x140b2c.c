// 功能：功能未能确认；可见对 __assert_fail、calloc 的调用。
// rea decompile_all
// name: snd_input_buffer_open
// address: 0x140b2c
// body: available
// range: 0x140b2c-0x140c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x140b64 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_input_buffer_open(undefined8 *param_1,char *param_2,size_t param_3)

{
  undefined8 *__ptr;
  undefined4 *__ptr_00;
  void *__dest;
  
  if (param_1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("inputp","input.c",0x136,"snd_input_buffer_open");
  }
  __ptr = calloc(1,0x18);
  if (__ptr != (undefined8 *)0x0) {
    __ptr_00 = calloc(1,0x18);
    if (__ptr_00 != (undefined4 *)0x0) {
      if ((long)param_3 < 0) {
        param_3 = strlen(param_2);
      }
      __dest = malloc(param_3 + 1);
      *__ptr = __dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,param_2,param_3);
        *(undefined1 *)((long)__dest + param_3) = 0;
        *__ptr_00 = 1;
        __ptr[1] = __dest;
        __ptr[2] = param_3;
        *(undefined ***)(__ptr_00 + 2) = &PTR_FUN_001d4e18;
        *(undefined8 **)(__ptr_00 + 4) = __ptr;
        *param_1 = __ptr_00;
        return 0;
      }
      free(__ptr_00);
    }
    free(__ptr);
  }
  return 0xfffffff4;
}


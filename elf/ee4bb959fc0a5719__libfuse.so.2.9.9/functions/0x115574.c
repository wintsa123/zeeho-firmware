// 功能：功能未能确认；可见对 __assert_fail、strdup 的调用。
// rea decompile_all
// name: fuse_opt_add_arg
// address: 0x115574
// body: available
// range: 0x115574-0x115637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1155b8 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1155d4 to 0x115320 FUN_00115320 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 fuse_opt_add_arg(uint *param_1,char *param_2)

{
  uint uVar1;
  char *__ptr;
  undefined8 uVar2;
  ulong uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 2);
  if ((pvVar4 != (void *)0x0) && (param_1[4] == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!args->argv || args->allocated","fuse_opt.c",0x37,"fuse_opt_add_arg");
  }
  __ptr = strdup(param_2);
  if (__ptr != (char *)0x0) {
    pvVar4 = realloc(pvVar4,-(ulong)(*param_1 + 2 >> 0x1f) & 0xfffffff800000000 |
                            (ulong)(*param_1 + 2) << 3);
    if (pvVar4 != (void *)0x0) {
      param_1[4] = 1;
      uVar1 = *param_1;
      *(void **)(param_1 + 2) = pvVar4;
      *param_1 = uVar1 + 1;
      uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      *(char **)((long)pvVar4 + uVar3) = __ptr;
      *(undefined8 *)((long)pvVar4 + uVar3 + 8) = 0;
      return 0;
    }
    free(__ptr);
  }
  uVar2 = FUN_00115320();
  return uVar2;
}


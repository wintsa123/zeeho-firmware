// 功能：功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00485060
// address: 0x485060
// body: available
// range: 0x485060-0x4850e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00485060(char *param_1)

{
  size_t sVar1;
  char *__src;
  size_t __n;
  
  sVar1 = strlen(param_1);
  __n = sVar1;
  do {
    if (__n == 0) {
LAB_004850c0:
      if (__n != sVar1) {
        param_1[__n] = '\0';
      }
      return param_1 + __n;
    }
    if ((byte)(param_1[__n - 1] - 9U) != 0x17 && 4 < (byte)(param_1[__n - 1] - 9U)) {
      __src = (char *)FUN_00484ef4(param_1);
      if (__src != param_1) {
        __n = __n - ((long)__src - (long)param_1);
        memmove(param_1,__src,__n);
      }
      goto LAB_004850c0;
    }
    __n = __n - 1;
  } while( true );
}


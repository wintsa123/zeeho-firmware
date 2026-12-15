// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: envz_strip
// address: 0x17c820
// body: available
// range: 0x17c820-0x17c8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void envz_strip(long *param_1,size_t *param_2)

{
  char *__src;
  size_t sVar1;
  char *pcVar2;
  char *__s;
  size_t __n;
  
  __n = *param_2;
  __s = (char *)*param_1;
  if (__n == 0) {
    *param_2 = 0;
    return;
  }
  do {
    while( true ) {
      sVar1 = strlen(__s);
      pcVar2 = strchr(__s,0x3d);
      __n = __n - (sVar1 + 1);
      __src = __s + sVar1 + 1;
      if (pcVar2 == (char *)0x0) break;
      __s = __src;
      if (__n == 0) goto LAB_0017c87c;
    }
    memmove(__s,__src,__n);
  } while (__n != 0);
LAB_0017c87c:
  *param_2 = (long)__s - *param_1;
  return;
}


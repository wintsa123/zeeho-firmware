// 功能：功能未能确认；可见计算字符串长度、查找子串的操作。
// rea decompile_all
// name: hasmntopt
// address: 0x1c4058
// body: available
// range: 0x1c4058-0x1c40df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void hasmntopt(long param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  char *__haystack;
  
  sVar2 = strlen(param_2);
  __haystack = *(char **)(param_1 + 0x18);
  while( true ) {
    pcVar3 = strstr(__haystack,param_2);
    if (pcVar3 == (char *)0x0) {
      return;
    }
    if (((__haystack == pcVar3) || (pcVar3[-1] == ',')) &&
       (cVar1 = pcVar3[sVar2], (cVar1 == '=' || cVar1 == '\0') || cVar1 == ',')) break;
    pcVar3 = strchr(pcVar3,0x2c);
    __haystack = pcVar3 + 1;
    if (pcVar3 == (char *)0x0) {
      return;
    }
  }
  return;
}


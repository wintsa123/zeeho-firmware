// 功能：功能未能确认；可见复制字符串并分配存储空间、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_0048e9a4
// address: 0x48e9a4
// body: available
// range: 0x48e9a4-0x48ea9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0048e9a4(long param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *__haystack;
  
  pcVar2 = *(char **)(*(long *)(param_1 + 0xe0) + 0x38);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strdup(pcVar2), pcVar2 != (char *)0x0)) {
    iVar1 = strncmp(pcVar2,"DIR=",4);
    if (iVar1 == 0) {
      __haystack = pcVar2 + 4;
      pcVar3 = strstr(__haystack," GROUP=");
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
    }
    else {
      __haystack = pcVar2;
    }
    sVar4 = strlen(__haystack);
    sVar5 = strlen((char *)(param_1 + 0x54));
    sVar4 = sVar4 + sVar5 + 2;
    pcVar3 = malloc(sVar4);
    if ((pcVar3 == (char *)0x0) ||
       ((iVar1 = snprintf(pcVar3,sVar4,"%s/%s",__haystack,(char *)(param_1 + 0x54)), -1 < iVar1 &&
        ((ulong)(long)iVar1 < sVar4)))) {
      free(pcVar2);
      return pcVar3;
    }
    free(pcVar2);
    free(pcVar3);
  }
  return (char *)0x0;
}


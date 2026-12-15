// 功能：功能未能确认；可见查找子串的操作。
// rea decompile_all
// name: FUN_00458454
// address: 0x458454
// body: available
// range: 0x458454-0x4584ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00458454(char *param_1)

{
  long lVar1;
  char *pcVar2;
  char *__haystack;
  
  __haystack = param_1;
  while( true ) {
    while( true ) {
      for (; *__haystack == '/'; __haystack = __haystack + 1) {
      }
      lVar1 = FUN_00407d64(__haystack,&DAT_004a835e);
      if (lVar1 == 0) break;
      __haystack = __haystack + 3;
    }
    pcVar2 = strstr(__haystack,"/../");
    if (pcVar2 == (char *)0x0) break;
    __haystack = pcVar2 + 4;
  }
  if ((__haystack != param_1) && (DAT_004be004 == 0)) {
    DAT_004be004 = 1;
    FUN_00408420("removing leading \'%.*s\' from member names",(int)__haystack - (int)param_1,
                 param_1);
  }
  return __haystack;
}


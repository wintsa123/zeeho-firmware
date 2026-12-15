// 功能：功能未能确认；可见查找子串、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00403334
// address: 0x403334
// body: available
// range: 0x403334-0x4033eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403334(long param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *__haystack;
  long local_1008;
  char acStack_1000 [4096];
  
  local_1008 = 0x1000;
  if (param_1 != 0) {
    __haystack = acStack_1000;
    iVar1 = FUN_004070b4(param_1,"BSS RANGE=ALL MASK=0x2",0x16,__haystack,&local_1008,0);
    if (-1 < iVar1) {
      __haystack[local_1008] = '\0';
      do {
        pcVar2 = strstr(__haystack,"bssid=");
        if (pcVar2 == (char *)0x0) {
          return;
        }
        pcVar3 = strchr(pcVar2 + 6,10);
        if (pcVar3 == (char *)0x0) {
          return;
        }
        __haystack = pcVar3 + 1;
        *pcVar3 = '\0';
        FUN_00409dc0(&PTR_LOOP_00425348,pcVar2 + 6);
      } while (__haystack != (char *)0x0);
    }
  }
  return;
}


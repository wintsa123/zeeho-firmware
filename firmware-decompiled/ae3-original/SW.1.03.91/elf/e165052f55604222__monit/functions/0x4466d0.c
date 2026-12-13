// 功能：功能未能确认；可见对 Exception_throw、regcomp 的调用。
// rea decompile_all
// name: Str_match
// address: 0x4466d0
// body: available
// range: 0x4466d0-0x4467df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool Str_match(char *param_1,char *param_2)

{
  int iVar1;
  regex_t local_140;
  char acStack_100 [256];
  
  if (param_1 == (char *)0x0) {
    Exception_throw(&AssertException,"Str_match","src/util/Str.c",0x18d,"pattern");
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    local_140.buffer = (uchar *)0x0;
    local_140.allocated = 0;
    local_140.used = 0;
    local_140.syntax = 0;
    local_140.fastmap = (char *)0x0;
    local_140.translate = (uchar *)0x0;
    local_140.re_nsub = 0;
    local_140._56_8_ = 0;
    iVar1 = regcomp(&local_140,param_1,9);
    if (iVar1 == 0) {
      iVar1 = regexec(&local_140,param_2,0,(regmatch_t *)0x0,0);
      regfree(&local_140);
      return iVar1 == 0;
    }
    regerror(iVar1,&local_140,acStack_100,0x100);
    regfree(&local_140);
    Exception_throw(&AssertException,"Str_match","src/util/Str.c",0x195,
                    "regular expression error -- %s",acStack_100,0);
  }
  return false;
}


// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_004016cc
// address: 0x4016cc
// body: available
// range: 0x4016cc-0x40179b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 48cd527656678d08a71e1e51191df9ed83aa1b56900b91fccd50e92fe80de6cf
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401798 to 0x401070 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004016cc(char *param_1,int param_2)

{
  FILE *param0;
  
  param0 = stderr;
  if (param_2 == 0) {
    param0 = stdout;
  }
  fprintf(param0,
          "usage: %s [-savbVh] [-f FORMAT] [--sort] [--all] [--verbose] [--brief] [--format=FORMAT] [--version] [--help] [pattern] {element...}\n"
          ,param_1);
  fputs("List best font matching [pattern]\n",param0);
  fputc(10,param0);
  fputs("  -s, --sort           display sorted list of matches\n",param0);
  fputs("  -a, --all            display unpruned sorted list of matches\n",param0);
  fputs("  -v, --verbose        display entire font pattern verbosely\n",param0);
  fputs("  -b, --brief          display entire font pattern briefly\n",param0);
  fputs("  -f, --format=FORMAT  use the given output format\n",param0);
  fputs("  -V, --version        display font config version and exit\n",param0);
  fputs("  -h, --help           display this help and exit\n",param0);
                    /* WARNING: Subroutine does not return */
  exit(param_2);
}


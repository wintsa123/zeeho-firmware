// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_00403138
// address: 0x403138
// body: available
// range: 0x403138-0x403287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a33d89354414ab330f68a37467182c24cfca799849223b39ff66c3f3db429c38
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403284 to 0x401390 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403138(FILE *param_1)

{
  fputs("\nUsage:\n",param_1);
  fprintf(param_1," %s [options] [delay [count]]\n",program_invocation_short_name);
  fputs("\nOptions:\n",param_1);
  fputs(" -a, --active           active/inactive memory\n",param_1);
  fputs(" -f, --forks            number of forks since boot\n",param_1);
  fputs(" -m, --slabs            slabinfo\n",param_1);
  fputs(" -n, --one-header       do not redisplay header\n",param_1);
  fputs(" -s, --stats            event counter statistics\n",param_1);
  fputs(" -d, --disk             disk statistics\n",param_1);
  fputs(" -D, --disk-sum         summarize disk statistics\n",param_1);
  fputs(" -p, --partition <dev>  partition specific statistics\n",param_1);
  fputs(" -S, --unit <char>      define display unit\n",param_1);
  fputs(" -w, --wide             wide output\n",param_1);
  fputs(" -t, --timestamp        show timestamp\n",param_1);
  fputc(10,param_1);
  fputs(" -h, --help     display this help and exit\n",param_1);
  fputs(" -V, --version  output version information and exit\n",param_1);
  fprintf(param_1,"\nFor more details see %s.\n","vmstat(8)");
                    /* WARNING: Subroutine does not return */
  exit((uint)(stderr == param_1));
}


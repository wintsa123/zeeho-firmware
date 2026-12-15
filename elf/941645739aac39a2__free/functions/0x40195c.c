// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_0040195c
// address: 0x40195c
// body: available
// range: 0x40195c-0x401b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: adc8277ad147d0bc66ee1425b0babb76f96c2aca99462f7a87cde9dc719e33f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401b18 to 0x401080 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040195c(FILE *param_1)

{
  fputs("\nUsage:\n",param_1);
  fprintf(param_1," %s [options]\n",program_invocation_short_name);
  fputs("\nOptions:\n",param_1);
  fputs(" -b, --bytes         show output in bytes\n",param_1);
  fputs("     --kilo          show output in kilobytes\n",param_1);
  fputs("     --mega          show output in megabytes\n",param_1);
  fputs("     --giga          show output in gigabytes\n",param_1);
  fputs("     --tera          show output in terabytes\n",param_1);
  fputs("     --peta          show output in petabytes\n",param_1);
  fputs(" -k, --kibi          show output in kibibytes\n",param_1);
  fputs(" -m, --mebi          show output in mebibytes\n",param_1);
  fputs(" -g, --gibi          show output in gibibytes\n",param_1);
  fputs("     --tebi          show output in tebibytes\n",param_1);
  fputs("     --pebi          show output in pebibytes\n",param_1);
  fputs(" -h, --human         show human-readable output\n",param_1);
  fputs("     --si            use powers of 1000 not 1024\n",param_1);
  fputs(" -l, --lohi          show detailed low and high memory statistics\n",param_1);
  fputs(" -t, --total         show total for RAM + swap\n",param_1);
  fputs(" -s N, --seconds N   repeat printing every N seconds\n",param_1);
  fputs(" -c N, --count N     repeat printing N times, then exit\n",param_1);
  fputs(" -w, --wide          wide output\n",param_1);
  fputc(10,param_1);
  fputs("     --help     display this help and exit\n",param_1);
  fputs(" -V, --version  output version information and exit\n",param_1);
  fprintf(param_1,"\nFor more details see %s.\n","free(1)");
                    /* WARNING: Subroutine does not return */
  exit((uint)(stderr == param_1));
}


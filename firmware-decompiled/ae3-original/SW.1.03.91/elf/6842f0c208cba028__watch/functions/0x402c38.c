// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_00402c38
// address: 0x402c38
// body: available
// range: 0x402c38-0x402d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d245f2f01f89d4ef4c1bfd0f9b42bbc94fffe0339d1d9e7ba71d8b4f74665287
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402d64 to 0x4018d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402c38(FILE *param_1)

{
  fputs("\nUsage:\n",param_1);
  fprintf(param_1," %s [options] command\n",program_invocation_short_name);
  fputs("\nOptions:\n",param_1);
  fputs("  -b, --beep             beep if command has a non-zero exit\n",param_1);
  fputs("  -c, --color            interpret ANSI color and style sequences\n",param_1);
  fputs("  -d, --differences[=<permanent>]\n                         highlight changes between updates\n"
        ,param_1);
  fputs("  -e, --errexit          exit if command has a non-zero exit\n",param_1);
  fputs("  -g, --chgexit          exit when output from command changes\n",param_1);
  fputs("  -n, --interval <secs>  seconds to wait between updates\n",param_1);
  fputs("  -p, --precise          attempt run command in precise intervals\n",param_1);
  fputs("  -t, --no-title         turn off header\n",param_1);
  fputs("  -x, --exec             pass command to exec instead of \"sh -c\"\n",param_1);
  fputc(10,param_1);
  fputs(" -h, --help     display this help and exit\n",param_1);
  fputs(" -v, --version  output version information and exit\n",param_1);
  fprintf(param_1,"\nFor more details see %s.\n","watch(1)");
                    /* WARNING: Subroutine does not return */
  exit((uint)(stderr == param_1));
}


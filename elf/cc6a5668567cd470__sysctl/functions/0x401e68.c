// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_00401e68
// address: 0x401e68
// body: available
// range: 0x401e68-0x402017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78c8dfa4be44652a7a161f324424053e34a5c926d7ff829be356d7fde9fce696
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402014 to 0x401400 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401e68(FILE *param_1)

{
  fputs("\nUsage:\n",param_1);
  fprintf(param_1," %s [options] [variable[=value] ...]\n",program_invocation_short_name);
  fputs("\nOptions:\n",param_1);
  fputs("  -a, --all            display all variables\n",param_1);
  fputs("  -A                   alias of -a\n",param_1);
  fputs("  -X                   alias of -a\n",param_1);
  fputs("      --deprecated     include deprecated parameters to listing\n",param_1);
  fputs("  -b, --binary         print value without new line\n",param_1);
  fputs("  -e, --ignore         ignore unknown variables errors\n",param_1);
  fputs("  -N, --names          print variable names without values\n",param_1);
  fputs("  -n, --values         print only values of the given variable(s)\n",param_1);
  fputs("  -p, --load[=<file>]  read values from file\n",param_1);
  fputs("  -f                   alias of -p\n",param_1);
  fputs("      --system         read values from all system directories\n",param_1);
  fputs("  -r, --pattern <expression>\n                       select setting that match expression\n"
        ,param_1);
  fputs("  -q, --quiet          do not echo variable set\n",param_1);
  fputs("  -w, --write          enable writing a value to variable\n",param_1);
  fputs("  -o                   does nothing\n",param_1);
  fputs("  -x                   does nothing\n",param_1);
  fputs("  -d                   alias of -h\n",param_1);
  fputc(10,param_1);
  fputs(" -h, --help     display this help and exit\n",param_1);
  fputs(" -V, --version  output version information and exit\n",param_1);
  fprintf(param_1,"\nFor more details see %s.\n","sysctl(8)");
                    /* WARNING: Subroutine does not return */
  exit((uint)(stderr == param_1));
}


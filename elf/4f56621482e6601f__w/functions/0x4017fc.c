// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_004017fc
// address: 0x4017fc
// body: available
// range: 0x4017fc-0x4018fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 59dea6584a1b6fb8d0a024b4b71ac037489e5541c3a18faec32eead9130ad691
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4018f8 to 0x401100 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004017fc(FILE *param_1)

{
  fputs("\nUsage:\n",param_1);
  fprintf(param_1," %s [options]\n",program_invocation_short_name);
  fputs("\nOptions:\n",param_1);
  fputs(" -h, --no-header     do not print header\n",param_1);
  fputs(" -u, --no-current    ignore current process username\n",param_1);
  fputs(" -s, --short         short format\n",param_1);
  fputs(" -f, --from          show remote hostname field\n",param_1);
  fputs(" -o, --old-style     old style output\n",param_1);
  fputs(" -i, --ip-addr       display IP address instead of hostname (if possible)\n",param_1);
  fputc(10,param_1);
  fputs("     --help     display this help and exit\n",param_1);
  fputs(" -V, --version  output version information and exit\n",param_1);
  fprintf(param_1,"\nFor more details see %s.\n","w(1)");
                    /* WARNING: Subroutine does not return */
  exit((uint)(stderr == param_1));
}


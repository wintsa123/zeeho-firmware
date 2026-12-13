// 功能：调用 fprintf 向文件流写入格式化内容。
// rea decompile_all
// name: FUN_00400c20
// address: 0x400c20
// body: available
// range: 0x400c20-0x400cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 271038b6f944a4fd168060adfef8bb711657a7d7ea70cfddb39747f9fbc73c37
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400cd0 to 0x400b00 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00400c20(FILE *param_1)

{
  fputs("\nUsage:\n",param_1);
  fprintf(param_1," %s [options]\n",program_invocation_short_name);
  fputs("\nOptions:\n",param_1);
  fputs(" -p, --pretty   show uptime in pretty format\n",param_1);
  fputs(" -h, --help     display this help and exit\n",param_1);
  fputs(" -s, --since    system up since\n",param_1);
  fputs(" -V, --version  output version information and exit\n",param_1);
  fprintf(param_1,"\nFor more details see %s.\n","uptime(1)");
                    /* WARNING: Subroutine does not return */
  exit((uint)(stderr == param_1));
}


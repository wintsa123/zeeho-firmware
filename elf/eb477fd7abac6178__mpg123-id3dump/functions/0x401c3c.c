// 功能：功能未能确认；可见对 fputs、exit 的调用。
// rea decompile_all
// name: FUN_00401c3c
// address: 0x401c3c
// body: available
// range: 0x401c3c-0x401d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e8e43ce24d83301d2ac0bcf7302868e7a5b2d0332bae40aeb9fd3c80829a6a0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401cf8 to 0x4014c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401c3c(int param_1)

{
  FILE *__stream;
  
  __stream = stderr;
  if (param_1 == 0) {
    __stream = stdout;
  }
  else {
    fputs("You made some mistake in program usage... let me briefly remind you:\n\n",stderr);
  }
  fputs("Tool to dump ID3 meta data from MPEG audio files using libmpg123\n",__stream);
  fprintf(__stream,"\tversion %s; written and copyright by Thomas Orgis and the mpg123 project\n",
          "1.25.10");
  fprintf(__stream,"\nusage: %s [option(s)] file(s)\n",DAT_00414350);
  fputs("\noptions:\n",__stream);
  fputs(" -h     --help              give usage help\n",__stream);
  fputs(" -n     --no-scan           do not scan entire file (just beginning)\n",__stream);
  fputs(" -p     --store-pics        write APIC frames (album art pictures) to files\n",__stream);
  fputs("                            file names using whole input file name as prefix\n",__stream);
  fputs("\nNote that text output will always be in UTF-8, regardless of locale.\n",__stream);
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}


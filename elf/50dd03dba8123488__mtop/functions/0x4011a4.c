// 功能：功能未能确认；可见对 fputc、fwrite 的调用。
// rea decompile_all
// name: usage
// address: 0x4011a4
// body: available
// range: 0x4011a4-0x40131f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c43fa13e2a24646c523a745612f4de56d3fb20c56fc386ad4ca77da0207b7683
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usage(char *param_1)

{
  int iVar1;
  char *param2;
  
  fputc(10,stdout);
  fprintf(stdout,"Usage: %s [-n iter] [-d delay] [-m] [-o FILE] [-h]\n",param_1);
  fwrite("    -n NUM   Updates to show before exiting.\n",1,0x2d,stdout);
  fwrite("    -d NUM   Seconds to wait between update.\n",1,0x2d,stdout);
  if (mUnit == 0) {
    param2 = *(char **)(nodeUnit + 8);
  }
  else {
    param2 = *(char **)(nodeUnit + 0x20);
  }
  fprintf(stdout,"    -m unit: %s\n",param2);
  fwrite("    -o FILE  Output to a file.\n",1,0x1f,stdout);
  fwrite("    -v Display mtop version.\n",1,0x1d,stdout);
  fwrite("    -h Display this help screen.\n",1,0x21,stdout);
  iVar1 = fputc(10,stdout);
  return iVar1;
}


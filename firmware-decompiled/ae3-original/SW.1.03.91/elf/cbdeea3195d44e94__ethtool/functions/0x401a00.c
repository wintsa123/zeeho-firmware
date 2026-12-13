// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_00401a00
// address: 0x401a00
// body: available
// range: 0x401a00-0x401abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401a00(void)

{
  char *param3;
  undefined **ppuVar1;
  char *param2;
  
  fputs("ethtool version 4.19\n",stdout);
  fputs("Usage:\n        ethtool DEVNAME\tDisplay standard information about device\n",stdout);
  for (ppuVar1 = &PTR_s__s___change_00419760; param2 = *ppuVar1, param2 != (char *)0x0;
      ppuVar1 = ppuVar1 + 5) {
    fputs("        ethtool ",stdout);
    param3 = "DEVNAME";
    if (*(int *)(ppuVar1 + 1) == 0) {
      param3 = "\t";
    }
    fprintf(stdout,"%s %s\t%s\n",param2,param3,ppuVar1[3]);
    if (ppuVar1[4] != (char *)0x0) {
      fputs(ppuVar1[4],stdout);
    }
  }
  return 0;
}


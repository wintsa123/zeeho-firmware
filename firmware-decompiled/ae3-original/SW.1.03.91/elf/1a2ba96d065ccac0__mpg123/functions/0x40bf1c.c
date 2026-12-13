// 功能：功能未能确认；可见对 perror 的调用。
// rea decompile_all
// name: FUN_0040bf1c
// address: 0x40bf1c
// body: available
// range: 0x40bf1c-0x40c003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040bf1c(undefined8 param_1,undefined1 param_2)

{
  long lVar1;
  long lVar2;
  
  if (DAT_00427148 == DAT_00427140) {
    lVar2 = FUN_0040dda4(DAT_00427168,(DAT_00427148 + DAT_00427160) * 0x18);
    if (lVar2 == 0) {
      fprintf(stderr,"[src/playlist.c:%i] error: unable to allocate more memory for playlist\n",
              0x2b6);
      perror("");
      return 0;
    }
    DAT_00427140 = DAT_00427140 + DAT_00427160;
    DAT_00427168 = lVar2;
  }
  lVar2 = DAT_00427168;
  if (DAT_00427148 < DAT_00427140) {
    lVar1 = DAT_00427168 + DAT_00427148 * 0x18;
    *(undefined1 *)(lVar1 + 8) = param_2;
    *(undefined8 *)(lVar2 + DAT_00427148 * 0x18) = param_1;
    *(undefined8 *)(lVar1 + 0x10) = 0;
    DAT_00427148 = DAT_00427148 + 1;
    return 1;
  }
  fprintf(stderr,"[src/playlist.c:%i] error: playlist memory still too small?!\n",0x2ca);
  return 0;
}


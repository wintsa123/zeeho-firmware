// 功能：功能未能确认；可见对 QByteArray::split 的调用。
// rea decompile_all
// name: FUN_0021b810
// address: 0x21b810
// body: available
// range: 0x21b810-0x21b8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_0021b810(long param_1)

{
  char cVar1;
  long lVar2;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  lVar2 = 0;
  do {
    FUN_0021a208(auStack_10,(&DAT_003ed664)[lVar2 * 3]);
                    /* try { // try from 0021b870 to 0021b873 has its CatchHandler @ 0021b8d8 */
    QByteArray::split((char)auStack_10);
    cVar1 = FUN_0021b7b8(auStack_8,param_1 + 0x10);
    FUN_00219bb8(auStack_8);
    FUN_00198484(auStack_10);
    if (cVar1 != '\0') {
      return (&DAT_003ed662)[(long)(int)lVar2 * 3];
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x158);
  return 0;
}


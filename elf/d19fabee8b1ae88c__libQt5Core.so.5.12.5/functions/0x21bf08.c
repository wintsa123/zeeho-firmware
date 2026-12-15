// 功能：功能未能确认；可见对 QByteArray::split 的调用。
// rea decompile_all
// name: FUN_0021bf08
// address: 0x21bf08
// body: available
// range: 0x21bf08-0x21bfc3 inclusive
// range: 0x21bff8-0x21c01b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0021bf08(undefined8 *param_1)

{
  short sVar1;
  long lVar2;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  sVar1 = FUN_0021a418();
  lVar2 = 0;
  *param_1 = &QListData::shared_null;
  do {
    if (*(short *)((long)&DAT_003ed660 + lVar2) == sVar1) {
                    /* try { // try from 0021bf64 to 0021bf67 has its CatchHandler @ 0021bff0 */
      FUN_0021a208(auStack_10,*(undefined2 *)((long)&DAT_003ed664 + lVar2));
                    /* try { // try from 0021bf74 to 0021bf77 has its CatchHandler @ 0021bfe8 */
      QByteArray::split((char)auStack_10);
                    /* try { // try from 0021bf80 to 0021bf83 has its CatchHandler @ 0021bfc4 */
      FUN_0021cae4(param_1,auStack_8);
      FUN_00219bb8(auStack_8);
      FUN_00198484(auStack_10);
    }
    lVar2 = lVar2 + 6;
  } while (lVar2 != 0x810);
                    /* try { // try from 0021bfac to 0021bfbf has its CatchHandler @ 0021bff0 */
  FUN_0021c844(auStack_10,param_1);
  FUN_0021c974(auStack_8,param_1);
  FUN_0021d0f4(auStack_10,auStack_8);
  return param_1;
}


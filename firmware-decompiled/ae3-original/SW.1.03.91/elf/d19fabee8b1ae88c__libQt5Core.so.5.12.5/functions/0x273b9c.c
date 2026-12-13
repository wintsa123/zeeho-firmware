// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: QUrlQuery::allQueryItemValues
// address: 0x273b9c
// body: available
// range: 0x273b9c-0x273c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrlQuery::allQueryItemValues(QString const&, QFlags<QUrl::ComponentFormattingOption>) const */

undefined8 *
QUrlQuery::allQueryItemValues
          (undefined8 *param_1_00,long *param_1,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  *param_1_00 = &QListData::shared_null;
  if (*param_1 != 0) {
                    /* try { // try from 00273bd8 to 00273bdb has its CatchHandler @ 00273cb4 */
    FUN_00274a90(auStack_10);
    iVar1 = FUN_002748b4(*param_1,auStack_10,0);
    while( true ) {
      lVar2 = *(long *)(*param_1 + 8);
      if (*(int *)(lVar2 + 0xc) - *(int *)(lVar2 + 8) <= iVar1) break;
                    /* try { // try from 00273c28 to 00273c2b has its CatchHandler @ 00273cac */
      FUN_00274b54(auStack_8,*param_1,
                   *(long *)(lVar2 + ((long)iVar1 + (long)*(int *)(lVar2 + 8)) * 8 + 0x10) + 8,
                   param_4);
                    /* try { // try from 00273c34 to 00273c37 has its CatchHandler @ 00273c78 */
      FUN_001a2948(param_1_00,auStack_8);
      FUN_00198570(auStack_8);
      iVar1 = FUN_002748b4(*param_1,auStack_10,iVar1 + 1);
    }
    FUN_00198570(auStack_10);
  }
  return param_1_00;
}


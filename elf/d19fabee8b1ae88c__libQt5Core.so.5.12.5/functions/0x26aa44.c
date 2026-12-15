// 功能：功能未能确认；可见对 standardLocations 的调用。
// rea decompile_all
// name: QStandardPaths::locate
// address: 0x26aa44
// body: available
// range: 0x26aa44-0x26ab37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardPaths::locate(QStandardPaths::StandardLocation, QString const&,
   QFlags<QStandardPaths::LocateOption>) */

undefined8 * __thiscall
QStandardPaths::locate(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  long lVar2;
  undefined1 local_38 [8];
  long local_30;
  undefined8 local_28;
  long local_20;
  undefined1 *puStack_18;
  long *local_10;
  undefined8 uStack_8;
  
  standardLocations((QStandardPaths *)&local_30);
  lVar2 = FUN_00194410((QStandardPaths *)&local_30);
  do {
    if (lVar2 == local_30 + 0x10 + (long)*(int *)(local_30 + 0xc) * 8) {
      *param_1 = &QArrayData::shared_null;
LAB_0026aaf4:
      FUN_0019e79c((QStandardPaths *)&local_30);
      return param_1;
    }
    local_38[0] = 0x2f;
    local_20 = lVar2;
    puStack_18 = local_38;
    local_10 = &local_20;
    uStack_8 = param_3;
                    /* try { // try from 0026aac4 to 0026aac7 has its CatchHandler @ 0026ab54 */
    FUN_001e8ee8(&local_28,&local_10);
                    /* try { // try from 0026aad0 to 0026aad3 has its CatchHandler @ 0026ab38 */
    cVar1 = FUN_0026a6c0(&local_28,param_4);
    lVar2 = lVar2 + 8;
    if (cVar1 != '\0') {
      *param_1 = local_28;
      FUN_001945ac();
      FUN_00198570(&local_28);
      goto LAB_0026aaf4;
    }
    FUN_00198570(&local_28);
  } while( true );
}


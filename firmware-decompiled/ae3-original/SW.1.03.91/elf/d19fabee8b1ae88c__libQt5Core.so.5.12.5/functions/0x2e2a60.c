// 功能：功能未能确认；可见对 QObject::objectName、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_002e2a60
// address: 0x2e2a60
// body: available
// range: 0x2e2a60-0x2e2b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e2a60(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined1 auStack_28 [8];
  char local_20 [24];
  char *local_8;
  
  if (param_2 == 0) {
    local_38 = &QArrayData::shared_null;
  }
  else {
    QObject::objectName();
  }
  if (param_3 == 0) {
    local_30 = &QArrayData::shared_null;
  }
  else {
                    /* try { // try from 002e2a9c to 002e2a9f has its CatchHandler @ 002e2bc8 */
    QObject::objectName();
  }
  if (local_38[1] != 0) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
                    /* try { // try from 002e2af0 to 002e2af3 has its CatchHandler @ 002e2bc0 */
    FUN_001a24cc(auStack_28,&local_38);
                    /* try { // try from 002e2af8 to 002e2b13 has its CatchHandler @ 002e2b98 */
    uVar1 = FUN_001aed88(auStack_28);
    QMessageLogger::warning(local_20,"QObject::%s:  (sender name:   \'%s\')",param_1,uVar1);
    FUN_00198484(auStack_28);
  }
  if (local_30[1] != 0) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
                    /* try { // try from 002e2b4c to 002e2b4f has its CatchHandler @ 002e2bc0 */
    FUN_001a24cc(auStack_28,&local_30);
                    /* try { // try from 002e2b54 to 002e2b6f has its CatchHandler @ 002e2bbc */
    uVar1 = FUN_001aed88(auStack_28);
    QMessageLogger::warning(local_20,"QObject::%s:  (receiver name: \'%s\')",param_1,uVar1);
    FUN_00198484(auStack_28);
  }
  FUN_00198570(&local_30);
  FUN_00198570(&local_38);
  return;
}


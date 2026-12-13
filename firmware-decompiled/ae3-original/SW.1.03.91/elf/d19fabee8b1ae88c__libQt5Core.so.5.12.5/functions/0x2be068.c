// 功能：QPluginLoader：设置 FileName。
// rea decompile_all
// name: QPluginLoader::setFileName
// address: 0x2be068
// body: available
// range: 0x2be068-0x2be11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPluginLoader::setFileName(QString const&) */

void __thiscall QPluginLoader::setFileName(QPluginLoader *this,QString *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long local_10;
  undefined4 *local_8;
  
  if (*(long *)(this + 0x10) == 0) {
    uVar1 = 8;
  }
  else {
    uVar1 = FUN_001945a4(*(long *)(this + 0x10) + 0x50);
    thunk_FUN_002c47d0(*(undefined8 *)(this + 0x10));
    *(undefined8 *)(this + 0x10) = 0;
    this[0x18] = (QPluginLoader)0x0;
  }
  FUN_002bdb80(&local_10,param_1);
  local_8 = &QArrayData::shared_null;
                    /* try { // try from 002be0d0 to 002be0d3 has its CatchHandler @ 002be11c */
  uVar2 = thunk_FUN_002c4630(&local_10,&local_8,uVar1);
  *(undefined8 *)(this + 0x10) = uVar2;
  FUN_00198570(&local_8);
  if (*(int *)(local_10 + 4) != 0) {
                    /* try { // try from 002be114 to 002be117 has its CatchHandler @ 002be138 */
    FUN_002c39fc(*(undefined8 *)(this + 0x10));
  }
  FUN_00198570(&local_10);
  return;
}


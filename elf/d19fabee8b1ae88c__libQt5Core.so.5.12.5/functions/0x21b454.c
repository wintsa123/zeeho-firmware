// 功能：功能未能确认；可见对 QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0021b454
// address: 0x21b454
// body: available
// range: 0x21b454-0x21b52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021b454(undefined8 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 **ppuVar2;
  QString *extraout_x1;
  undefined4 *local_18;
  undefined4 *puStack_10;
  undefined4 *local_8;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = &PTR_FUN_004f3220;
  param_1[2] = &QArrayData::shared_null;
  param_1[3] = &QArrayData::shared_null;
  param_1[4] = &QArrayData::shared_null;
  param_1[5] = &QArrayData::shared_null;
  local_18 = &QArrayData::shared_null;
  if (param_2 == 0) {
    local_8 = &QArrayData::shared_null;
    local_18 = (undefined4 *)&DAT_003ec610;
    ppuVar2 = &local_8;
  }
  else {
    ppuVar2 = &puStack_10;
    FUN_0021ae20(ppuVar2,param_2);
    puVar1 = local_18;
    local_18 = puStack_10;
    puStack_10 = puVar1;
  }
  FUN_00198570(ppuVar2);
                    /* try { // try from 0021b4c0 to 0021b4d7 has its CatchHandler @ 0021b52c */
  QString::toUtf8_helper((QString *)&local_18,extraout_x1);
  FUN_0021b208(param_1,&local_8,param_2,(QString *)&local_18,(QString *)&local_18,0,
               (QString *)&local_18);
  FUN_00198484(&local_8);
  FUN_00198570((QString *)&local_18);
  return;
}


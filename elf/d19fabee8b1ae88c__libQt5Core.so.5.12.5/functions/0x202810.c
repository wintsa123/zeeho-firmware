// 功能：功能未能确认；可见对 QString::mid 的调用。
// rea decompile_all
// name: FUN_00202810
// address: 0x202810
// body: available
// range: 0x202810-0x20292f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00202810(undefined8 *param_1,long *param_2,undefined8 param_3,int param_4,undefined4 param_5,
            int param_6)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_8 [8];
  
  iVar4 = 0;
  uVar3 = 0;
  *param_1 = &QListData::shared_null;
  while( true ) {
    lVar2 = *param_2;
    iVar1 = FUN_001f9da8(lVar2 + *(long *)(lVar2 + 0x10),*(undefined4 *)(lVar2 + 4),iVar4 + uVar3,
                         param_3,param_6,param_5);
    if (iVar1 == -1) break;
    if (param_4 == 0 || iVar4 != iVar1) {
                    /* try { // try from 002028a8 to 002028ab has its CatchHandler @ 00202950 */
      QString::mid((int)param_2,iVar4);
                    /* try { // try from 002028b4 to 002028b7 has its CatchHandler @ 00202930 */
      FUN_001a2948(param_1,auStack_8);
      FUN_00198570(auStack_8);
    }
    iVar4 = param_6 + iVar1;
    uVar3 = (uint)(param_6 == 0);
  }
  if ((iVar4 != *(int *)(*param_2 + 4)) || (param_4 == 0)) {
                    /* try { // try from 002028f8 to 002028fb has its CatchHandler @ 00202950 */
    QString::mid((int)param_2,iVar4);
                    /* try { // try from 00202904 to 00202907 has its CatchHandler @ 0020294c */
    FUN_001a2948(param_1,auStack_8);
    FUN_00198570(auStack_8);
  }
  return param_1;
}


// 功能：功能未能确认；可见对 QString::append、QString::insert 的调用。
// rea decompile_all
// name: FUN_001ea6e4
// address: 0x1ea6e4
// body: available
// range: 0x1ea6e4-0x1ea80b inclusive
// range: 0x1ea820-0x1ea84b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_001ea6e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,QString *param_7,int param_8,int param_9
                      ,int param_10,char param_11,char param_12)

{
  int iVar1;
  QString aQStack_8 [8];
  
  if (param_10 == 1) {
    for (iVar1 = *(int *)(*(long *)param_7 + 4); iVar1 <= param_9; iVar1 = iVar1 + 1) {
      QString::append(param_7,param_1);
    }
  }
  else if (param_10 == 2) {
    for (iVar1 = *(int *)(*(long *)param_7 + 4); iVar1 < param_9; iVar1 = iVar1 + 1) {
      QString::append(param_7,param_1);
    }
  }
  if ((param_11 != '\0') || (1 < *(int *)(*(long *)param_7 + 4))) {
    QString::insert(param_7,1,param_2);
  }
  QString::append(param_7,param_3);
  FUN_001e17d0(aQStack_8,param_1,param_4,param_5,param_6,(long)(param_8 + -1),
               (param_12 != '\0') + '\x01',10,0xffffffff,0x10);
                    /* try { // try from 001ea804 to 001ea807 has its CatchHandler @ 001ea80c */
  QString::append(param_7,aQStack_8);
  FUN_00198570(aQStack_8);
  return param_7;
}


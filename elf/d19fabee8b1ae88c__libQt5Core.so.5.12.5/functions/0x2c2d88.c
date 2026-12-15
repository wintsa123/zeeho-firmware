// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_002c2d88
// address: 0x2c2d88
// body: available
// range: 0x2c2d88-0x2c2e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002c2d88(long *param_1)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  QString *extraout_x1;
  QDebug aQStack_30 [8];
  long local_28 [4];
  char *pcStack_8;
  
  if (*param_1 == 0) {
    if (*(int *)(param_1[1] + 4) == 0) {
      return 0;
    }
    cVar1 = FUN_002c59e8();
    cVar2 = FUN_002c2a7c();
    if (cVar2 == '\0') {
      if (cVar1 == '\0') {
        return 0;
      }
    }
    else {
      local_28[1] = 2;
      local_28[2] = 0;
      local_28[3] = 0;
      pcStack_8 = "default";
      if (cVar1 == '\0') {
        QMessageLogger::debug();
                    /* try { // try from 002c2e58 to 002c2e5b has its CatchHandler @ 002c2eb4 */
        QString::toUtf8_helper((QString *)(param_1 + 9),extraout_x1);
                    /* try { // try from 002c2e6c to 002c2e6f has its CatchHandler @ 002c2ea0 */
        FUN_0019f0fc(aQStack_30,local_28[0] + *(long *)(local_28[0] + 0x10));
        FUN_00198484((QDebug *)local_28);
        QDebug::~QDebug(aQStack_30);
        return 0;
      }
      QMessageLogger::debug();
                    /* try { // try from 002c2e20 to 002c2e2b has its CatchHandler @ 002c2e8c */
      uVar3 = FUN_0019f0fc((QDebug *)local_28,"loaded library");
      FUN_001d9a00(uVar3,param_1 + 1);
      QDebug::~QDebug((QDebug *)local_28);
    }
    FUN_001aa82c(param_1 + 0xb);
    param_1 = (long *)((long)param_1 + 0x54);
  }
  else {
    param_1 = param_1 + 0xb;
  }
  FUN_001aa82c(param_1);
  return 1;
}


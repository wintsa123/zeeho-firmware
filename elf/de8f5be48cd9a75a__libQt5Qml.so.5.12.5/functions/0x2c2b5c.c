// 功能：功能未能确认；可见对 QStandardPaths::writableLocation、QDir::separator 的调用。
// rea decompile_all
// name: QQmlEngine::offlineStoragePath
// address: 0x2c2b5c
// body: available
// range: 0x2c2b5c-0x2c2c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEngine::offlineStoragePath() const */

void QQmlEngine::offlineStoragePath(void)

{
  undefined4 uVar1;
  long in_x0;
  undefined8 uVar2;
  undefined8 *in_x8;
  long lVar3;
  undefined2 local_80 [4];
  undefined2 local_78 [4];
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined2 *puStack_58;
  undefined4 local_50 [2];
  undefined *local_48;
  undefined8 *local_40;
  undefined4 *local_38;
  undefined8 **local_30;
  undefined2 *local_28;
  undefined4 local_20 [2];
  char *local_18;
  undefined8 ***local_10;
  undefined4 *local_8;
  
  lVar3 = *(long *)(in_x0 + 8);
  if (*(int *)(*(long *)(lVar3 + 0x1c0) + 4) == 0) {
    QStandardPaths::writableLocation(&local_70,9);
    if (*(int *)(local_70 + 4) != 0) {
      uVar1 = QDir::separator();
      uVar2 = QString::replace(&local_70,0x2f,uVar1,1);
      local_80[0] = QDir::separator();
      puStack_58 = local_80;
      local_50[0] = 3;
      local_48 = &DAT_00395ce5;
      local_40 = &local_60;
      local_38 = local_50;
      local_60 = uVar2;
      local_78[0] = QDir::separator();
      local_30 = &local_40;
      local_28 = local_78;
      local_20[0] = 0xe;
      local_18 = "OfflineStorage";
      local_10 = &local_30;
      local_8 = local_20;
      FUN_002c8e8c(&local_68,&local_10);
      uVar2 = *(undefined8 *)(lVar3 + 0x1c0);
      *(undefined8 *)(lVar3 + 0x1c0) = local_68;
      local_68 = uVar2;
      FUN_001be5ec(&local_68);
    }
    FUN_001be5ec(&local_70);
  }
  *in_x8 = *(undefined8 *)(lVar3 + 0x1c0);
  FUN_001b9930();
  return;
}


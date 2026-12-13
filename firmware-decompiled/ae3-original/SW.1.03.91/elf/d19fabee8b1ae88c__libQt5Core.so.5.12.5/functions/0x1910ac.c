// 功能：功能未能确认；可见对 QMetaObject::className、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_001910ac
// address: 0x1910ac
// body: available
// range: 0x1910ac-0x19118b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001910ac(undefined8 *param_1,long param_2,long param_3)

{
  QMetaObject *pQVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char local_20 [24];
  char *local_8;
  
  puVar5 = *(undefined8 **)(param_2 + 0x38);
  puVar6 = *(undefined8 **)(param_3 + 0x38);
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
  pQVar1 = (QMetaObject *)(**(code **)*param_1)();
  uVar2 = QMetaObject::className(pQVar1);
  if (puVar5 == (undefined8 *)0x0) {
    pcVar3 = "QThread";
  }
  else {
    pQVar1 = (QMetaObject *)(**(code **)*puVar5)(puVar5);
    pcVar3 = (char *)QMetaObject::className(pQVar1);
  }
  if (puVar6 == (undefined8 *)0x0) {
    pcVar4 = "QThread";
  }
  else {
    pQVar1 = (QMetaObject *)(**(code **)*puVar6)(puVar6);
    pcVar4 = (char *)QMetaObject::className(pQVar1);
  }
  QMessageLogger::warning
            (local_20,
             "QObject: Cannot create children for a parent that is in a different thread.\n(Parent is %s(%p), parent\'s thread is %s(%p), current thread is %s(%p)"
             ,uVar2,param_1,pcVar3,puVar5,pcVar4,puVar6);
  return 0;
}


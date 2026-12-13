// 功能：功能未能确认；可见对 QV4::Value::toQStringNoThrow、QString::arg 的调用。
// rea decompile_all
// name: FUN_002a91dc
// address: 0x2a91dc
// body: available
// range: 0x2a91dc-0x2a9377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a91dc(ExecutionEngine *param_1,Value *param_2,Value *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *local_40;
  QString aQStack_38 [8];
  undefined *local_30;
  undefined1 auStack_28 [8];
  undefined8 *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 *local_8;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar5 + 1;
  local_40 = puVar5;
  local_10 = param_1;
  local_8 = puVar5;
  puVar2 = (undefined8 *)FUN_00214b08(param_2);
  if (puVar2 == (undefined8 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar2;
  }
  *puVar5 = uVar3;
  lVar4 = FUN_002127a0(&local_40);
  if (lVar4 == 0) {
    cVar1 = FUN_002234e8(param_2);
    if (cVar1 != '\0') {
      local_30 = &DAT_00393940;
      QV4::Value::toQStringNoThrow();
      QString::arg(&local_20,&local_30,auStack_28,0,0x20);
      QV4::Value::toQStringNoThrow();
      QString::arg(aQStack_38,&local_20,&local_18,0,0x20);
      FUN_001be5ec(&local_18);
      FUN_001be5ec(&local_20);
      FUN_001be5ec(auStack_28);
      FUN_001be5ec(&local_30);
      uVar3 = QV4::ExecutionEngine::throwTypeError(param_1,aQStack_38);
      FUN_001be5ec(aQStack_38);
      goto LAB_002a92e8;
    }
    uVar3 = QV4::RuntimeHelpers::convertToObject(local_10,param_2);
    *puVar5 = uVar3;
  }
  local_18 = QV4::Value::toPropertyKey(param_3,param_1);
  FUN_002ad4a4(&local_20,&local_10,&local_18);
  if (local_10[0x10] == (ExecutionEngine)0x0) {
    uVar3 = FUN_002165b8(puVar5,*local_20,0,0);
  }
  else {
    uVar3 = 0;
  }
LAB_002a92e8:
  *(undefined8 **)(local_10 + 8) = local_8;
  return uVar3;
}


// 功能：功能未能确认；可见对 QString::arg、Value::toQStringNoThrow 的调用。
// rea decompile_all
// name: QV4::Runtime::method_loadProperty
// address: 0x2a99c8
// body: available
// range: 0x2a99c8-0x2a9b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_loadProperty(QV4::ExecutionEngine*, QV4::Value const&, int) */

undefined8 QV4::Runtime::method_loadProperty(ExecutionEngine *param_1,Value *param_2,int param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *local_38;
  undefined8 *local_30;
  QString aQStack_28 [8];
  undefined *local_20;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  puVar6 = *(undefined8 **)(param_1 + 8);
  uVar2 = *(undefined8 *)(**(long **)(*(long *)(*(long *)param_1 + 0x18) + 8) + (long)param_3 * 8);
  *(undefined8 **)(param_1 + 8) = puVar6 + 1;
  *puVar6 = uVar2;
  puVar5 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar5 + 1;
  local_38 = puVar6;
  local_30 = puVar5;
  puVar3 = (undefined8 *)FUN_00214b08(param_2);
  if (puVar3 == (undefined8 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar3;
  }
  *puVar5 = uVar2;
  lVar4 = FUN_002127a0(&local_30);
  if (lVar4 == 0) {
    cVar1 = FUN_002234e8(param_2);
    if (cVar1 != '\0') {
      local_20 = &DAT_003939f0;
      FUN_001d6254(auStack_18,*local_38);
      QString::arg(auStack_10,&local_20,auStack_18,0,0x20);
      Value::toQStringNoThrow();
      QString::arg(aQStack_28,auStack_10,auStack_8,0,0x20);
      FUN_001be5ec(auStack_8);
      FUN_001be5ec(auStack_10);
      FUN_001be5ec(auStack_18);
      FUN_001be5ec(&local_20);
      uVar2 = ExecutionEngine::throwTypeError(param_1,aQStack_28);
      FUN_001be5ec(aQStack_28);
      goto LAB_002a9b28;
    }
    uVar2 = RuntimeHelpers::convertToObject(param_1,param_2);
    *puVar5 = uVar2;
    lVar4 = FUN_002127a0(&local_30);
    if (lVar4 == 0) {
      uVar2 = 0;
      goto LAB_002a9b28;
    }
  }
  uVar2 = FUN_001d62f8(&local_38);
  uVar2 = FUN_0021655c(puVar5,uVar2,0,0);
LAB_002a9b28:
  *(undefined8 **)(param_1 + 8) = puVar6;
  return uVar2;
}


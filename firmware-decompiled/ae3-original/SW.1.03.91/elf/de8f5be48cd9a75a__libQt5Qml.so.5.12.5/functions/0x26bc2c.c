// 功能：功能未能确认；可见对 QV4::PersistentValueStorage::getEngine、QV4::ExecutionEngine::catchException 的调用。
// rea decompile_all
// name: FUN_0026bc2c
// address: 0x26bc2c
// body: available
// range: 0x26bc2c-0x26bdab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026bc2c(undefined8 param_1,long param_2)

{
  code *pcVar1;
  PromiseObject *pPVar2;
  undefined8 uVar3;
  FunctionObject *pFVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ExecutionEngine *local_50;
  undefined8 local_48;
  undefined1 auStack_40 [16];
  undefined8 *local_30;
  Object *local_28;
  undefined1 auStack_20 [16];
  undefined8 *local_10;
  
  if (*(Value **)(param_2 + 0x28) == (Value *)0x0) {
    local_50 = (ExecutionEngine *)0x0;
  }
  else {
    local_50 = (ExecutionEngine *)
               QV4::PersistentValueStorage::getEngine(*(Value **)(param_2 + 0x28));
    local_48 = *(undefined8 *)(local_50 + 8);
    FUN_00214e20(auStack_40,&local_50,2,0,0);
    if (*(Value **)(param_2 + 0x18) != (Value *)0x0) {
      pPVar2 = QV4::Value::as<QV4::PromiseObject>(*(Value **)(param_2 + 0x18));
      uVar3 = FUN_0026b980(local_50,*(undefined8 *)pPVar2);
      puVar6 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar6 + 1;
      *puVar6 = uVar3;
      uVar3 = FUN_0026ba08(local_50,*(undefined8 *)pPVar2);
      puVar5 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar5 + 1;
      *puVar5 = uVar3;
      *local_30 = *puVar6;
      local_30[1] = *puVar5;
      if (*(Value **)(param_2 + 0x20) == (Value *)0x0) {
        local_28 = (Object *)0x0;
      }
      else {
        local_28 = QV4::Value::as<QV4::Object>(*(Value **)(param_2 + 0x20));
      }
      if (*(Value **)(param_2 + 0x28) == (Value *)0x0) {
        pFVar4 = (FunctionObject *)0x0;
      }
      else {
        pFVar4 = QV4::Value::as<QV4::FunctionObject_const>(*(Value **)(param_2 + 0x28));
      }
      FUN_00214e7c(pFVar4,auStack_40);
      if (local_50[0x10] != (ExecutionEngine)0x0) {
        FUN_00214e20(auStack_20,&local_50,1,0,0);
        uVar3 = QV4::ExecutionEngine::catchException(local_50,(QVector *)0x0);
        *local_10 = uVar3;
        uVar3 = FUN_0026de38(*(undefined8 *)(local_50 + 0x18));
        puVar5 = *(undefined8 **)(local_50 + 8);
        *(undefined8 **)(local_50 + 8) = puVar5 + 1;
        *puVar5 = uVar3;
        FUN_00214e7c(puVar5,auStack_20);
      }
      *(undefined8 *)(local_50 + 8) = local_48;
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x26bda4);
  (*pcVar1)();
}


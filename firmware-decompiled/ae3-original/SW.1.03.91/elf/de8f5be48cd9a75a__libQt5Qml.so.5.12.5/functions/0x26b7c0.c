// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newIdentifier 的调用。
// rea decompile_all
// name: FUN_0026b7c0
// address: 0x26b7c0
// body: available
// range: 0x26b7c0-0x26b97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026b7c0(long *param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  Value *this;
  ExecutionEngine *this_00;
  long lVar1;
  PromiseObject *pPVar2;
  undefined8 uVar3;
  FunctionObject *pFVar4;
  long *plVar5;
  undefined8 *puVar6;
  Value *local_40;
  undefined8 *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined *local_20 [2];
  long *local_10;
  Value *local_8;
  
  FUN_001c0778(&local_30,param_1);
  plVar5 = *(long **)(local_30 + 8);
  lVar1 = *(long *)(*param_1 + 0x40);
  *(long **)(local_30 + 8) = plVar5 + 1;
  *plVar5 = lVar1;
  if ((*(char *)(*param_1 + 0x48) == '\0') && (*(int *)(lVar1 + 0x30) == 0)) {
    FUN_00223574(&local_40,&local_30);
    this = local_40;
    if (param_4 == 1) {
      *(undefined8 *)local_40 = *param_3;
    }
    else {
      *(undefined8 *)local_40 = 0;
    }
    pPVar2 = QV4::Value::as<QV4::PromiseObject>(local_40);
    this_00 = local_30;
    if (pPVar2 == (PromiseObject *)0x0) {
      *(undefined1 *)(*param_1 + 0x48) = 1;
      *(undefined4 *)(*plVar5 + 0x30) = 2;
      *(undefined8 *)(*plVar5 + 0x18) = *(undefined8 *)this;
      FUN_0026b288(*plVar5,local_30);
    }
    else {
      pPVar2 = QV4::Value::as<QV4::PromiseObject>(this);
      local_20[0] = &DAT_00391190;
      uVar3 = QV4::ExecutionEngine::newIdentifier(this_00,(QString *)local_20);
      local_38 = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = local_38 + 1;
      *local_38 = uVar3;
      FUN_001be5ec((QString *)local_20);
      uVar3 = FUN_001d62f8(&local_38);
      local_20[0] = (undefined *)FUN_0021655c(pPVar2,uVar3,0,0);
      puVar6 = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = puVar6 + 1;
      pFVar4 = QV4::Value::as<QV4::FunctionObject>((Value *)local_20);
      if (pFVar4 == (FunctionObject *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined8 *)pFVar4;
      }
      *puVar6 = uVar3;
      FUN_00214e20((QString *)local_20,&local_30,2,0,0);
      *local_10 = *param_1;
      local_10[1] = 0;
      local_8 = local_40;
      FUN_00214e7c(puVar6,(QString *)local_20);
    }
  }
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return 0;
}


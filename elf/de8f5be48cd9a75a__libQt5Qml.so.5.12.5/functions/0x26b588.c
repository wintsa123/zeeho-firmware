// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newIdentifier、QV4::ExecutionEngine::catchException 的调用。
// rea decompile_all
// name: FUN_0026b588
// address: 0x26b588
// body: available
// range: 0x26b588-0x26b7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026b588(long *param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  Value *this;
  char cVar1;
  Object *pOVar2;
  FunctionObject *pFVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ExecutionEngine *pEVar8;
  undefined8 *puVar9;
  Value *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  lVar5 = *(long *)(*param_1 + 0x40);
  plVar7 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar7 + 1;
  *plVar7 = lVar5;
  if ((*(char *)(*param_1 + 0x48) != '\0') || (*(int *)(lVar5 + 0x30) != 0)) goto LAB_0026b740;
  *(undefined1 *)(*param_1 + 0x48) = 1;
  FUN_00223574(&local_38,&local_10);
  this = local_38;
  if (param_4 == 1) {
    *(undefined8 *)local_38 = *param_3;
  }
  else {
    *(undefined8 *)local_38 = 0;
  }
  cVar1 = FUN_00212538(local_38);
  pEVar8 = local_10;
  if (cVar1 == '\0') {
    *(undefined4 *)(*plVar7 + 0x30) = 1;
    uVar6 = *(undefined8 *)this;
  }
  else {
    pOVar2 = QV4::Value::as<QV4::Object>(this);
    local_18 = &DAT_00391168;
    uVar6 = QV4::ExecutionEngine::newIdentifier(pEVar8,(QString *)&local_18);
    local_30 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_30 + 1;
    *local_30 = uVar6;
    FUN_001be5ec((QString *)&local_18);
    uVar6 = FUN_001d62f8(&local_30);
    local_18 = (undefined *)FUN_0021655c(pOVar2,uVar6,0,0);
    puVar9 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar9 + 1;
    local_28 = puVar9;
    pFVar3 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_18);
    pEVar8 = local_10;
    if (pFVar3 == (FunctionObject *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)pFVar3;
    }
    *puVar9 = uVar6;
    if (local_10[0x10] != (ExecutionEngine)0x0) {
      local_18 = (undefined *)QV4::ExecutionEngine::catchException(local_10,(QVector *)0x0);
      FUN_00214bc4(&local_20,&local_10,(QString *)&local_18);
      *(undefined4 *)(*plVar7 + 0x30) = 2;
      *(undefined8 *)(*plVar7 + 0x18) = *local_20;
      FUN_0026b288(*plVar7,local_10);
      goto LAB_0026b740;
    }
    lVar5 = FUN_00223790(&local_28);
    if (lVar5 != 0) {
      uVar6 = QV4::ExecutionEngine::getPromiseReactionHandler(pEVar8);
      uVar4 = FUN_00223790(&local_28);
      FUN_0026a890(uVar6,local_10,plVar7,pOVar2,uVar4);
      goto LAB_0026b740;
    }
    *(undefined4 *)(*plVar7 + 0x30) = 1;
    uVar6 = *(undefined8 *)local_38;
  }
  *(undefined8 *)(*plVar7 + 0x18) = uVar6;
  FUN_0026b17c(*plVar7,pEVar8);
LAB_0026b740:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return 0;
}


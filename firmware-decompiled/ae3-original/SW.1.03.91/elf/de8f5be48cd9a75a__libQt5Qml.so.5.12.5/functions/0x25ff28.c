// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_0025ff28
// address: 0x25ff28
// body: available
// range: 0x25ff28-0x260207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025ff28(undefined8 param_1,Value *param_2,undefined8 *param_3,int param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  TypedArray *pTVar3;
  long lVar4;
  undefined8 uVar5;
  QString *pQVar6;
  ulong uVar7;
  ulong *puVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  long *local_48;
  long *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  ulong *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar9 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar9 + 1;
  local_48 = plVar9;
  if ((param_2 == (Value *)0x0) ||
     (pTVar3 = QV4::Value::as<QV4::TypedArray>(param_2), pTVar3 == (TypedArray *)0x0)) {
    lVar11 = 0;
  }
  else {
    lVar11 = *(long *)pTVar3;
  }
  *plVar9 = lVar11;
  lVar4 = FUN_00262ab8(&local_48);
  if ((lVar4 == 0) || (*(long *)(*(long *)(lVar11 + 0x18) + 0x18) == 0)) {
    uVar5 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    uVar2 = FUN_00262a80(plVar9);
    if (param_4 == 0) {
      local_18 = (undefined8 *)0x0;
    }
    else {
      local_18 = (undefined8 *)*param_3;
    }
    FUN_00223590(&local_40,&local_10,(QString *)&local_18);
    local_38 = &QArrayData::shared_null;
    if (*local_40 == 0) {
      local_38 = (undefined8 *)&DAT_0038f960;
      local_18 = &QArrayData::shared_null;
    }
    else {
      QV4::Value::toQString();
      puVar1 = local_38;
      local_38 = local_18;
      local_18 = puVar1;
    }
    FUN_001be5ec((QString *)&local_18);
    if (uVar2 == 0) {
      local_18 = &QArrayData::shared_null;
      uVar5 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_18);
      pQVar6 = (QString *)&local_18;
    }
    else {
      local_30 = &QArrayData::shared_null;
      local_18 = (undefined8 *)&DAT_0038f980;
      uVar5 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_18);
      local_28 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = local_28 + 1;
      *local_28 = uVar5;
      FUN_001be5ec((QString *)&local_18);
      uVar5 = FUN_001d62f8(&local_28);
      plVar9 = local_48;
      uVar7 = FUN_0021655c(local_48,uVar5,0,0);
      puVar8 = *(ulong **)(local_10 + 8);
      *(ulong **)(local_10 + 8) = puVar8 + 1;
      *puVar8 = uVar7;
      if ((uVar7 >> 0x20 != 0x28000) && (uVar7 != 0)) {
        QV4::Value::toQString();
        puVar1 = local_30;
        local_30 = local_18;
        local_18 = puVar1;
        FUN_001be5ec((QString *)&local_18);
      }
      pQVar6 = (QString *)&local_30;
      FUN_00223574(&local_20,&local_10);
      for (uVar10 = 1; uVar10 != uVar2; uVar10 = uVar10 + 1) {
        QString::append(pQVar6);
        local_18 = (undefined8 *)FUN_0022352c((double)uVar10);
        uVar5 = FUN_0021e0e8((QString *)&local_18,local_10);
        *local_28 = uVar5;
        uVar5 = FUN_001d62f8(&local_28);
        uVar7 = FUN_0021655c(plVar9,uVar5,0,0);
        *local_20 = uVar7;
        if (local_10[0x10] != (ExecutionEngine)0x0) {
          uVar5 = 0;
          goto LAB_0026005c;
        }
        if ((uVar7 >> 0x20 != 0x28000) && (uVar7 != 0)) {
          QV4::Value::toQString();
          QString::append(pQVar6);
          FUN_001be5ec((QString *)&local_18);
        }
      }
      uVar5 = QV4::ExecutionEngine::newString(local_10,pQVar6);
    }
LAB_0026005c:
    FUN_001be5ec(pQVar6);
    FUN_001be5ec(&local_38);
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}


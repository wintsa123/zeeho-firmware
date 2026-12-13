// 功能：功能未能确认；可见对 RuntimeHelpers::convertToObject、Value::toQStringNoThrow 的调用。
// rea decompile_all
// name: QV4::Runtime::method_callProperty
// address: 0x2aaa94
// body: available
// range: 0x2aaa94-0x2aad3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_callProperty(QV4::ExecutionEngine*, QV4::Value*, int, QV4::Value*, int) */

undefined8
QV4::Runtime::method_callProperty
          (ExecutionEngine *param_1,Value *param_2,int param_3,Value *param_4,int param_5)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  FunctionObject *pFVar6;
  Value *pVVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  QString aQStack_30 [8];
  undefined *local_28;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 *local_10;
  undefined1 *puStack_8;
  
  uVar10 = -(ulong)((uint)param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_3 << 3;
  puVar8 = *(undefined8 **)(param_1 + 8);
  uVar2 = *(undefined8 *)(**(long **)(*(long *)(*(long *)param_1 + 0x18) + 8) + uVar10);
  *(undefined8 **)(param_1 + 8) = puVar8 + 1;
  *puVar8 = uVar2;
  puVar9 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar9 + 1;
  local_48 = puVar8;
  local_40 = puVar9;
  if ((param_2 == (Value *)0x0) ||
     (puVar3 = (undefined8 *)FUN_00214b08(param_2), puVar3 == (undefined8 *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar3;
  }
  *puVar9 = uVar2;
  lVar4 = FUN_002127a0(&local_40);
  if (lVar4 == 0) {
    cVar1 = FUN_002234e8(param_2);
    if (cVar1 == '\0') {
      cVar1 = FUN_001c05cc(param_2);
      if (cVar1 == '\0') {
        uVar2 = RuntimeHelpers::convertToObject(param_1,param_2);
        *local_40 = uVar2;
        if (param_1[0x10] != (ExecutionEngine)0x0) {
          uVar2 = 0;
          goto LAB_002aabb4;
        }
        pVVar7 = (Value *)FUN_002127a0(&local_40);
        if ((*(byte *)(**(long **)(*(long *)param_1 + 0x18) + 0x2c) & 1) == 0) {
          param_2 = pVVar7;
        }
      }
      else {
        *local_40 = *(undefined8 *)(**(long **)param_2 + 0x20);
      }
      goto LAB_002aac00;
    }
    local_28 = &DAT_00393a48;
    FUN_001d6254(auStack_20,*local_48);
    Value::toQStringNoThrow();
    local_10 = auStack_20;
    puStack_8 = auStack_18;
    QString::multiArg((int)&local_28,(QString **)0x2);
    FUN_001be5ec(auStack_18);
  }
  else {
LAB_002aac00:
    uVar2 = FUN_002127a0(&local_40);
    uVar5 = FUN_001d62f8(&local_48);
    local_10 = (undefined1 *)FUN_0021655c(uVar2,uVar5,0,0);
    puVar9 = *(undefined8 **)(param_1 + 8);
    *(undefined8 **)(param_1 + 8) = puVar9 + 1;
    local_38 = puVar9;
    pFVar6 = Value::as<QV4::FunctionObject>((Value *)&local_10);
    if (pFVar6 == (FunctionObject *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)pFVar6;
    }
    *puVar9 = uVar2;
    lVar4 = FUN_00223790(&local_38);
    if (lVar4 != 0) {
      uVar2 = FUN_00218594(puVar9,param_2,param_4,param_5);
      goto LAB_002aabb4;
    }
    local_28 = &DAT_00393aa0;
    FUN_001d6254(auStack_20,
                 *(undefined8 *)(**(long **)(*(long *)(*(long *)param_1 + 0x18) + 8) + uVar10));
    Value::toQStringNoThrow();
    local_10 = auStack_20;
    puStack_8 = auStack_18;
    QString::multiArg((int)&local_28,(QString **)0x2);
    FUN_001be5ec(auStack_18);
  }
  FUN_001be5ec(auStack_20);
  FUN_001be5ec(&local_28);
  uVar2 = ExecutionEngine::throwTypeError(param_1,aQStack_30);
  FUN_001be5ec(aQStack_30);
LAB_002aabb4:
  *(undefined8 **)(param_1 + 8) = puVar8;
  return uVar2;
}


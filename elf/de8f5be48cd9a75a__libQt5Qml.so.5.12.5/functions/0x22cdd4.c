// 功能：FunctionObject：创建 BuiltinFunction。
// rea decompile_all
// name: QV4::FunctionObject::createBuiltinFunction
// address: 0x22cdd4
// body: available
// range: 0x22cdd4-0x22cf83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::FunctionObject::createBuiltinFunction(QV4::ExecutionEngine*, QV4::StringOrSymbol*, unsigned
   long long (*)(QV4::FunctionObject const*, QV4::Value const*, QV4::Value const*, int), int) */

undefined8
QV4::FunctionObject::createBuiltinFunction
          (ExecutionEngine *param_1,StringOrSymbol *param_2,
          _func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *param_3,int param_4)

{
  String *pSVar1;
  undefined8 uVar2;
  long lVar3;
  Data *this;
  ExecutionContext *pEVar4;
  Value *pVVar5;
  undefined8 *puVar6;
  Object *this_00;
  undefined8 uVar7;
  undefined2 local_58 [4];
  undefined2 local_50 [4];
  Value *local_48;
  undefined8 *local_40;
  QString aQStack_38 [8];
  undefined1 auStack_30 [16];
  undefined2 *local_20;
  undefined1 *puStack_18;
  Value *local_10;
  undefined2 *local_8;
  
  pVVar5 = *(Value **)(param_1 + 8);
  *(Value **)(param_1 + 8) = pVVar5 + 8;
  local_48 = pVVar5;
  if ((param_2 == (StringOrSymbol *)0x0) ||
     (pSVar1 = Value::as<QV4::String>((Value *)param_2), pSVar1 == (String *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)pSVar1;
  }
  *(undefined8 *)pVVar5 = uVar2;
  lVar3 = FUN_001d62f8(&local_48);
  if (lVar3 == 0) {
    local_58[0] = 0x5b;
    puVar6 = *(undefined8 **)(*(long *)param_2 + 8);
    if (puVar6 == (undefined8 *)0x0) {
      local_40 = &QArrayData::shared_null;
    }
    else {
      FUN_001b9930(puVar6);
      local_40 = puVar6;
    }
    QString::midRef((int)&local_40,1);
    local_20 = local_58;
    local_50[0] = 0x5d;
    local_8 = local_50;
    puStack_18 = auStack_30;
    local_10 = (Value *)&local_20;
    FUN_0022e6e4(aQStack_38,&local_10);
    uVar2 = ExecutionEngine::newString(param_1,aQStack_38);
    *(undefined8 *)pVVar5 = uVar2;
    FUN_001be5ec(aQStack_38);
    FUN_001be5ec(&local_40);
  }
  pEVar4 = *(ExecutionContext **)(param_1 + 0x408);
  lVar3 = *(long *)*(MemoryManager **)(param_1 + 0x18);
  local_10 = local_48;
  uVar7 = *(undefined8 *)(lVar3 + 8);
  this = MemoryManager::allocateObject<QV4::FunctionObject>(*(MemoryManager **)(param_1 + 0x18));
  puVar6 = *(undefined8 **)(lVar3 + 8);
  *(undefined8 **)(lVar3 + 8) = puVar6 + 1;
  *puVar6 = this;
  pSVar1 = (String *)FUN_001d62f8(&local_10);
  Heap::FunctionObject::init((FunctionObject *)this,pEVar4,pSVar1,param_3);
  uVar2 = *puVar6;
  *(undefined8 *)(lVar3 + 8) = uVar7;
  this_00 = *(Object **)(param_1 + 8);
  *(Object **)(param_1 + 8) = this_00 + 8;
  *(undefined8 *)this_00 = uVar2;
  local_20 = (undefined2 *)((ulong)(uint)param_4 | 0x3800000000000);
  Object::defineReadonlyConfigurableProperty
            (this_00,(StringOrSymbol *)(*(long *)(param_1 + 0x420) + 0x60),(Value *)&local_20);
  uVar2 = *(undefined8 *)this_00;
  *(Value **)(param_1 + 8) = pVVar5;
  return uVar2;
}


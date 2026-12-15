// 功能：功能未能确认；可见对 QString::midRef、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: QV4::Object::defineAccessorProperty
// address: 0x23985c
// body: available
// range: 0x23985c-0x239b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::defineAccessorProperty(QV4::StringOrSymbol*, unsigned long long
   (*)(QV4::FunctionObject const*, QV4::Value const*, QV4::Value const*, int), unsigned long long
   (*)(QV4::FunctionObject const*, QV4::Value const*, QV4::Value const*, int)) */

void __thiscall
QV4::Object::defineAccessorProperty
          (Object *this,StringOrSymbol *param_1,
          _func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *param_2,
          _func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  StringOrSymbol *pSVar3;
  undefined2 *puVar4;
  undefined8 *puVar5;
  ExecutionEngine *this_00;
  undefined2 local_68 [4];
  undefined2 local_60 [4];
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  ExecutionEngine *local_40;
  undefined8 uStack_38;
  undefined2 *local_30 [2];
  undefined2 *local_20;
  undefined8 *puStack_18;
  undefined2 **local_10;
  undefined8 **local_8;
  
  this_00 = *(ExecutionEngine **)(**(long **)this + 8);
  uStack_38 = *(undefined8 *)(this_00 + 8);
  local_40 = this_00;
  FUN_0022de24(&local_58,&local_40);
  local_50 = *(undefined8 **)(*(long *)param_1 + 8);
  if (local_50 == (undefined8 *)0x0) {
    local_50 = &QArrayData::shared_null;
  }
  else {
    FUN_001b9930(local_50);
  }
  if (*(short *)((long)local_50 + local_50[2]) == 0x40) {
    local_68[0] = 0x5b;
    QString::midRef((int)&local_50,1);
    local_20 = local_68;
    local_60[0] = 0x5d;
    local_10 = &local_20;
    local_8 = (undefined8 **)local_60;
    puStack_18 = local_30;
    FUN_0022e6e4(&local_48,&local_10);
    puVar1 = local_50;
    local_50 = local_48;
    local_48 = puVar1;
    FUN_001be5ec(&local_48);
  }
  if (param_2 == (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0) {
    *local_58 = 0;
  }
  else {
    local_30[0] = (undefined2 *)QString::fromLatin1_helper("get ",4);
    local_10 = local_30;
    local_8 = &local_50;
    FUN_00239bd0((QString *)&local_20,&local_10);
    uVar2 = ExecutionEngine::newString(this_00,(QString *)&local_20);
    local_48 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = local_48 + 1;
    *local_48 = uVar2;
    FUN_001be5ec((QString *)&local_20);
    FUN_001be5ec(local_30);
    pSVar3 = (StringOrSymbol *)FUN_001d62f8(&local_48);
    puVar1 = local_58;
    puVar4 = (undefined2 *)FunctionObject::createBuiltinFunction(this_00,pSVar3,param_2,0);
    local_10 = *(undefined2 ***)(local_40 + 8);
    *(undefined2 ***)(local_40 + 8) = local_10 + 1;
    *local_10 = puVar4;
    puVar5 = (undefined8 *)FUN_00223790(&local_10);
    if (puVar5 == (undefined8 *)0x0) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = *puVar5;
    }
  }
  if (param_3 == (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0) {
    local_58[1] = 0;
  }
  else {
    local_30[0] = (undefined2 *)QString::fromLatin1_helper("set ",4);
    local_10 = local_30;
    local_8 = &local_50;
    FUN_00239bd0((QString *)&local_20,&local_10);
    uVar2 = ExecutionEngine::newString(this_00,(QString *)&local_20);
    local_48 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = local_48 + 1;
    *local_48 = uVar2;
    FUN_001be5ec((QString *)&local_20);
    FUN_001be5ec(local_30);
    pSVar3 = (StringOrSymbol *)FUN_001d62f8(&local_48);
    puVar1 = local_58;
    puVar4 = (undefined2 *)FunctionObject::createBuiltinFunction(this_00,pSVar3,param_3,0);
    local_10 = *(undefined2 ***)(local_40 + 8);
    *(undefined2 ***)(local_40 + 8) = local_10 + 1;
    *local_10 = puVar4;
    puVar5 = (undefined8 *)FUN_00223790(&local_10);
    if (puVar5 == (undefined8 *)0x0) {
      puVar1[1] = 0;
    }
    else {
      puVar1[1] = *puVar5;
    }
  }
  insertMember(this,param_1,local_58,0xffffffd9);
  FUN_001be5ec(&local_50);
  *(undefined8 *)(local_40 + 8) = uStack_38;
  return;
}


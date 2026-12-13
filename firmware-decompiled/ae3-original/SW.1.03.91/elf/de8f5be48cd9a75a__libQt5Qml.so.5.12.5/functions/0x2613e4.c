// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyProperty、QV4::Object::defineReadonlyConfigurableProperty 的调用。
// rea decompile_all
// name: FUN_002613e4
// address: 0x2613e4
// body: available
// range: 0x2613e4-0x261bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002613e4(Value *param_1,ExecutionEngine *param_2,Object *param_3)

{
  undefined8 uVar1;
  Object *pOVar2;
  StringOrSymbol *pSVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 local_20 [8];
  Value *local_18;
  undefined8 *local_10;
  undefined *local_8;
  
  uVar5 = *(undefined8 *)(param_2 + 8);
  QV4::Object::defineReadonlyProperty(param_3,(String *)(*(long *)(param_2 + 0x420) + 0x68),param_1)
  ;
  local_8 = (undefined *)0x3800000000000;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  local_8 = &DAT_0038fab0;
  uVar1 = QV4::ExecutionEngine::newString(param_2,(QString *)&local_8);
  local_18 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = local_18 + 8;
  *(undefined8 *)local_18 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0xe0),local_18);
  local_8 = &DAT_0038fae0;
  uVar1 = QV4::ExecutionEngine::newString(param_2,(QString *)&local_8);
  *(undefined8 *)local_18 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  uVar1 = FUN_001d62f8(&local_18);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_3,uVar1,FUN_00261bc0,0,(ulong)local_8 & 0xff);
  QV4::Object::addSymbolSpecies(param_3);
  local_8 = &DAT_0038fb00;
  QV4::Object::defineAccessorProperty
            ((Object *)param_1,(QString *)&local_8,FUN_0025fd24,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fb28;
  QV4::Object::defineAccessorProperty
            ((Object *)param_1,(QString *)&local_8,FUN_0025fd6c,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fb58;
  QV4::Object::defineAccessorProperty
            ((Object *)param_1,(QString *)&local_8,FUN_0025fdd0,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fb88;
  QV4::Object::defineAccessorProperty
            ((Object *)param_1,(QString *)&local_8,FUN_0025fe34,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fbb0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025dfb8,2,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fbe0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_00261d14,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fc08;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025e980,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fc30;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025e168,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fc58;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_00260314,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fc80;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025eb68,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fca8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025ed24,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fcd8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025eefc,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fd00;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025e334,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fd30;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025e480,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fd58;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025ff28,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fd80;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_00261dec,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fda8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025e69c,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fdd8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_00260544,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fdf8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025f084,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fe20;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025f28c,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fe50;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025e840,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fe78;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025f490,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fea0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_0025f648,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fec0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_00260710,2,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038fee8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,(Value *)&local_8,FUN_00260924,2,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  lVar4 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty
            ((Object *)param_1,lVar4 + 0x100,FUN_0025fb14,0,(ulong)local_8 & 0xff);
  local_8 = (undefined *)
            FUN_0021655c(*(long *)(param_2 + 0x408) + 0x28,*(long *)(param_2 + 0x420) + 0xf8,0,0);
  puVar6 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = puVar6 + 1;
  pOVar2 = QV4::Value::as<QV4::Object>((Value *)&local_8);
  if (pOVar2 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)pOVar2;
  }
  *puVar6 = uVar1;
  lVar4 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  FUN_002235c4(param_1,lVar4 + 0xf8,puVar6,(ulong)local_8 & 0xff);
  local_8 = &DAT_0038ff18;
  uVar1 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  local_10 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = local_10 + 1;
  *local_10 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  pSVar3 = (StringOrSymbol *)FUN_001d62f8(&local_10);
  uVar1 = QV4::FunctionObject::createBuiltinFunction(param_2,pSVar3,FUN_00261ec0,0);
  puVar6 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = puVar6 + 1;
  *puVar6 = uVar1;
  local_8 = &DAT_0038ff40;
  FUN_0021c850(local_20,4);
  QV4::Object::defineDefaultProperty((Object *)param_1,(Value *)&local_8,puVar6,local_20[0]);
  FUN_001be5ec((Value *)&local_8);
  lVar4 = *(long *)(param_2 + 0x428);
  FUN_0021c850((Value *)&local_8,4);
  FUN_002235c4(param_1,lVar4 + 0x10,puVar6,(ulong)local_8 & 0xff);
  QV4::Object::defineAccessorProperty
            ((Object *)param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x428) + 0x48),FUN_0025fea4,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  *(undefined8 *)(param_2 + 8) = uVar5;
  return;
}


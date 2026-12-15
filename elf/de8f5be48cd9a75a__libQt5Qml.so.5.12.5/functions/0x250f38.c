// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyConfigurableProperty、QV4::Object::defineReadonlyProperty 的调用。
// rea decompile_all
// name: FUN_00250f38
// address: 0x250f38
// body: available
// range: 0x250f38-0x2512bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00250f38(Object *param_1,ExecutionEngine *param_2,Object *param_3)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  Value *pVVar4;
  Value *pVVar5;
  StringOrSymbol *pSVar6;
  undefined8 *puVar7;
  undefined1 local_10 [8];
  undefined *local_8;
  
  pVVar5 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar5 + 8;
  *(undefined8 *)pVVar5 = 0;
  local_8 = (undefined *)0x3800000000000;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  lVar3 = *(long *)(param_2 + 0x420);
  *(undefined8 *)pVVar5 = *(undefined8 *)param_1;
  QV4::Object::defineReadonlyProperty(param_3,(String *)(lVar3 + 0x68),pVVar5);
  QV4::Object::addSymbolSpecies(param_3);
  lVar3 = *(long *)(param_2 + 0x420);
  if (param_3 == (Object *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)param_3;
  }
  *(undefined8 *)pVVar5 = uVar2;
  FUN_0021c850((Value *)&local_8,4);
  FUN_002235c4(param_1,lVar3 + 0x70,pVVar5,(ulong)local_8 & 0xff);
  local_8 = &DAT_0038e6b8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_002518dc,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e6d8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00251984,0,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e700;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00251a14,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e728;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00251dac,0,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e750;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00251c1c,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e778;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00251ab8,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e798;
  QV4::Object::defineAccessorProperty
            (param_1,(QString *)&local_8,FUN_00251b5c,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e7c0;
  uVar2 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  pSVar6 = *(StringOrSymbol **)(param_2 + 8);
  *(StringOrSymbol **)(param_2 + 8) = pSVar6 + 8;
  *(undefined8 *)pSVar6 = uVar2;
  FUN_001be5ec((Value *)&local_8);
  cVar1 = FUN_001c05cc(pSVar6);
  if (cVar1 == '\0') {
    pSVar6 = (StringOrSymbol *)0x0;
  }
  uVar2 = QV4::FunctionObject::createBuiltinFunction(param_2,pSVar6,FUN_00251e80,0);
  puVar7 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = puVar7 + 1;
  *puVar7 = uVar2;
  local_8 = &DAT_0038e7e8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,puVar7,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e810;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,puVar7,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  lVar3 = *(long *)(param_2 + 0x428);
  FUN_0021c850((Value *)&local_8,4);
  FUN_002235c4(param_1,lVar3 + 0x10,puVar7,(ulong)local_8 & 0xff);
  local_8 = (undefined *)QString::fromLatin1_helper("Set",3);
  uVar2 = QV4::ExecutionEngine::newString(param_2,(QString *)&local_8);
  pVVar4 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar4 + 8;
  *(undefined8 *)pVVar4 = uVar2;
  FUN_001be5ec((Value *)&local_8);
  QV4::Object::defineReadonlyConfigurableProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x428) + 0x48),pVVar4);
  *(Value **)(param_2 + 8) = pVVar5;
  return;
}


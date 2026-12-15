// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyConfigurableProperty、QV4::Object::defineReadonlyProperty 的调用。
// rea decompile_all
// name: FUN_00220df8
// address: 0x220df8
// body: available
// range: 0x220df8-0x2218c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00220df8(Object *param_1,ExecutionEngine *param_2,Object *param_3)

{
  InternalClass *this;
  undefined8 uVar1;
  StringOrSymbol *pSVar2;
  long lVar3;
  undefined8 *puVar4;
  Value *pVVar5;
  Value *pVVar6;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined *local_8;
  
  pVVar6 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar6 + 8;
  *(undefined8 *)pVVar6 = 0;
  local_8 = (undefined *)0x3800000000001;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  lVar3 = *(long *)(param_2 + 0x420);
  *(undefined8 *)pVVar6 = *(undefined8 *)param_1;
  QV4::Object::defineReadonlyProperty(param_3,(String *)(lVar3 + 0x68),pVVar6);
  local_8 = &DAT_00389130;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_3,(Value *)&local_8,FUN_0021e60c,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389158;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_3,(Value *)&local_8,FUN_00222778,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389178;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_3,(Value *)&local_8,FUN_00222a8c,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  QV4::Object::addSymbolSpecies(param_3);
  this = *(InternalClass **)(param_2 + 700);
  if (*(undefined1 **)(this + 0x10) != QV4::Object::static_vtbl) {
    this = (InternalClass *)
           QV4::Heap::InternalClass::changeVTableImpl(this,(VTable *)QV4::Object::static_vtbl);
  }
  puVar4 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = puVar4 + 1;
  *puVar4 = this;
  uVar1 = QV4::ExecutionEngine::newObject(param_2,this);
  pVVar5 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar5 + 8;
  *(undefined8 *)pVVar5 = uVar1;
  local_18 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = local_18 + 1;
  *local_18 = 0;
  local_8 = &DAT_003891a0;
  if (param_3 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)param_3;
  }
  *(undefined8 *)pVVar6 = uVar1;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,pVVar6,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  lVar3 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar3 + 0xf8,FUN_00222934,0,(ulong)local_8 & 0xff);
  lVar3 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar3 + 0x100,FUN_00220c14,0,(ulong)local_8 & 0xff);
  local_8 = &DAT_003891d0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00221fd8,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003891f8;
  uVar1 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  *local_18 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  uVar1 = FUN_001d62f8(&local_18);
  local_8 = (undefined *)0x3000000000001;
  FUN_002165d4(pVVar5,uVar1,(Value *)&local_8,0);
  uVar1 = FUN_001d62f8(&local_18);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,uVar1,FUN_002222e0,2,(ulong)local_8 & 0xff);
  local_8 = &DAT_00389228;
  uVar1 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  *local_18 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  uVar1 = FUN_001d62f8(&local_18);
  local_8 = (undefined *)0x3000000000001;
  FUN_002165d4(pVVar5,uVar1,(Value *)&local_8,0);
  uVar1 = FUN_001d62f8(&local_18);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,uVar1,FUN_00223260,0,(ulong)local_8 & 0xff);
  local_8 = &DAT_00389250;
  uVar1 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  *local_18 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  uVar1 = FUN_001d62f8(&local_18);
  local_8 = (undefined *)0x3000000000001;
  FUN_002165d4(pVVar5,uVar1,(Value *)&local_8,0);
  uVar1 = FUN_001d62f8(&local_18);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,uVar1,FUN_00222530,1,(ulong)local_8 & 0xff);
  local_8 = &DAT_00389278;
  uVar1 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  *local_18 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  uVar1 = FUN_001d62f8(&local_18);
  local_8 = (undefined *)0x3000000000001;
  FUN_002165d4(pVVar5,uVar1,(Value *)&local_8,0);
  uVar1 = FUN_001d62f8(&local_18);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,uVar1,FUN_0021f644,1,(ulong)local_8 & 0xff);
  local_8 = &DAT_003892a0;
  uVar1 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  *local_18 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  uVar1 = FUN_001d62f8(&local_18);
  local_8 = (undefined *)0x3000000000001;
  FUN_002165d4(pVVar5,uVar1,(Value *)&local_8,0);
  uVar1 = FUN_001d62f8(&local_18);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,uVar1,FUN_0021f7d8,1,(ulong)local_8 & 0xff);
  local_8 = &DAT_003892d0;
  uVar1 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  *local_18 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  uVar1 = FUN_001d62f8(&local_18);
  local_8 = (undefined *)0x3000000000001;
  FUN_002165d4(pVVar5,uVar1,(Value *)&local_8,0);
  uVar1 = FUN_001d62f8(&local_18);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,uVar1,FUN_0021ea3c,1,(ulong)local_8 & 0xff);
  local_8 = &DAT_00389300;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00221bec,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389328;
  uVar1 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  *local_18 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  uVar1 = FUN_001d62f8(&local_18);
  local_8 = (undefined *)0x3000000000001;
  FUN_002165d4(pVVar5,uVar1,(Value *)&local_8,0);
  uVar1 = FUN_001d62f8(&local_18);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,uVar1,FUN_00223314,0,(ulong)local_8 & 0xff);
  local_8 = &DAT_00389350;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021e7c0,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389370;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002218c4,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389398;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002203d4,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003893c0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021ed10,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003893e8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021f480,2,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389410;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021e964,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389438;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002205b4,2,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389460;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021efa4,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389488;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021f1d4,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003894b0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021eb80,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003894e0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021f988,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389508;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021fb30,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389530;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021fcc8,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389558;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00220a00,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00389578;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0021fe28,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003895a0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00220004,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003895c8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002201ec,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003895f8;
  uVar1 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  local_10 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = local_10 + 1;
  *local_10 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  pSVar2 = (StringOrSymbol *)FUN_001d62f8(&local_10);
  uVar1 = QV4::FunctionObject::createBuiltinFunction(param_2,pSVar2,FUN_002233c4,0);
  puVar4 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = puVar4 + 1;
  *puVar4 = uVar1;
  *(undefined8 *)(*(long *)(param_2 + 0x408) + 0x30) = uVar1;
  uVar1 = FUN_001d62f8(&local_10);
  local_8 = (undefined *)0x3000000000001;
  FUN_002165d4(pVVar5,uVar1,(Value *)&local_8,0);
  uVar1 = FUN_001d62f8(&local_10);
  FUN_0021c850((Value *)&local_8,4);
  FUN_002235c4(param_1,uVar1,puVar4,(ulong)local_8 & 0xff);
  lVar3 = *(long *)(param_2 + 0x428);
  FUN_0021c850((Value *)&local_8,4);
  FUN_002235c4(param_1,lVar3 + 0x10,puVar4,(ulong)local_8 & 0xff);
  QV4::Object::defineReadonlyConfigurableProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x428) + 0x50),pVVar5);
  *(Value **)(param_2 + 8) = pVVar6;
  return;
}


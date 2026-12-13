// 功能：QQmlDelegateModelItemMetaType：初始化 Prototype。
// rea decompile_all
// name: QQmlDelegateModelItemMetaType::initializePrototype
// address: 0x34cb7c
// body: available
// range: 0x34cb7c-0x34d157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelItemMetaType::initializePrototype() */

void __thiscall
QQmlDelegateModelItemMetaType::initializePrototype(QQmlDelegateModelItemMetaType *this)

{
  QQmlDelegateModelItemMetaType *pQVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ExecutionEngine *this_00;
  Object *this_01;
  undefined8 uVar7;
  int iVar8;
  undefined8 *local_38;
  undefined8 *local_30;
  long local_28;
  undefined4 local_20 [2];
  char *local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  this_00 = *(ExecutionEngine **)(this + 0x28);
  uVar4 = *(undefined8 *)(this_00 + 8);
  uVar5 = QV4::ExecutionEngine::newObject(this_00);
  this_01 = *(Object **)(this_00 + 8);
  *(Object **)(this_00 + 8) = this_01 + 8;
  *(undefined8 *)this_01 = uVar5;
  local_10 = (undefined4 *)&DAT_003a29f0;
  QV4::Object::defineAccessorProperty
            (this_01,(QString *)&local_10,FUN_0034c530,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_10);
  local_10 = (undefined4 *)&DAT_003a2a18;
  QV4::Object::defineAccessorProperty(this_01,(QString *)&local_10,FUN_0034b4e8,FUN_00350cb8);
  FUN_001be5ec((QString *)&local_10);
  local_38 = *(undefined8 **)(this_00 + 8);
  *(undefined8 **)(this_00 + 8) = local_38 + 1;
  *local_38 = 0;
  puVar6 = *(undefined8 **)(this_00 + 8);
  *(undefined8 **)(this_00 + 8) = puVar6 + 2;
  *puVar6 = 0;
  puVar6[1] = 0;
  local_10 = (undefined4 *)&DAT_003a2a40;
  uVar5 = QV4::ExecutionEngine::newString(*(ExecutionEngine **)(this + 0x28),(QString *)&local_10);
  *local_38 = uVar5;
  FUN_001be5ec((QString *)&local_10);
  local_30 = *(undefined8 **)(this_00 + 8);
  *(undefined8 **)(this_00 + 8) = local_30 + 1;
  *local_30 = 0;
  uVar7 = *(undefined8 *)(this_00 + 0x408);
  uVar5 = FUN_00355e08(uVar7,0x1e,&LAB_00348ca4);
  *local_30 = uVar5;
  uVar5 = FUN_00223790(&local_30);
  FUN_003548c8(puVar6,uVar5);
  puVar6[1] = 0;
  uVar5 = FUN_001d62f8(&local_38);
  QV4::Object::insertMember(this_01,uVar5,puVar6,0xffffffd1);
  local_10 = (undefined4 *)&DAT_003a2a78;
  uVar5 = QV4::ExecutionEngine::newString(*(ExecutionEngine **)(this + 0x28),(QString *)&local_10);
  *local_38 = uVar5;
  FUN_001be5ec((QString *)&local_10);
  uVar5 = FUN_00355e08(uVar7,1,&LAB_00348ca4);
  *local_30 = uVar5;
  uVar5 = FUN_00223790(&local_30);
  FUN_003548c8(puVar6,uVar5);
  uVar5 = FUN_00355e08(uVar7,1,FUN_003504e8);
  *local_30 = uVar5;
  uVar5 = FUN_00223790(&local_30);
  FUN_003548c8(puVar6 + 1,uVar5);
  uVar5 = FUN_001d62f8(&local_38);
  QV4::Object::insertMember(this_01,uVar5,puVar6,0xffffffd1);
  local_10 = (undefined4 *)&DAT_003a2aa0;
  uVar5 = QV4::ExecutionEngine::newString(*(ExecutionEngine **)(this + 0x28),(QString *)&local_10);
  *local_38 = uVar5;
  FUN_001be5ec((QString *)&local_10);
  uVar5 = FUN_00355e08(uVar7,2,&LAB_00348ca4);
  *local_30 = uVar5;
  uVar5 = FUN_00223790(&local_30);
  FUN_003548c8(puVar6,uVar5);
  uVar5 = FUN_00355e08(uVar7,2,FUN_003504e8);
  *local_30 = uVar5;
  uVar5 = FUN_00223790(&local_30);
  FUN_003548c8(puVar6 + 1,uVar5);
  uVar5 = FUN_001d62f8(&local_38);
  QV4::Object::insertMember(this_01,uVar5,puVar6,0xffffffd1);
  local_10 = (undefined4 *)&DAT_003a2ae0;
  uVar5 = QV4::ExecutionEngine::newString(*(ExecutionEngine **)(this + 0x28),(QString *)&local_10);
  *local_38 = uVar5;
  FUN_001be5ec((QString *)&local_10);
  uVar5 = FUN_00355e08(uVar7,1,FUN_0034bdf4);
  *local_30 = uVar5;
  uVar5 = FUN_00223790(&local_30);
  FUN_003548c8(puVar6,uVar5);
  uVar5 = FUN_001d62f8(&local_38);
  QV4::Object::insertMember(this_01,uVar5,puVar6,0xffffffd1);
  local_10 = (undefined4 *)&DAT_003a2b10;
  uVar5 = QV4::ExecutionEngine::newString(*(ExecutionEngine **)(this + 0x28),(QString *)&local_10);
  *local_38 = uVar5;
  FUN_001be5ec((QString *)&local_10);
  uVar5 = FUN_00355e08(uVar7,2,FUN_0034bdf4);
  *local_30 = uVar5;
  uVar5 = FUN_00223790(&local_30);
  FUN_003548c8(puVar6,uVar5);
  puVar6[1] = 0;
  uVar5 = FUN_001d62f8(&local_38);
  QV4::Object::insertMember(this_01,uVar5,puVar6,0xffffffd1);
  pQVar1 = this + 0x38;
  iVar8 = 2;
  while (iVar2 = FUN_001c02bc(pQVar1), iVar8 < iVar2) {
    local_18 = "in";
    iVar2 = iVar8 + 1;
    local_20[0] = 2;
    local_8 = (undefined4 *)FUN_001c02cc(pQVar1,iVar8);
    local_10 = local_20;
    FUN_00233e8c((QString *)&local_28,(QString *)&local_10);
    uVar3 = QChar::toUpper((uint)*(ushort *)(local_28 + *(long *)(local_28 + 0x10) + 4));
    QString::replace((QString *)&local_28,2,1,uVar3);
    uVar5 = QV4::ExecutionEngine::newString(*(ExecutionEngine **)(this + 0x28),(QString *)&local_28)
    ;
    *local_38 = uVar5;
    uVar5 = FUN_00355e08(uVar7,iVar2,&LAB_00348ca4);
    *local_30 = uVar5;
    uVar5 = FUN_00223790(&local_30);
    FUN_003548c8(puVar6,uVar5);
    uVar5 = FUN_00355e08(uVar7,iVar2,FUN_003504e8);
    *local_30 = uVar5;
    uVar5 = FUN_00223790(&local_30);
    FUN_003548c8(puVar6 + 1,uVar5);
    uVar5 = FUN_001d62f8(&local_38);
    QV4::Object::insertMember(this_01,uVar5,puVar6,0xffffffd1);
    FUN_001be5ec((QString *)&local_28);
    iVar8 = iVar2;
  }
  iVar8 = 2;
  while (iVar2 = FUN_001c02bc(pQVar1), iVar8 < iVar2) {
    local_10 = (undefined4 *)FUN_001c02cc(pQVar1,iVar8);
    local_20[0] = 5;
    local_18 = "Index";
    local_8 = local_20;
    FUN_0020b594((QString *)&local_28,(QString *)&local_10);
    uVar5 = QV4::ExecutionEngine::newString(*(ExecutionEngine **)(this + 0x28),(QString *)&local_28)
    ;
    *local_38 = uVar5;
    uVar5 = FUN_00355e08(uVar7,iVar8 + 1,FUN_0034bdf4);
    *local_30 = uVar5;
    uVar5 = FUN_00223790(&local_30);
    FUN_003548c8(puVar6,uVar5);
    puVar6[1] = 0;
    uVar5 = FUN_001d62f8(&local_38);
    QV4::Object::insertMember(this_01,uVar5,puVar6,0xffffffd1);
    FUN_001be5ec((QString *)&local_28);
    iVar8 = iVar8 + 1;
  }
  QV4::PersistentValue::set
            ((PersistentValue *)(this + 0x40),*(ExecutionEngine **)(this + 0x28),(Value *)this_01);
  *(undefined8 *)(this_00 + 8) = uVar4;
  return;
}


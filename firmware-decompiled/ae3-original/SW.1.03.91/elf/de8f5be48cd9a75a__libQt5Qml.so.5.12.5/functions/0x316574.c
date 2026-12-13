// 功能：功能未能确认；可见对 QQmlMetaObject::resolveGadgetMethodOrPropertyIndex、NAN 的调用。
// rea decompile_all
// name: QV4::QQmlValueTypeWrapper::lookupGetter
// address: 0x316574
// body: available
// range: 0x316574-0x316837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlValueTypeWrapper::lookupGetter(QV4::Lookup*, QV4::ExecutionEngine*, QV4::Value const&)
    */

ulong QV4::QQmlValueTypeWrapper::lookupGetter
                (Lookup *param_1,ExecutionEngine *param_2,Value *param_3)

{
  short sVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  QQmlValueTypeWrapper *pQVar5;
  undefined8 *puVar6;
  long lVar7;
  int local_54;
  long local_50;
  undefined8 local_48;
  undefined4 local_40;
  QVariant *local_38;
  undefined8 uStack_30;
  QQmlValueTypeWrapper *local_28;
  undefined8 local_20;
  Lookup *local_18;
  ExecutionEngine *pEStack_10;
  Value *local_8;
  
  pQVar5 = *(QQmlValueTypeWrapper **)param_3;
  local_18 = param_1;
  pEStack_10 = param_2;
  local_8 = param_3;
  if (((((ulong)pQVar5 >> 0x31 == 0) && (pQVar5 != (QQmlValueTypeWrapper *)0x0)) &&
      (*(long *)(param_1 + 8) == *(long *)pQVar5)) &&
     (*(long *)(param_1 + 0x18) == *(long *)(pQVar5 + 0x28))) {
    if (*(undefined ***)(*(long *)(param_1 + 8) + 0x10) == &PTR_static_vtbl_003f9468) {
      puVar6 = *(undefined8 **)(param_2 + 8);
      *(undefined8 **)(param_2 + 8) = puVar6 + 1;
      local_28 = pQVar5;
      puVar3 = (undefined8 *)FUN_00317954();
      if (puVar3 == (undefined8 *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *puVar3;
      }
      *puVar6 = uVar4;
      FUN_00315a8c(puVar6);
      *(undefined8 **)(param_2 + 8) = puVar6;
    }
    lVar7 = *(long *)(param_1 + 0x20);
    local_54 = (int)*(short *)(lVar7 + 4);
    if ((*(byte *)(lVar7 + 2) & 0x1e) != 2) {
      local_50 = *(long *)(*(long *)(pQVar5 + 0x28) + 0x88);
      QQmlMetaObject::resolveGadgetMethodOrPropertyIndex(1,&local_50,&local_54);
      sVar1 = *(short *)(lVar7 + 6);
      if (sVar1 == 6) {
        local_20 = 0;
        local_28 = (QQmlValueTypeWrapper *)&local_38;
        (**(code **)(local_50 + 0x18))(*(undefined8 *)(pQVar5 + 0x18),1,local_54);
        if (NAN((double)local_38)) {
          local_38 = (QVariant *)0x7ff8000000000000;
        }
        return (ulong)local_38 ^ 0xfffc000000000000;
      }
      if ((sVar1 == 2) || ((*(byte *)(lVar7 + 2) & 0x1e) == 6)) {
        local_20 = 0;
        local_28 = (QQmlValueTypeWrapper *)&local_38;
        (**(code **)(local_50 + 0x18))(*(undefined8 *)(pQVar5 + 0x18),1,local_54);
        return (ulong)local_38 & 0xffffffff | 0x3800000000000;
      }
      if (sVar1 == 10) {
        local_20 = 0;
        local_38 = (QVariant *)&QArrayData::shared_null;
        local_28 = (QQmlValueTypeWrapper *)&local_38;
        (**(code **)(local_50 + 0x18))(*(undefined8 *)(pQVar5 + 0x18),1,local_54);
        uVar2 = ExecutionEngine::newString(param_2,(QString *)&local_38);
        FUN_001be5ec((QString *)&local_38);
        return uVar2;
      }
      if (sVar1 == 1) {
        local_20 = 0;
        local_28 = (QQmlValueTypeWrapper *)&local_38;
        (**(code **)(local_50 + 0x18))(*(undefined8 *)(pQVar5 + 0x18),1,local_54);
        return (ulong)local_38 & 0xff | 0x3000000000000;
      }
      local_48 = 0;
      local_40 = 0x80000000;
      local_38 = (QVariant *)0x0;
      uStack_30 = 0;
      if (*(ushort *)(lVar7 + 6) == 0x29) {
        local_38 = (QVariant *)&local_48;
      }
      else {
        ::QVariant::QVariant((QVariant *)&local_28,(uint)*(ushort *)(lVar7 + 6),(void *)0x0);
        std::swap<QVariant::Private>((Private *)&local_48,(Private *)&local_28);
        ::QVariant::~QVariant((QVariant *)&local_28);
        local_38 = (QVariant *)::QVariant::data();
      }
      (**(code **)(local_50 + 0x18))(*(undefined8 *)(pQVar5 + 0x18),1,local_54,(QString *)&local_38)
      ;
      uVar2 = ExecutionEngine::fromVariant(param_2,(QVariant *)&local_48);
      ::QVariant::~QVariant((QVariant *)&local_48);
      return uVar2;
    }
    uVar2 = QObjectMethod::create(*(ExecutionContext **)(param_2 + 0x408),pQVar5,local_54);
  }
  else {
    uVar2 = FUN_00315888(&local_18);
  }
  return uVar2;
}


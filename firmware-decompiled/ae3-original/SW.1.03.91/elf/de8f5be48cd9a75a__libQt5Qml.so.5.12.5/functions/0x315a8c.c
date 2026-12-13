// 功能：功能未能确认；可见对 QMetaObject::property、QMetaProperty::userType 的调用。
// rea decompile_all
// name: FUN_00315a8c
// address: 0x315a8c
// body: available
// range: 0x315a8c-0x315c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00315a8c(QQmlValueTypeWrapper *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  undefined8 local_40;
  undefined4 local_38;
  QVariant *local_30;
  undefined8 local_28;
  
  lVar4 = FUN_002427c4(*(long *)param_1 + 0x30);
  if (lVar4 == 0) {
LAB_00315c08:
    uVar6 = 0;
  }
  else {
    puVar5 = (undefined8 *)FUN_002427c4(*(long *)param_1 + 0x30);
    iVar2 = (**(code **)*puVar5)();
    QMetaObject::property(iVar2);
    iVar2 = QMetaProperty::userType();
    lVar4 = *(long *)param_1;
    if (iVar2 == 0x29) {
      local_40 = 0;
      local_38 = 0x80000000;
      local_28 = 0;
      local_30 = (QVariant *)&local_40;
      uVar6 = FUN_002427c4(lVar4 + 0x30);
      QMetaObject::metacall(uVar6,1,*(undefined4 *)(*(long *)param_1 + 0x40),&local_30);
      iVar2 = QVariant::userType();
      iVar3 = QV4::QQmlValueTypeWrapper::typeId(param_1);
      if (iVar2 != iVar3) {
        cVar1 = QQmlValueTypeFactory::isValueType(iVar2);
        if (cVar1 != '\0') {
          lVar4 = QQmlValueTypeFactory::metaObjectForMetaType(iVar2);
          if (lVar4 == 0) {
            lVar4 = 0;
          }
          else {
            uVar6 = QJSEnginePrivate::get(*(ExecutionEngine **)(**(long **)param_1 + 8));
            lVar4 = FUN_002091e8(uVar6,lVar4,0xffffffff);
          }
          if (*(long *)(*(long *)param_1 + 0x18) != 0) {
            FUN_00317548(*(long *)(*(long *)param_1 + 0x20) + 0x60);
            operator_delete(*(void **)(*(long *)param_1 + 0x18));
          }
          *(undefined8 *)(*(long *)param_1 + 0x18) = 0;
          FUN_00315a50(*(long *)param_1 + 0x28,lVar4);
          lVar8 = *(long *)param_1;
          uVar6 = QQmlValueTypeFactory::valueType(iVar2);
          *(undefined8 *)(lVar8 + 0x20) = uVar6;
          if (lVar4 != 0) goto LAB_00315b44;
        }
        QVariant::~QVariant((QVariant *)&local_40);
        goto LAB_00315c08;
      }
LAB_00315b44:
      FUN_00315918(*(undefined8 *)param_1,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
    }
    else {
      if (*(long *)(lVar4 + 0x18) == 0) {
        iVar2 = FUN_0031756c(*(long *)(lVar4 + 0x20) + 0x60);
        lVar4 = *(long *)param_1;
        pvVar7 = operator_new((long)iVar2);
        *(void **)(lVar4 + 0x18) = pvVar7;
        FUN_00317524(*(long *)(*(long *)param_1 + 0x20) + 0x60,
                     *(undefined8 *)(*(long *)param_1 + 0x18),0);
      }
      local_28 = 0;
      local_30 = *(QVariant **)(*(long *)param_1 + 0x18);
      uVar6 = FUN_002427c4();
      QMetaObject::metacall(uVar6,1,*(undefined4 *)(*(long *)param_1 + 0x40),&local_30);
    }
    uVar6 = 1;
  }
  return uVar6;
}


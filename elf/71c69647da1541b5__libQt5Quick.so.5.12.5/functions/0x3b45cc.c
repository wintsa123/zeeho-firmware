// 功能：功能未能确认；可见对 QListData::append、QMetaObject::indexOfClassInfo 的调用。
// rea decompile_all
// name: FUN_003b45cc
// address: 0x3b45cc
// body: available
// range: 0x3b45cc-0x3b4a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b45cc(QObject *param_1,undefined8 *param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  uint *puVar12;
  undefined8 *local_48;
  QByteArray aQStack_40 [8];
  undefined8 *local_38;
  undefined8 *local_30 [2];
  undefined1 local_20 [2] [16];
  
  if (param_1 == (QObject *)0x0) {
    return;
  }
  puVar6 = (uint *)FUN_00229d14(param_2);
  puVar12 = (uint *)*param_2;
  puVar1 = puVar12 + (long)(int)puVar12[3] * 2 + 4;
  for (lVar11 = (long)puVar1 - (long)puVar6 >> 5; 0 < lVar11; lVar11 = lVar11 + -1) {
    if (*(QObject **)puVar6 == param_1) goto LAB_003b4638;
    if (param_1 == *(QObject **)(puVar6 + 2)) {
      puVar6 = puVar6 + 2;
      goto LAB_003b4638;
    }
    if (param_1 == *(QObject **)(puVar6 + 4)) {
      puVar6 = puVar6 + 4;
      goto LAB_003b4638;
    }
    if (param_1 == *(QObject **)(puVar6 + 6)) {
      puVar6 = puVar6 + 6;
      goto LAB_003b4638;
    }
    puVar6 = puVar6 + 8;
  }
  lVar11 = (long)puVar1 - (long)puVar6 >> 3;
  if (lVar11 == 2) {
LAB_003b4848:
    if (param_1 != *(QObject **)puVar6) {
      puVar6 = puVar6 + 2;
LAB_003b46b0:
      if (param_1 != *(QObject **)puVar6) goto LAB_003b46bc;
    }
  }
  else if (lVar11 == 3) {
    if (param_1 != *(QObject **)puVar6) {
      puVar6 = puVar6 + 2;
      goto LAB_003b4848;
    }
  }
  else {
    if (lVar11 == 1) goto LAB_003b46b0;
    puVar6 = puVar1;
  }
LAB_003b4638:
  if (puVar1 != puVar6) {
    return;
  }
LAB_003b46bc:
  if (*puVar12 < 2) {
    puVar7 = (undefined8 *)QListData::append();
  }
  else {
    puVar7 = (undefined8 *)FUN_0022aaac(param_2,0x7fffffff,1);
  }
  *puVar7 = param_1;
  pcVar8 = (char *)(*(code *)**(undefined8 **)param_1)(param_1);
  local_48 = &QListData::shared_null;
  iVar3 = QMetaObject::indexOfClassInfo(pcVar8);
  if (iVar3 != -1) {
    local_20[0] = QMetaObject::classInfo((int)pcVar8);
    pcVar8 = (char *)QMetaClassInfo::value();
    QByteArray::QByteArray(aQStack_40,pcVar8,-1);
    QByteArray::split((char)aQStack_40);
    local_30[0] = local_48;
    local_48 = local_38;
    local_38 = &QListData::shared_null;
    FUN_00241a70();
    FUN_00241a70(&local_38);
    FUN_0021778c(aQStack_40);
  }
  iVar3 = QMetaObject::propertyOffset();
  while( true ) {
    (*(code *)**(undefined8 **)param_1)(param_1);
    iVar4 = QMetaObject::propertyCount();
    if (iVar4 <= iVar3) break;
    iVar4 = (*(code *)**(undefined8 **)param_1)(param_1);
    QMetaObject::property(iVar4);
    pcVar8 = (char *)QMetaProperty::name();
    QByteArray::QByteArray((QByteArray *)local_30,pcVar8,-1);
    uVar9 = FUN_00229d14(&local_48);
    puVar7 = local_48 + (long)*(int *)((long)local_48 + 0xc) + 2;
    puVar10 = (undefined8 *)FUN_00382e48(uVar9,puVar7,(QByteArray *)local_30,0);
    FUN_0021778c((QByteArray *)local_30);
    if (puVar7 == puVar10) {
      cVar2 = QMetaProperty::isReadable();
      if (cVar2 != '\0') {
        cVar2 = QMetaProperty::isWritable();
        if (cVar2 != '\0') {
          iVar4 = QMetaProperty::userType();
          cVar2 = QQmlMetaType::isQObject(iVar4);
          if (cVar2 != '\0') {
            pcVar8 = (char *)QMetaProperty::name();
            iVar4 = qstrcmp(pcVar8,"parent");
            if (iVar4 != 0) {
              QMetaProperty::read((QObject *)local_20);
              uVar9 = QQmlMetaType::toQObject((QVariant *)local_30,(bool *)0x0);
              QVariant::~QVariant((QVariant *)local_30);
              FUN_003b45cc(uVar9,param_2);
            }
          }
        }
      }
      cVar2 = QMetaProperty::isReadable();
      if (cVar2 != '\0') {
        iVar4 = QMetaProperty::userType();
        cVar2 = QQmlMetaType::isList(iVar4);
        if (cVar2 != '\0') {
          pcVar8 = (char *)QMetaProperty::name();
          QQmlListReference::QQmlListReference
                    ((QQmlListReference *)local_30,param_1,pcVar8,(QQmlEngine *)0x0);
          cVar2 = QQmlListReference::canCount();
          if (cVar2 != '\0') {
            cVar2 = QQmlListReference::canAt();
            if (cVar2 != '\0') {
              iVar4 = 0;
              while( true ) {
                iVar5 = QQmlListReference::count();
                if (iVar5 <= iVar4) break;
                uVar9 = QQmlListReference::at((int)(QByteArray *)local_30);
                iVar4 = iVar4 + 1;
                FUN_003b45cc(uVar9,param_2);
              }
            }
          }
          QQmlListReference::~QQmlListReference((QQmlListReference *)local_30);
        }
      }
    }
    iVar3 = iVar3 + 1;
  }
  lVar11 = *(long *)(param_1 + 8);
  puVar7 = (undefined8 *)FUN_00229d14(lVar11 + 0x18);
  lVar11 = *(long *)(lVar11 + 0x18);
  iVar3 = *(int *)(lVar11 + 0xc);
  for (; puVar7 != (undefined8 *)(lVar11 + 0x10 + (long)iVar3 * 8); puVar7 = puVar7 + 1) {
    FUN_003b45cc(*puVar7,param_2);
  }
  lVar11 = QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
  if (lVar11 != 0) {
    QQuickItem::childItems();
    puVar7 = (undefined8 *)FUN_00229d14(local_20);
    lVar11 = local_20[0]._0_8_ + 0x10;
    iVar3 = *(int *)(local_20[0]._0_8_ + 0xc);
    for (; puVar7 != (undefined8 *)(lVar11 + (long)iVar3 * 8); puVar7 = puVar7 + 1) {
      FUN_003b45cc(*puVar7,param_2);
    }
    FUN_002be904(local_20);
  }
  FUN_00241a70(&local_48);
  return;
}


// 功能：功能未能确认；可见对 QMetaObject::indexOfClassInfo、QMetaObject::classInfo 的调用。
// rea decompile_all
// name: QQuickDesignerSupportProperties::allPropertyNames
// address: 0x3b5e4c
// body: available
// range: 0x3b5e4c-0x3b622b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupportProperties::allPropertyNames(QObject*, QByteArray const&, QList<QObject*>*)
    */

void __thiscall
QQuickDesignerSupportProperties::allPropertyNames
          (QQuickDesignerSupportProperties *this,QObject *param_1,QByteArray *param_2,QList *param_3
          )

{
  QQuickDesignerSupportProperties *pQVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  char *pcVar7;
  QByteArray *pQVar8;
  long lVar9;
  undefined8 *in_x8;
  ulong unaff_x28;
  QQuickDesignerSupportProperties *local_a0;
  int local_8c;
  QQuickDesignerSupportProperties *local_88 [2];
  QByteArray local_71;
  undefined8 *local_70;
  QByteArray *local_68;
  QQmlProperty aQStack_60 [8];
  QByteArray aQStack_58 [8];
  QObject aQStack_50 [8];
  QByteArray aQStack_48 [8];
  QByteArray *local_40;
  QByteArray *pQStack_38;
  QByteArray *local_30;
  QByteArray *pQStack_28;
  undefined1 local_20 [2] [16];
  
  *in_x8 = &QListData::shared_null;
  local_70 = &QListData::shared_null;
  if (param_2 == (QByteArray *)0x0) {
    param_2 = (QByteArray *)&local_70;
  }
  local_88[0] = this;
  cVar2 = FUN_003b5868(param_2,local_88);
  if (cVar2 == '\0') {
    FUN_0022ab6c(param_2,local_88);
    pcVar5 = (char *)(*(code *)**(undefined8 **)local_88[0])();
    local_68 = (QByteArray *)&QListData::shared_null;
    iVar4 = QMetaObject::indexOfClassInfo(pcVar5);
    if (iVar4 != -1) {
      local_20[0] = QMetaObject::classInfo((int)pcVar5);
      uVar6 = QMetaClassInfo::value();
      FUN_00319fd8(aQStack_48,uVar6,0xffffffff);
      QString::split(&local_40,aQStack_48,0x2c,0,1);
      local_30 = local_68;
      local_68 = local_40;
      local_40 = (QByteArray *)&QListData::shared_null;
      FUN_0022a0e4();
      FUN_0022a0e4(&local_40);
      FUN_0021a56c(aQStack_48);
    }
    local_8c = 0;
    while( true ) {
      iVar4 = QMetaObject::propertyCount();
      if (iVar4 <= local_8c) break;
      QMetaObject::property((int)pcVar5);
      pQVar1 = local_88[0];
      uVar6 = QMetaProperty::name();
      FUN_00319fd8((QString *)&local_30,uVar6,0xffffffff);
      QQmlProperty::QQmlProperty(aQStack_60,(QObject *)pQVar1,(QString *)&local_30);
      FUN_0021a56c((QString *)&local_30);
      cVar2 = QQmlProperty::isValid();
      if (cVar2 == '\0') {
LAB_003b6114:
        iVar4 = QMetaProperty::userType();
        lVar9 = QQmlValueTypeFactory::valueType(iVar4);
        if (lVar9 == 0) {
          pcVar7 = (char *)QMetaProperty::name();
          QByteArray::QByteArray(aQStack_48,pcVar7,-1);
          local_30 = (QByteArray *)param_1;
          pQStack_28 = aQStack_48;
          FUN_003b622c((QByteArray *)&local_40,(QString *)&local_30);
          cVar2 = isPropertyBlackListed((QByteArray *)&local_40);
          if (cVar2 == '\0') {
            FUN_003b626c();
          }
          FUN_0021778c((QByteArray *)&local_40);
          pQVar8 = aQStack_48;
        }
        else {
          iVar4 = QMetaProperty::userType();
          local_a0 = (QQuickDesignerSupportProperties *)QQmlValueTypeFactory::valueType(iVar4);
          QMetaProperty::read((QObject *)local_20);
          QQmlValueType::setValue((QVariant *)local_a0);
          QVariant::~QVariant((QVariant *)&local_30);
          pcVar7 = (char *)QMetaProperty::name();
          QByteArray::QByteArray(aQStack_48,pcVar7,-1);
          local_30 = (QByteArray *)param_1;
          pQStack_28 = aQStack_48;
          FUN_003b622c((QByteArray *)&local_40,(QString *)&local_30);
          FUN_003b626c();
          FUN_0021778c((QByteArray *)&local_40);
          FUN_0021778c(aQStack_48);
LAB_003b6070:
          pcVar7 = (char *)QMetaProperty::name();
          pQVar8 = aQStack_58;
          QByteArray::QByteArray(aQStack_58,pcVar7,-1);
          local_71 = (QByteArray)0x2e;
          pQStack_28 = &local_71;
          local_40 = (QByteArray *)param_1;
          pQStack_38 = aQStack_58;
          local_30 = (QByteArray *)&local_40;
          FUN_003b62dc(aQStack_50,(QString *)&local_30);
          allPropertyNames(local_a0,aQStack_50,param_2,(QList *)pQVar8);
          FUN_00242680();
          FUN_00241a70(aQStack_48);
          FUN_0021778c(aQStack_50);
          pQVar8 = aQStack_58;
        }
        FUN_0021778c(pQVar8);
      }
      else {
        iVar4 = QQmlProperty::propertyTypeCategory();
        if (iVar4 != 2) goto LAB_003b6114;
        QQmlProperty::name();
        unaff_x28 = unaff_x28 & 0xffffffff00000000 | 6;
        cVar2 = QString::operator==((QString *)&local_40,unaff_x28,"parent");
        if (cVar2 == '\0') {
          QQmlProperty::name();
          bVar3 = QtPrivate::QStringList_contains(&local_68,(QString *)&local_30,1);
          bVar3 = bVar3 ^ 1;
          FUN_0021a56c((QString *)&local_30);
        }
        else {
          bVar3 = 0;
        }
        FUN_0021a56c((QByteArray *)&local_40);
        if (bVar3 != 0) {
          QQmlProperty::read();
          local_a0 = (QQuickDesignerSupportProperties *)
                     QQmlMetaType::toQObject((QVariant *)&local_30,(bool *)0x0);
          QVariant::~QVariant((QVariant *)&local_30);
          if (local_a0 == (QQuickDesignerSupportProperties *)0x0) goto LAB_003b60f4;
          goto LAB_003b6070;
        }
      }
LAB_003b60f4:
      QQmlProperty::~QQmlProperty(aQStack_60);
      local_8c = local_8c + 1;
    }
    FUN_0022a0e4(&local_68);
  }
  FUN_0022a1a8(&local_70);
  return;
}


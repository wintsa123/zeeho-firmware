// 功能：功能未能确认；可见对 QMetaObject::propertyCount、QMetaObject::property 的调用。
// rea decompile_all
// name: QQuickDesignerSupportProperties::propertyNameListForWritableProperties
// address: 0x3b5b48
// body: available
// range: 0x3b5b48-0x3b5e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupportProperties::propertyNameListForWritableProperties(QObject*, QByteArray
   const&, QList<QObject*>*) */

void __thiscall
QQuickDesignerSupportProperties::propertyNameListForWritableProperties
          (QQuickDesignerSupportProperties *this,QObject *param_1,QByteArray *param_2,QList *param_3
          )

{
  QQuickDesignerSupportProperties *pQVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  undefined8 *in_x8;
  int iVar8;
  ulong unaff_x28;
  QQuickDesignerSupportProperties *local_90;
  QQuickDesignerSupportProperties *local_78;
  QByteArray local_69;
  undefined8 *local_68;
  QQmlProperty aQStack_60 [8];
  QByteArray aQStack_58 [8];
  QObject aQStack_50 [8];
  QByteArray aQStack_48 [8];
  QObject *local_40;
  QByteArray *pQStack_38;
  QByteArray *local_30;
  QByteArray *local_28;
  QObject aQStack_20 [32];
  
  *in_x8 = &QListData::shared_null;
  local_68 = &QListData::shared_null;
  if (param_2 == (QByteArray *)0x0) {
    param_2 = (QByteArray *)&local_68;
  }
  local_78 = this;
  cVar2 = FUN_003b5868(param_2,&local_78);
  if (cVar2 == '\0') {
    FUN_0022ab6c(param_2,&local_78);
    iVar3 = (*(code *)**(undefined8 **)local_78)();
    for (iVar8 = 0; iVar4 = QMetaObject::propertyCount(), iVar8 < iVar4; iVar8 = iVar8 + 1) {
      QMetaObject::property(iVar3);
      pQVar1 = local_78;
      uVar5 = QMetaProperty::name();
      FUN_00319fd8((QString *)&local_30,uVar5,0xffffffff);
      QQmlProperty::QQmlProperty(aQStack_60,(QObject *)pQVar1,(QString *)&local_30);
      FUN_0021a56c((QString *)&local_30);
      cVar2 = QQmlProperty::isValid();
      if (((cVar2 == '\0') || (cVar2 = QQmlProperty::isWritable(), cVar2 != '\0')) ||
         (iVar4 = QQmlProperty::propertyTypeCategory(), iVar4 != 2)) {
        iVar4 = QMetaProperty::userType();
        lVar7 = QQmlValueTypeFactory::valueType(iVar4);
        if (lVar7 != 0) {
          iVar4 = QMetaProperty::userType();
          local_90 = (QQuickDesignerSupportProperties *)QQmlValueTypeFactory::valueType(iVar4);
          QMetaProperty::read(aQStack_20);
          QQmlValueType::setValue((QVariant *)local_90);
          QVariant::~QVariant((QVariant *)&local_30);
LAB_003b5cb8:
          pcVar6 = (char *)QMetaProperty::name();
          QByteArray::QByteArray(aQStack_58,pcVar6,-1);
          local_69 = (QByteArray)0x2e;
          local_28 = &local_69;
          local_40 = param_1;
          pQStack_38 = aQStack_58;
          local_30 = (QByteArray *)&local_40;
          FUN_003b62dc(aQStack_50,(QString *)&local_30);
          propertyNameListForWritableProperties(local_90,aQStack_50,param_2,param_3);
          FUN_00242680();
          FUN_00241a70(aQStack_48);
          FUN_0021778c(aQStack_50);
          FUN_0021778c(aQStack_58);
        }
      }
      else {
        QQmlProperty::name();
        unaff_x28 = unaff_x28 & 0xffffffff00000000 | 6;
        cVar2 = QString::operator==((QString *)&local_30,unaff_x28,"parent");
        FUN_0021a56c((QString *)&local_30);
        if (cVar2 == '\0') {
          QQmlProperty::read();
          local_90 = (QQuickDesignerSupportProperties *)
                     QQmlMetaType::toQObject((QVariant *)&local_30,(bool *)0x0);
          QVariant::~QVariant((QVariant *)&local_30);
          if (local_90 != (QQuickDesignerSupportProperties *)0x0) goto LAB_003b5cb8;
        }
      }
      cVar2 = QMetaProperty::isReadable();
      if ((cVar2 != '\0') && (cVar2 = QMetaProperty::isWritable(), cVar2 != '\0')) {
        pcVar6 = (char *)QMetaProperty::name();
        QByteArray::QByteArray(aQStack_48,pcVar6,-1);
        local_30 = (QByteArray *)param_1;
        local_28 = aQStack_48;
        FUN_003b622c((QByteArray *)&local_40,(QString *)&local_30);
        cVar2 = isPropertyBlackListed((QByteArray *)&local_40);
        if (cVar2 == '\0') {
          FUN_003b626c();
        }
        FUN_0021778c((QByteArray *)&local_40);
        FUN_0021778c(aQStack_48);
      }
      QQmlProperty::~QQmlProperty(aQStack_60);
    }
  }
  FUN_0022a1a8(&local_68);
  return;
}


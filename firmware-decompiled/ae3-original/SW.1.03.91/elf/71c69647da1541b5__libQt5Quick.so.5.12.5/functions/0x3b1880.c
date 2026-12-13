// 功能：功能未能确认；可见对 QQmlProperty::QQmlProperty、QQmlProperty::isValid 的调用。
// rea decompile_all
// name: FUN_003b1880
// address: 0x3b1880
// body: available
// range: 0x3b1880-0x3b1b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b1880(undefined8 *param_1,QQmlContext *param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  QQmlProperty *pQVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  QChar *pQVar9;
  QObject *pQVar10;
  QQmlProperty aQStack_60 [8];
  QQmlListReference aQStack_58 [8];
  QDebug aQStack_50 [8];
  long local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  char *local_28;
  QString aQStack_20 [32];
  
  pQVar10 = (QObject *)*param_1;
  FUN_00381bc4(aQStack_20,param_3);
  QQmlProperty::QQmlProperty(aQStack_60,pQVar10,aQStack_20,param_2);
  FUN_0021a56c(aQStack_20);
  cVar1 = QQmlProperty::isValid();
  if (cVar1 != '\0') {
    plVar3 = (long *)QQmlPropertyPrivate::binding(aQStack_60);
    if ((plVar3 != (long *)0x0) &&
       ((cVar1 = FUN_003b1614(param_1,param_3), cVar1 == '\0' ||
        (plVar6 = (long *)FUN_003b16c8(param_1,param_3), plVar3 != plVar6)))) {
      (**(code **)(*plVar3 + 0x20))(plVar3,0,0);
    }
    cVar1 = FUN_003b1614(param_1,param_3);
    if (cVar1 == '\0') {
      cVar1 = QQmlProperty::isResettable();
      if (cVar1 == '\0') {
        iVar2 = QQmlProperty::propertyTypeCategory();
        if (iVar2 == 1) {
          QQmlProperty::read();
          FUN_003b2914(aQStack_58,aQStack_20);
          QVariant::~QVariant((QVariant *)aQStack_20);
          cVar1 = QQuickDesignerSupportProperties::hasFullImplementedListInterface(aQStack_58);
          if (cVar1 == '\0') {
            local_40 = 2;
            uStack_38 = 0;
            local_30 = 0;
            local_28 = "default";
            QMessageLogger::warning();
            uVar7 = FUN_00229d88(aQStack_50,
                                 "Property list interface not fully implemented for Class ");
            QQmlProperty::property();
            uVar8 = QMetaProperty::typeName();
            uVar7 = FUN_00229d88(uVar7,uVar8);
            pQVar9 = (QChar *)FUN_00229d88(uVar7," in property ");
            QQmlProperty::name();
            QDebug::putString(pQVar9,local_48 + *(long *)(local_48 + 0x10));
            uVar7 = FUN_00229d54(pQVar9);
            FUN_00229d88(uVar7,"!");
            FUN_0021a56c(&local_48);
            QDebug::~QDebug(aQStack_50);
          }
          else {
            QQmlListReference::clear();
          }
          QQmlListReference::~QQmlListReference(aQStack_58);
        }
        else {
          cVar1 = QQmlProperty::isWritable();
          if (cVar1 != '\0') {
            QQmlProperty::read();
            FUN_003b2334(aQStack_20,param_1 + 1,param_3);
            cVar1 = QVariant::cmp((QVariant *)&local_40);
            QVariant::~QVariant((QVariant *)aQStack_20);
            QVariant::~QVariant((QVariant *)&local_40);
            if (cVar1 == '\0') {
              FUN_003b2334(aQStack_20,param_1 + 1,param_3);
              QQmlProperty::write((QVariant *)aQStack_60);
              QVariant::~QVariant((QVariant *)aQStack_20);
            }
          }
        }
      }
      else {
        QQmlProperty::reset();
      }
    }
    else {
      lVar4 = FUN_003b16c8(param_1,param_3);
      if (lVar4 == 0) {
        pQVar5 = (QQmlProperty *)0x0;
      }
      else {
        pQVar5 = (QQmlProperty *)
                 __dynamic_cast(lVar4,&QQmlAbstractBinding::typeinfo,&QQmlBinding::typeinfo,0x50);
        if (pQVar5 != (QQmlProperty *)0x0) {
          QQmlBinding::setTarget(pQVar5);
        }
      }
      QQmlPropertyPrivate::setBinding(lVar4,0,2);
      if (pQVar5 != (QQmlProperty *)0x0) {
        QQmlBinding::update(pQVar5,2);
      }
    }
  }
  QQmlProperty::~QQmlProperty(aQStack_60);
  return;
}


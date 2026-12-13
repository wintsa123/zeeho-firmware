// 功能：功能未能确认；可见对 QUrl::QUrl、QListData::insert 的调用。
// rea decompile_all
// name: QQuickPropertyChanges::changeExpression
// address: 0x236724
// body: available
// range: 0x236724-0x236c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPropertyChanges::changeExpression(QString const&, QString const&) */

void __thiscall
QQuickPropertyChanges::changeExpression
          (QQuickPropertyChanges *this,QString *param_1,QString *param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  QString *pQVar4;
  long lVar5;
  QQuickState *pQVar6;
  QObject *pQVar7;
  QQmlProperty *pQVar8;
  undefined8 *puVar9;
  QQmlAbstractBinding *pQVar10;
  long lVar11;
  QQmlProperty *pQVar12;
  long *plVar13;
  long lVar14;
  undefined8 *local_98 [2];
  undefined1 auStack_88 [8];
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  long local_50;
  undefined4 local_48 [2];
  undefined8 local_40;
  QUrl aQStack_38 [8];
  undefined8 local_30;
  undefined1 auStack_20 [16];
  undefined8 local_10;
  QString aQStack_8 [8];
  
  lVar14 = *(long *)(this + 8);
  FUN_00237ad0(auStack_88,lVar14 + 0xa0);
  do {
    cVar1 = FUN_00237288(auStack_88);
    cVar2 = '\0';
    if (cVar1 == '\0') goto LAB_00236798;
    puStack_78 = local_80;
    pQVar4 = (QString *)*local_80;
    local_80 = local_80 + 1;
    cVar2 = ::operator==(pQVar4,param_1);
  } while (cVar2 == '\0');
  FUN_00237a1c(auStack_88);
LAB_00236798:
  FUN_00237904(&local_70,lVar14 + 0xa8);
  do {
    cVar1 = FUN_00237258(&local_70);
    if (cVar1 == '\0') {
      QUrl::QUrl((QUrl *)local_98);
      local_58 = *(undefined8 **)param_1;
      FUN_0021a4f0();
      local_50 = 0;
      local_48[0] = 0xffffffff;
      local_40 = *(undefined8 *)param_2;
      FUN_0021a4f0();
      QUrl::QUrl(aQStack_38,(QUrl *)local_98);
      local_30 = 0xffffffffffffffff;
      lVar5 = FUN_00229d14(local_70);
      lVar5 = (long)local_68 - lVar5;
      cVar1 = FUN_00229bf8(*local_70);
      if (cVar1 == '\0') {
        puVar9 = (undefined8 *)QListData::insert((int)local_70);
      }
      else {
        puVar9 = (undefined8 *)FUN_002376cc(local_70,lVar5 >> 3 & 0xffffffff,1);
      }
      FUN_00234ff0(puVar9,(QQmlProperty *)&local_58);
      local_68 = puVar9 + 1;
      local_60 = puVar9;
      FUN_00236fb4((QQmlProperty *)&local_58);
      QUrl::~QUrl((QUrl *)local_98);
      lVar5 = QQuickStateOperation::state((QQuickStateOperation *)this);
      if (lVar5 == 0) {
        return;
      }
      pQVar6 = (QQuickState *)QQuickStateOperation::state((QQuickStateOperation *)this);
      cVar1 = QQuickState::isStateActive(pQVar6);
      if (cVar1 == '\0') {
        return;
      }
      if (cVar2 == '\0') {
        QQuickStateAction::QQuickStateAction((QQuickStateAction *)&local_58);
        bVar3 = restoreEntryValues(this);
        local_58._0_1_ = (QString)((byte)local_58._0_1_ & 0xfe | bVar3 & 1);
        FUN_002357ec((QUrl *)local_98,lVar14,param_1);
        QQmlProperty::operator=((QQmlProperty *)&local_50,(QQmlProperty *)local_98);
        QQmlProperty::~QQmlProperty((QQmlProperty *)local_98);
        QQmlProperty::read();
        std::swap<QVariant::Private>((Private *)local_48,(Private *)local_98);
        QVariant::~QVariant((QVariant *)local_98);
        local_10 = object(this);
        QString::operator=(aQStack_8,param_1);
        lVar5 = local_50;
        pQVar7 = (QObject *)object(this);
        lVar11 = QtQml::qmlContext((QObject *)this);
        local_98[0] = &QArrayData::shared_null;
        pQVar12 = (QQmlProperty *)
                  QQmlBinding::create((QQmlPropertyData *)(lVar5 + 0x38),param_2,pQVar7,
                                      *(QQmlContextData **)(*(long *)(lVar11 + 8) + 0x70),
                                      (QString *)local_98,0);
        FUN_0021a56c((QUrl *)local_98);
        if ((*(byte *)(lVar14 + 0x98) >> 2 & 1) == 0) {
          QQmlBinding::setTarget(pQVar12);
          pQVar8 = pQVar12 + 0x50;
          if (pQVar12 == (QQmlProperty *)0x0) {
            pQVar8 = (QQmlProperty *)0x0;
          }
          FUN_00232258(auStack_20,pQVar8);
          local_58._0_1_ = (QString)((byte)local_58._0_1_ | 8);
          pQVar6 = (QQuickState *)QQuickStateOperation::state((QQuickStateOperation *)this);
          QQuickState::addEntryToRevertList(pQVar6,(QQuickStateAction *)&local_58);
          plVar13 = (long *)QQmlPropertyPrivate::binding((QQmlProperty *)&local_50);
          if (plVar13 != (long *)0x0) {
            (**(code **)(*plVar13 + 0x20))(plVar13,0,3);
          }
          QQmlPropertyPrivate::setBinding(pQVar8,0,3);
        }
        else {
          QQmlBinding::evaluate();
          std::swap<QVariant::Private>((Private *)aQStack_38,(Private *)local_98);
          QVariant::~QVariant((QVariant *)local_98);
          if (pQVar12 != (QQmlProperty *)0x0) {
            (**(code **)(*(long *)pQVar12 + 8))(pQVar12);
          }
        }
        FUN_0022a5b4((QQmlProperty *)&local_58);
        return;
      }
      FUN_002357ec((QQmlProperty *)&local_58,lVar14,param_1);
      pQVar10 = (QQmlAbstractBinding *)QQmlPropertyPrivate::binding((QQmlProperty *)&local_58);
      QQmlProperty::~QQmlProperty((QQmlProperty *)&local_58);
      if (pQVar10 != (QQmlAbstractBinding *)0x0) {
        (**(code **)(*(long *)pQVar10 + 0x20))(pQVar10,0,3);
        pQVar6 = (QQuickState *)QQuickStateOperation::state((QQuickStateOperation *)this);
        pQVar7 = (QObject *)object(this);
        QQuickState::changeBindingInRevertList(pQVar6,pQVar7,param_1,pQVar10);
      }
      FUN_002357ec((QUrl *)local_98,lVar14,param_1);
      pQVar7 = (QObject *)object(this);
      lVar14 = QtQml::qmlContext((QObject *)this);
      local_58 = &QArrayData::shared_null;
      pQVar8 = (QQmlProperty *)
               QQmlBinding::create((QQmlPropertyData *)(local_98[0] + 7),param_2,pQVar7,
                                   *(QQmlContextData **)(*(long *)(lVar14 + 8) + 0x70),
                                   (QString *)&local_58,0);
      FUN_0021a56c((QQmlProperty *)&local_58);
      QQmlBinding::setTarget(pQVar8);
      pQVar12 = pQVar8 + 0x50;
      if (pQVar8 == (QQmlProperty *)0x0) {
        pQVar12 = (QQmlProperty *)0x0;
      }
      QQmlPropertyPrivate::setBinding(pQVar12,0,3);
      goto LAB_0023689c;
    }
    pQVar4 = (QString *)*local_68;
    local_60 = local_68;
    local_68 = local_68 + 1;
    cVar1 = ::operator==(pQVar4,param_1);
  } while (cVar1 == '\0');
  QString::operator=(pQVar4 + 0x18,param_2);
  lVar5 = QQuickStateOperation::state((QQuickStateOperation *)this);
  if (lVar5 != 0) {
    pQVar6 = (QQuickState *)QQuickStateOperation::state((QQuickStateOperation *)this);
    cVar2 = QQuickState::isStateActive(pQVar6);
    if (cVar2 != '\0') {
      FUN_002357ec(local_98,lVar14,param_1);
      pQVar7 = (QObject *)object(this);
      lVar14 = QtQml::qmlContext((QObject *)this);
      local_58 = &QArrayData::shared_null;
      pQVar8 = (QQmlProperty *)
               QQmlBinding::create((QQmlPropertyData *)(local_98[0] + 7),param_2,pQVar7,
                                   *(QQmlContextData **)(*(long *)(lVar14 + 8) + 0x70),
                                   (QString *)&local_58,0);
      FUN_0021a56c((QString *)&local_58);
      QQmlBinding::setTarget(pQVar8);
      pQVar12 = pQVar8 + 0x50;
      if (pQVar8 == (QQmlProperty *)0x0) {
        pQVar12 = (QQmlProperty *)0x0;
      }
      QQmlPropertyPrivate::setBinding(pQVar12,0,3);
LAB_0023689c:
      QQmlProperty::~QQmlProperty((QQmlProperty *)local_98);
    }
  }
  return;
}


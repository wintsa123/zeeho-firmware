// 功能：QQuickPropertyAnimation：创建 TransitionActions。
// rea decompile_all
// name: QQuickPropertyAnimation::createTransitionActions
// address: 0x228220
// body: available
// range: 0x228220-0x22896f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPropertyAnimation::createTransitionActions(QList<QQuickStateAction>&, QList<QQmlProperty>&,
   QObject*) */

void QQuickPropertyAnimation::createTransitionActions
               (QList *param_1,QList *param_2,QObject *param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  QString *pQVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long in_x3;
  QString *in_x4;
  undefined8 *in_x8;
  long lVar17;
  int iVar18;
  long local_a8 [2];
  undefined8 *local_98;
  undefined1 auStack_90 [8];
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  QQmlProperty aQStack_50 [8];
  Private aPStack_48 [16];
  QVariant aQStack_38 [56];
  
  lVar17 = *(long *)(param_1 + 8);
  iVar18 = *(int *)(*(long *)(lVar17 + 200) + 4);
  *in_x8 = &QListData::shared_null;
  local_a8[0] = in_x3;
  if (iVar18 == 0) {
    local_98 = &QListData::shared_null;
  }
  else {
    QString::split(&local_98,lVar17 + 200,0x2c,0,1);
  }
  for (iVar18 = 0; iVar7 = FUN_00229c8c(&local_98), iVar18 < iVar7; iVar18 = iVar18 + 1) {
    puVar10 = (undefined8 *)FUN_0022a460(&local_98,iVar18);
    pQVar11 = (QString *)FUN_00229cc4(&local_98,iVar18);
    QString::trimmed_helper(pQVar11);
    uVar12 = *puVar10;
    *puVar10 = local_58;
    local_58 = uVar12;
    FUN_0021a56c(&local_58);
  }
  if (*(int *)(*(long *)(lVar17 + 0xc0) + 4) != 0) {
    FUN_0022a83c(&local_98,lVar17 + 0xc0);
  }
  FUN_0022a504(auStack_90,lVar17 + 0xd0);
  if (*(long *)(lVar17 + 0xb8) != 0) {
    FUN_0022ab6c(auStack_90,lVar17 + 0xb8);
  }
  bVar2 = FUN_00229cac(&local_98);
  if (bVar2 == 0) {
    bVar2 = 1;
    bVar4 = 0;
  }
  else {
    cVar3 = FUN_00229cac(auStack_90);
    if (cVar3 != '\0') {
      bVar2 = FUN_00229cac(lVar17 + 0xd8);
      bVar2 = bVar2 ^ 1;
    }
    bVar4 = *(byte *)(lVar17 + 0xe9) >> 2 & 1;
  }
  cVar3 = QQmlProperty::isValid();
  if ((cVar3 != '\0') && (bVar2 == 0)) {
    QQmlProperty::name();
    FUN_0022a83c(&local_98,&local_58);
    FUN_0021a56c(&local_58);
    local_58 = QQmlProperty::object();
    FUN_0022ab6c(auStack_90,&local_58);
  }
  if ((local_a8[0] != 0) && (cVar3 = FUN_00229cac(auStack_90), cVar3 != '\0')) {
    FUN_0022ab6c(auStack_90,local_a8);
  }
  cVar3 = FUN_00229cac(&local_98);
  if (cVar3 != '\0') {
    if (*(int *)(*(long *)(lVar17 + 0xe0) + 4) == 0) {
      cVar3 = '\0';
    }
    else {
      QString::split(&local_58,lVar17 + 0xe0,0x2c,0,1);
      FUN_0022a8b0(&local_98,&local_58);
      FUN_0022a0e4(&local_58);
    }
  }
  if ((*(byte *)(lVar17 + 0xe9) >> 1 & 1) != 0) {
    cVar6 = '\0';
    cVar1 = '\0';
    local_88 = &QArrayData::shared_null;
    for (iVar18 = 0; iVar7 = FUN_00229c8c(&local_98), iVar18 < iVar7; iVar18 = iVar18 + 1) {
      for (iVar7 = 0; iVar8 = FUN_00229c8c(auStack_90), iVar7 < iVar8; iVar7 = iVar7 + 1) {
        QQuickStateAction::QQuickStateAction((QQuickStateAction *)&local_58);
        local_80 = &QArrayData::shared_null;
        local_78 = (undefined8 *)FUN_00229cc4(&local_98,iVar18);
        local_78 = (undefined8 *)*local_78;
        FUN_0021a4f0();
        puVar10 = (undefined8 *)FUN_00229cc4(auStack_90,iVar7);
        QQuickAbstractAnimationPrivate::createProperty
                  ((QQuickAbstractAnimationPrivate *)*puVar10,(QObject *)&local_78,
                   (QString *)param_1,(QObject *)&local_80,in_x4);
        QQmlProperty::operator=(aQStack_50,(QQmlProperty *)&local_68);
        QQmlProperty::~QQmlProperty((QQmlProperty *)&local_68);
        cVar5 = QQmlProperty::isValid();
        if (cVar5 == '\0') {
          FUN_0022ae40(&local_88,(QObject *)&local_80);
        }
        else {
          if (cVar3 != '\0') {
            cVar1 = cVar3;
          }
          if ((*(byte *)(lVar17 + 0xe9) & 1) != 0) {
            QVariant::operator=((QVariant *)aPStack_48,(QVariant *)(lVar17 + 0x98));
            iVar8 = *(int *)(lVar17 + 0xec);
            if (iVar8 == 0) {
              iVar8 = QQmlProperty::propertyType();
            }
            FUN_00226c9c(aPStack_48,iVar8);
          }
          QVariant::operator=(aQStack_38,(QVariant *)(lVar17 + 0xa8));
          iVar8 = *(int *)(lVar17 + 0xec);
          if (iVar8 == 0) {
            iVar8 = QQmlProperty::propertyType();
          }
          FUN_00226c9c(aQStack_38,iVar8);
          FUN_0022b208();
          for (iVar8 = 0; iVar9 = FUN_00229c8c(param_2), cVar6 = cVar5, iVar8 < iVar9;
              iVar8 = iVar8 + 1) {
            lVar13 = FUN_0022a638(param_2,iVar8);
            lVar15 = QQmlProperty::object();
            lVar16 = QQmlProperty::object();
            if (lVar15 == lVar16) {
              QQmlProperty::name();
              QQmlProperty::name();
              cVar6 = ::operator==((QString *)&local_70,(QString *)&local_68);
              FUN_0021a56c((QQmlProperty *)&local_68);
              FUN_0021a56c((QString *)&local_70);
              if (cVar6 != '\0') {
                FUN_0022b380(param_3,lVar13 + 8);
                break;
              }
            }
          }
        }
        FUN_0021a56c((QObject *)&local_78);
        FUN_0021a56c((QObject *)&local_80);
        FUN_0022a5b4((QQuickStateAction *)&local_58);
      }
    }
    if (cVar1 == '\0') {
      lVar13 = (long)local_88 + local_88[2];
      lVar15 = FUN_00223d48();
      for (; lVar13 != lVar15; lVar13 = lVar13 + 8) {
        QtQml::qmlWarning((QObject *)param_1);
        FUN_00229ea8((QQmlInfo *)&local_58,lVar13);
        QQmlInfo::~QQmlInfo((QQmlInfo *)&local_58);
      }
    }
    cVar3 = FUN_00217750(local_88);
    if (cVar3 == '\0') {
      FUN_00223e04(local_88);
    }
    if (cVar6 != '\0') goto LAB_00228858;
  }
  for (iVar18 = 0; iVar7 = FUN_00229c8c(param_2), iVar18 < iVar7; iVar18 = iVar18 + 1) {
    lVar13 = FUN_0022a638(param_2,iVar18);
    puVar10 = (undefined8 *)QQmlProperty::object();
    local_88 = puVar10;
    QQmlProperty::name();
    puVar14 = *(undefined8 **)(lVar13 + 0x48);
    local_70 = *(undefined8 *)(lVar13 + 0x50);
    local_78 = puVar14;
    FUN_0021a4f0();
    cVar3 = FUN_00229cac(auStack_90);
    if (((cVar3 != '\0') || (cVar3 = FUN_00223fb0(auStack_90,&local_88), cVar3 != '\0')) ||
       ((puVar10 != puVar14 && (cVar3 = FUN_00223fb0(auStack_90,&local_78), cVar3 != '\0')))) {
      cVar3 = FUN_00223fb0(lVar17 + 0xd8,&local_88);
      if (((cVar3 == '\0') &&
          ((puVar10 == puVar14 || (cVar3 = FUN_00223fb0(lVar17 + 0xd8,&local_78), cVar3 == '\0'))))
         && (((cVar3 = QtPrivate::QStringList_contains(&local_98,&local_80,1), cVar3 != '\0' ||
              ((puVar10 != puVar14 &&
               (cVar3 = QtPrivate::QStringList_contains(&local_98,&local_70,1), cVar3 != '\0')))) ||
             ((bVar4 != 0 &&
              (iVar7 = QQmlProperty::propertyType(), iVar7 == *(int *)(lVar17 + 0xec))))))) {
        FUN_0022a014(&local_58,lVar13);
        if ((*(byte *)(lVar17 + 0xe9) & 1) == 0) {
          local_60 = 0x80000000;
          local_68 = 0;
          std::swap<QVariant::Private>(aPStack_48,(Private *)&local_68);
          QVariant::~QVariant((QVariant *)&local_68);
        }
        else {
          QVariant::operator=((QVariant *)aPStack_48,(QVariant *)(lVar17 + 0x98));
        }
        if ((*(byte *)(lVar17 + 0xe9) >> 1 & 1) != 0) {
          QVariant::operator=(aQStack_38,(QVariant *)(lVar17 + 0xa8));
        }
        iVar7 = *(int *)(lVar17 + 0xec);
        if (iVar7 == 0) {
          iVar7 = QQmlProperty::propertyType();
        }
        FUN_00226c9c(aPStack_48,iVar7);
        iVar7 = *(int *)(lVar17 + 0xec);
        if (iVar7 == 0) {
          iVar7 = QQmlProperty::propertyType();
        }
        FUN_00226c9c(aQStack_38,iVar7);
        FUN_0022b380(param_3,lVar13 + 8);
        FUN_0022b208();
        QVariant::operator=((QVariant *)(lVar13 + 0x10),aQStack_38);
        FUN_0022a5b4(&local_58);
      }
    }
    FUN_0021a56c(&local_70);
    FUN_0021a56c(&local_80);
  }
LAB_00228858:
  FUN_0022a1a8(auStack_90);
  FUN_0022a0e4(&local_98);
  return;
}


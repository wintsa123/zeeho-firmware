// 功能：功能未能确认；可见对 QString::split、QString::trimmed_helper 的调用。
// rea decompile_all
// name: FUN_00227c60
// address: 0x227c60
// body: available
// range: 0x227c60-0x22821f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00227c60(QString *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            QString *param_5)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  QString *pQVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  QObject *pQVar15;
  long lVar16;
  QAbstractAnimationJob *pQVar17;
  long lVar18;
  QString *local_a8 [2];
  undefined8 *local_98;
  undefined1 auStack_90 [8];
  long local_88;
  undefined1 auStack_80 [8];
  long local_78;
  undefined8 uStack_70;
  QVariant aQStack_68 [16];
  undefined8 local_58;
  QQmlProperty aQStack_50 [24];
  Private aPStack_38 [56];
  
  lVar18 = *(long *)(param_1 + 8);
  local_a8[0] = param_5;
  if (*(int *)(*(long *)(lVar18 + 0xa8) + 4) == 0) {
    local_98 = &QListData::shared_null;
  }
  else {
    QString::split(&local_98,lVar18 + 0xa8,0x2c,0,1);
  }
  for (iVar8 = 0; iVar4 = FUN_00229c8c(&local_98), iVar8 < iVar4; iVar8 = iVar8 + 1) {
    puVar9 = (undefined8 *)FUN_0022a460(&local_98,iVar8);
    pQVar10 = (QString *)FUN_00229cc4(&local_98,iVar8);
    QString::trimmed_helper(pQVar10);
    uVar11 = *puVar9;
    *puVar9 = local_58;
    local_58 = uVar11;
    FUN_0021a56c(&local_58);
  }
  if (*(int *)(*(long *)(lVar18 + 0xa0) + 4) != 0) {
    FUN_0022a83c(&local_98,lVar18 + 0xa0);
  }
  FUN_0022a504(auStack_90,lVar18 + 0xb0);
  if (*(long *)(lVar18 + 0x98) != 0) {
    FUN_0022ab6c(auStack_90,lVar18 + 0x98);
  }
  bVar1 = FUN_00229cac(&local_98);
  if (bVar1 == 0) {
    bVar1 = 1;
  }
  else {
    cVar2 = FUN_00229cac(auStack_90);
    if (cVar2 != '\0') {
      bVar1 = FUN_00229cac(lVar18 + 0xb8);
      bVar1 = bVar1 ^ 1;
    }
  }
  cVar2 = QQmlProperty::isValid();
  if ((cVar2 != '\0') && (bVar1 == 0)) {
    QQmlProperty::name();
    FUN_0022a83c(&local_98,&local_58);
    FUN_0021a56c(&local_58);
    local_58 = QQmlProperty::object();
    FUN_0022ab6c(auStack_90,&local_58);
  }
  if ((local_a8[0] != (QString *)0x0) && (cVar2 = FUN_00229cac(auStack_90), cVar2 != '\0')) {
    FUN_0022ab6c(auStack_90,local_a8);
  }
  puVar9 = operator_new(0x10);
  cVar2 = *(char *)(lVar18 + 0xc0);
  *puVar9 = &PTR_FUN_00422168;
  puVar9[1] = &QListData::shared_null;
  if (cVar2 == '\0') {
    cVar2 = '\0';
    for (iVar8 = 0; iVar4 = FUN_00229c8c(&local_98), iVar8 < iVar4; iVar8 = iVar8 + 1) {
      for (iVar4 = 0; iVar6 = FUN_00229c8c(auStack_90), iVar4 < iVar6; iVar4 = iVar4 + 1) {
        QQuickStateAction::QQuickStateAction((QQuickStateAction *)&local_58);
        puVar14 = (undefined8 *)FUN_00229cc4(auStack_90,iVar4);
        pQVar15 = (QObject *)FUN_00229cc4(&local_98,iVar8);
        QQuickAbstractAnimationPrivate::createProperty
                  ((QQuickAbstractAnimationPrivate *)*puVar14,pQVar15,param_1,(QObject *)0x0,param_5
                  );
        QQmlProperty::operator=(aQStack_50,(QQmlProperty *)aQStack_68);
        QQmlProperty::~QQmlProperty((QQmlProperty *)aQStack_68);
        cVar3 = QQmlProperty::isValid();
        if (cVar3 != '\0') {
          QVariant::QVariant(aQStack_68,(QVariant *)(lVar18 + 200));
          std::swap<QVariant::Private>(aPStack_38,(Private *)aQStack_68);
          QVariant::~QVariant(aQStack_68);
          uVar5 = QQmlProperty::propertyType();
          FUN_00226c9c(aPStack_38,uVar5);
          FUN_0022b208(puVar9 + 1,(QQuickStateAction *)&local_58);
          for (iVar6 = 0; iVar7 = FUN_00229c8c(param_2), cVar2 = cVar3, iVar6 < iVar7;
              iVar6 = iVar6 + 1) {
            lVar16 = FUN_0022a638(param_2,iVar6);
            lVar12 = QQmlProperty::object();
            lVar13 = QQmlProperty::object();
            if (lVar12 == lVar13) {
              QQmlProperty::name();
              QQmlProperty::name();
              cVar2 = operator==((QString *)&uStack_70,(QString *)aQStack_68);
              FUN_0021a56c((QQmlProperty *)aQStack_68);
              FUN_0021a56c((QString *)&uStack_70);
              if (cVar2 != '\0') {
                FUN_0022b380(param_3,lVar16 + 8);
                break;
              }
            }
          }
        }
        FUN_0022a5b4((QQuickStateAction *)&local_58);
      }
    }
    if (cVar2 != '\0') goto LAB_00228174;
  }
  for (iVar8 = 0; iVar4 = FUN_00229c8c(param_2), iVar8 < iVar4; iVar8 = iVar8 + 1) {
    lVar12 = FUN_0022a638(param_2,iVar8);
    lVar13 = QQmlProperty::object();
    local_88 = lVar13;
    QQmlProperty::name();
    lVar16 = *(long *)(lVar12 + 0x48);
    uStack_70 = *(undefined8 *)(lVar12 + 0x50);
    local_78 = lVar16;
    FUN_0021a4f0();
    cVar2 = FUN_00229cac(auStack_90);
    if (((cVar2 != '\0') || (cVar2 = FUN_00223fb0(auStack_90,&local_88), cVar2 != '\0')) ||
       ((lVar13 != lVar16 && (cVar2 = FUN_00223fb0(auStack_90,&local_78), cVar2 != '\0')))) {
      cVar2 = FUN_00223fb0(lVar18 + 0xb8,&local_88);
      if (((cVar2 == '\0') &&
          ((lVar13 == lVar16 || (cVar2 = FUN_00223fb0(lVar18 + 0xb8,&local_78), cVar2 == '\0')))) &&
         ((cVar2 = QtPrivate::QStringList_contains(&local_98,auStack_80,1), cVar2 != '\0' ||
          ((lVar13 != lVar16 &&
           (cVar2 = QtPrivate::QStringList_contains(&local_98,&uStack_70,1), cVar2 != '\0')))))) {
        FUN_0022a014(&local_58,lVar12);
        if (*(char *)(lVar18 + 0xc0) == '\0') {
          QVariant::QVariant(aQStack_68,(QVariant *)(lVar18 + 200));
          std::swap<QVariant::Private>(aPStack_38,(Private *)aQStack_68);
          QVariant::~QVariant(aQStack_68);
        }
        uVar5 = QQmlProperty::propertyType();
        FUN_00226c9c((QVariant *)aPStack_38,uVar5);
        FUN_0022b380(param_3,lVar12 + 8);
        FUN_0022b208(puVar9 + 1,&local_58);
        QVariant::operator=((QVariant *)(lVar12 + 0x10),(QVariant *)aPStack_38);
        FUN_0022a5b4(&local_58);
      }
    }
    FUN_0021a56c(&uStack_70);
    FUN_0021a56c(auStack_80);
  }
LAB_00228174:
  pQVar17 = operator_new(0x80);
  FUN_00224ff8();
  iVar8 = FUN_00229c8c(puVar9 + 1);
  if (iVar8 == 0) {
    FUN_002264b0(puVar9);
  }
  else {
    FUN_0022505c(pQVar17,puVar9);
  }
  uVar11 = QQuickAbstractAnimation::initInstance((QQuickAbstractAnimation *)param_1,pQVar17);
  FUN_0022a1a8(auStack_90);
  FUN_0022a0e4(&local_98);
  return uVar11;
}


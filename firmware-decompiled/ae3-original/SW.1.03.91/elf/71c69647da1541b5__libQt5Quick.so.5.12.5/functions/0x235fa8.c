// 功能：功能未能确认；可见对 QQuickStateAction::QQuickStateAction、QQmlProperty::isValid 的调用。
// rea decompile_all
// name: QQuickPropertyChanges::actions
// address: 0x235fa8
// body: available
// range: 0x235fa8-0x2363db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPropertyChanges::actions() */

void QQuickPropertyChanges::actions(void)

{
  QQmlPropertyData *pQVar1;
  QQmlProperty *pQVar2;
  Binding *pBVar3;
  char cVar4;
  byte bVar5;
  QQuickPropertyChanges *in_x0;
  QObject *pQVar6;
  QQmlProperty *pQVar7;
  ulong uVar8;
  long lVar9;
  Function *pFVar10;
  QString *pQVar11;
  undefined8 *in_x8;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  QQmlContextData *pQVar15;
  ExecutionContext *pEVar16;
  long local_a8;
  long local_a0;
  Private aPStack_98 [16];
  QQmlProperty aQStack_88 [8];
  Binding *local_80;
  int local_78;
  QString aQStack_70 [8];
  undefined1 auStack_68 [8];
  ushort local_60;
  QQuickStateAction local_58 [8];
  QQmlProperty aQStack_50 [8];
  Private aPStack_48 [16];
  Private aPStack_38 [24];
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  QString aQStack_8 [8];
  
  lVar12 = *(long *)(in_x0 + 8);
  FUN_00235ee8(lVar12);
  lVar13 = 0;
  *in_x8 = &QListData::shared_null;
  while( true ) {
    lVar9 = *(long *)(lVar12 + 0xa0);
    if (*(int *)(lVar9 + 0xc) - *(int *)(lVar9 + 8) <= (int)lVar13) break;
    FUN_002357ec(aQStack_88,lVar12,
                 *(undefined8 *)(lVar9 + (lVar13 + *(int *)(lVar9 + 8)) * 8 + 0x10));
    pQVar6 = (QObject *)FUN_002375c8(lVar12 + 0x78);
    pQVar11 = *(QString **)
               (*(long *)(lVar12 + 0xa0) + (*(int *)(*(long *)(lVar12 + 0xa0) + 8) + lVar13) * 8 +
               0x10);
    QQuickStateAction::QQuickStateAction
              (local_58,pQVar6,aQStack_88,pQVar11,(QVariant *)(pQVar11 + 8));
    cVar4 = QQmlProperty::isValid();
    if (cVar4 != '\0') {
      bVar5 = restoreEntryValues(in_x0);
      local_58[0] = (QQuickStateAction)((byte)local_58[0] & 0xfe | bVar5 & 1);
      FUN_0022b208();
    }
    FUN_0022a5b4(local_58);
    lVar13 = lVar13 + 1;
    QQmlProperty::~QQmlProperty(aQStack_88);
  }
  lVar13 = 0;
  while( true ) {
    lVar9 = *(long *)(lVar12 + 0xb0);
    if (*(int *)(lVar9 + 0xc) - *(int *)(lVar9 + 8) <= (int)lVar13) break;
    uVar14 = *(undefined8 *)(lVar9 + (lVar13 + *(int *)(lVar9 + 8)) * 8 + 0x10);
    cVar4 = QQmlProperty::isValid();
    if (cVar4 != '\0') {
      QQuickStateAction::QQuickStateAction(local_58);
      local_18 = uVar14;
      FUN_0022b208();
      FUN_0022a5b4(local_58);
    }
    lVar13 = lVar13 + 1;
  }
  local_a8 = 0;
  do {
    lVar13 = *(long *)(lVar12 + 0xa8);
    if (*(int *)(lVar13 + 0xc) - *(int *)(lVar13 + 8) <= (int)local_a8) {
      return;
    }
    FUN_00237028((QString *)aQStack_88,
                 *(undefined8 *)(lVar13 + (local_a8 + *(int *)(lVar13 + 8)) * 8 + 0x10));
    FUN_002357ec((QQmlProperty *)&local_a0,lVar12,(QString *)aQStack_88);
    cVar4 = QQmlProperty::isValid();
    if (cVar4 != '\0') {
      QQuickStateAction::QQuickStateAction(local_58);
      bVar5 = restoreEntryValues(in_x0);
      local_58[0] = (QQuickStateAction)((byte)local_58[0] & 0xfe | bVar5 & 1);
      QQmlProperty::operator=(aQStack_50,(QQmlProperty *)&local_a0);
      QQmlProperty::read();
      std::swap<QVariant::Private>(aPStack_48,aPStack_98);
      QVariant::~QVariant((QVariant *)aPStack_98);
      local_10 = FUN_002375c8(lVar12 + 0x78);
      QString::operator=(aQStack_8,(QString *)aQStack_88);
      lVar13 = QtQml::qmlContext((QObject *)in_x0);
      pBVar3 = local_80;
      pQVar15 = *(QQmlContextData **)(*(long *)(lVar13 + 8) + 0x70);
      if ((local_80 == (Binding *)0x0) || (cVar4 = FUN_00236f80(local_80), cVar4 == '\0')) {
        if (local_78 != -1) {
          lVar13 = QtQml::qmlEngine((QObject *)in_x0);
          lVar9 = *(long *)(lVar13 + 0x10);
          uVar14 = *(undefined8 *)(lVar9 + 8);
          pEVar16 = *(ExecutionContext **)(lVar9 + 0x408);
          pQVar6 = (QObject *)object(in_x0);
          uVar8 = QV4::QmlContext::create(pEVar16,pQVar15,pQVar6);
          pEVar16 = *(ExecutionContext **)(lVar9 + 8);
          *(ExecutionContext **)(lVar9 + 8) = pEVar16 + 8;
          *(ulong *)pEVar16 = uVar8;
          lVar13 = *(long *)(*(long *)(lVar12 + 0x90) + 0x60);
          pQVar1 = (QQmlPropertyData *)(local_a0 + 0x38);
          pFVar10 = *(Function **)(lVar13 + *(long *)(lVar13 + 0x10) + (long)local_78 * 8);
          pQVar6 = (QObject *)object(in_x0);
          if (*(ulong *)pEVar16 == 0) {
            pEVar16 = (ExecutionContext *)0x0;
          }
          else if (*(ulong *)pEVar16 >> 0x31 != 0) {
            pEVar16 = (ExecutionContext *)0x0;
          }
          pQVar7 = (QQmlProperty *)QQmlBinding::create(pQVar1,pFVar10,pQVar6,pQVar15,pEVar16);
          *(undefined8 *)(lVar9 + 8) = uVar14;
          goto LAB_00236214;
        }
LAB_00236228:
        pQVar1 = (QQmlPropertyData *)(local_a0 + 0x38);
        pQVar6 = (QObject *)object(in_x0);
        QUrl::toString(aPStack_98,auStack_68,0);
        pQVar7 = (QQmlProperty *)
                 QQmlBinding::create(pQVar1,aQStack_70,pQVar6,pQVar15,(QString *)aPStack_98,local_60
                                    );
        FUN_0021a56c(aPStack_98);
      }
      else {
        pQVar6 = (QObject *)object(in_x0);
        pQVar7 = (QQmlProperty *)
                 QQmlBinding::createTranslationBinding
                           ((QQmlRefPointer *)(lVar12 + 0x90),pBVar3,pQVar6,pQVar15);
LAB_00236214:
        if (pQVar7 == (QQmlProperty *)0x0) goto LAB_00236228;
      }
      if ((*(byte *)(lVar12 + 0x98) >> 2 & 1) == 0) {
        QQmlBinding::setTarget(pQVar7);
        pQVar2 = pQVar7 + 0x50;
        if (pQVar7 == (QQmlProperty *)0x0) {
          pQVar2 = (QQmlProperty *)0x0;
        }
        FUN_00232258(auStack_20,pQVar2);
        local_58[0] = (QQuickStateAction)((byte)local_58[0] | 8);
      }
      else {
        QQmlBinding::evaluate();
        std::swap<QVariant::Private>(aPStack_38,aPStack_98);
        QVariant::~QVariant((QVariant *)aPStack_98);
        if (pQVar7 != (QQmlProperty *)0x0) {
          (**(code **)(*(long *)pQVar7 + 8))(pQVar7);
        }
      }
      FUN_0022b208();
      FUN_0022a5b4(local_58);
    }
    QQmlProperty::~QQmlProperty((QQmlProperty *)&local_a0);
    FUN_00236fb4((QString *)aQStack_88);
    local_a8 = local_a8 + 1;
  } while( true );
}


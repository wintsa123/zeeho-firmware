// 功能：功能未能确认；可见对 QQmlProperty::QQmlProperty、QQmlProperty::isValid 的调用。
// rea decompile_all
// name: FUN_00333718
// address: 0x333718
// body: available
// range: 0x333718-0x3339e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00333718(QtQml *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  QObject *pQVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  QQmlEngine *pQVar8;
  QQmlBoundSignal *this;
  undefined8 uVar9;
  QQmlBoundSignalExpression *this_00;
  undefined8 *puVar10;
  QObject *pQVar11;
  uint *puVar12;
  Function *pFVar13;
  long lVar14;
  QQmlContextData *pQVar15;
  long lVar16;
  undefined1 auVar17 [16];
  QString aQStack_30 [8];
  QQmlPropertyPrivate *local_28;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  lVar14 = *(long *)(param_1 + 8);
  if ((*(char *)(lVar14 + 0x83) != '\0') &&
     ((*(char *)(lVar14 + 0x81) == '\0' || (lVar4 = FUN_00333398(), lVar4 != 0)))) {
    lVar4 = *(long *)(lVar14 + 0x90);
    iVar1 = *(int *)(lVar4 + 0xc);
    if (iVar1 != *(int *)(lVar4 + 8)) {
      pQVar5 = (QObject *)FUN_00333398(param_1);
      if (((*(byte *)(lVar14 + 0x20) & 0xc) == 0) && (*(long *)(lVar14 + 0x60) != 0)) {
        pQVar15 = *(QQmlContextData **)(*(long *)(lVar14 + 0x60) + 0x28);
      }
      else {
        pQVar15 = (QQmlContextData *)0x0;
      }
      puVar6 = (undefined8 *)FUN_001b99a4(lVar14 + 0x90);
      for (; (undefined8 *)(lVar4 + 0x10 + (long)iVar1 * 8) != puVar6; puVar6 = puVar6 + 1) {
        puVar7 = (undefined4 *)*puVar6;
        FUN_001d61bc(aQStack_30,*(undefined8 *)(lVar14 + 0x88),*puVar7);
        QQmlProperty::QQmlProperty((QQmlProperty *)&local_28,pQVar5,aQStack_30);
        auVar17 = QQmlProperty::isValid((QQmlProperty *)&local_28);
        pQVar11 = auVar17._8_8_;
        if (((auVar17._0_8_ & 0xff) == 0) ||
           (auVar17 = QQmlProperty::type((QQmlProperty *)&local_28), pQVar11 = auVar17._8_8_,
           (auVar17._0_8_ & 2) == 0)) {
          if (*(char *)(lVar14 + 0x82) == '\0') {
            QtQml::qmlWarning(param_1,pQVar11);
            QMetaObject::tr((char *)&PTR_staticMetaObject_003fa630,
                            "Cannot assign to non-existent property \"%1\"",0);
            QString::arg(auStack_18,auStack_20,aQStack_30,0,0x20);
            FUN_002d188c(aQStack_10,auStack_18);
            FUN_001be5ec(auStack_18);
            FUN_001be5ec(auStack_20);
            QQmlInfo::~QQmlInfo(aQStack_10);
          }
        }
        else {
          iVar3 = QQmlPropertyPrivate::signalIndex(local_28);
          pQVar8 = (QQmlEngine *)QtQml::qmlEngine((QObject *)param_1);
          this = operator_new(0x40);
          QQmlBoundSignal::QQmlBoundSignal(this,pQVar5,iVar3,(QObject *)param_1,pQVar8);
          QQmlBoundSignal::setEnabled(this,*(bool *)(lVar14 + 0x80));
          lVar16 = *(long *)(lVar14 + 0x88);
          puVar12 = *(uint **)(lVar16 + 0x60);
          iVar2 = puVar7[2];
          if (1 < *puVar12) {
            if ((puVar12[2] & 0x7fffffff) == 0) {
              uVar9 = QArrayData::allocate(8,8,0,2);
              *(undefined8 *)(lVar16 + 0x60) = uVar9;
            }
            else {
              FUN_001d67d0(lVar16 + 0x60,puVar12[1],puVar12[2] & 0x7fffffff,0);
            }
          }
          if (pQVar15 == (QQmlContextData *)0x0) {
            this_00 = (QQmlBoundSignalExpression *)0x0;
          }
          else {
            pFVar13 = *(Function **)
                       (*(long *)(lVar16 + 0x60) +
                       *(long *)(*(long *)(lVar16 + 0x60) + 0x10) + (long)iVar2 * 8);
            this_00 = operator_new(0x68);
            QQmlBoundSignalExpression::QQmlBoundSignalExpression
                      (this_00,pQVar5,iVar3,pQVar15,(QObject *)param_1,pFVar13,
                       (ExecutionContext *)0x0);
          }
          QQmlBoundSignal::takeExpression(this,this_00);
          if (**(uint **)(lVar14 + 0x70) < 2) {
            puVar10 = (undefined8 *)QListData::append();
          }
          else {
            puVar10 = (undefined8 *)FUN_00333f88(lVar14 + 0x70,0x7fffffff,1);
          }
          *puVar10 = this;
        }
        QQmlProperty::~QQmlProperty((QQmlProperty *)&local_28);
        FUN_001be5ec(aQStack_30);
      }
    }
  }
  return;
}


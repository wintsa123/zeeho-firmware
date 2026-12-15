// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant::userType 的调用。
// rea decompile_all
// name: FUN_00345198
// address: 0x345198
// body: available
// range: 0x345198-0x3453ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00345198(long param_1,long *param_2,undefined8 param_3)

{
  QString *pQVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int local_44;
  long local_40;
  undefined1 auStack_38 [8];
  long local_30;
  QByteArray aQStack_28 [8];
  QVariant aQStack_20 [16];
  undefined8 local_10 [2];
  
  lVar7 = *param_2;
  if (*(long *)(lVar7 + 0x10) != 0) {
    lVar9 = *(long *)(lVar7 + 0x20);
    while (lVar7 + 8 != lVar9) {
      pQVar1 = (QString *)(lVar9 + 0x18);
      local_44 = FUN_00346780(*(long *)(param_1 + 0x10) + 0x48,pQVar1,0);
      if (local_44 == -1) {
        plVar6 = (long *)(*(long *)(param_1 + 0x10) + 0x48);
        local_44 = *(int *)(*plVar6 + 4);
        FUN_002825a4(plVar6,pQVar1);
      }
      QVariant::QVariant(aQStack_20,(QVariant *)(lVar9 + 0x20));
      iVar3 = QVariant::userType();
      iVar4 = FUN_001b9f00();
      if (iVar3 == iVar4) {
        FUN_001ba52c((QJSValue *)&local_30,aQStack_20);
        QJSValue::toVariant();
        std::swap<QVariant::Private>((Private *)aQStack_20,(Private *)local_10);
        QVariant::~QVariant((QVariant *)local_10);
        QJSValue::~QJSValue((QJSValue *)&local_30);
      }
      iVar3 = QVariant::type();
      if (iVar3 == 9) {
        lVar5 = QQmlListModel::createWithOwner(*(QQmlListModel **)(param_1 + 0x10));
        QVariant::toList();
        lVar9 = local_40 + 0x10;
        iVar3 = *(int *)(local_40 + 0xc);
        for (lVar8 = lVar9 + (long)*(int *)(local_40 + 8) * 8; lVar8 != lVar9 + (long)iVar3 * 8;
            lVar8 = lVar8 + 8) {
          QVariant::toMap();
          local_10[0] = FUN_00345400(auStack_38,lVar5);
          FUN_00347bb4(lVar5 + 0x40,(Private *)local_10);
          FUN_002a740c(auStack_38);
        }
        local_30 = lVar5;
        FUN_00347698((Private *)local_10,(QJSValue *)&local_30);
        std::swap<QVariant::Private>((Private *)aQStack_20,(Private *)local_10);
        QVariant::~QVariant((QVariant *)local_10);
        FUN_001ba098(&local_40);
      }
      QString::toUtf8_helper(pQVar1);
      QQmlOpenMetaObject::value(*(QQmlOpenMetaObject **)(param_1 + 0x20),aQStack_28);
      FUN_001c3588((Private *)local_10);
      plVar6 = (long *)QMetaObject::cast((QObject *)&QQmlListModel::staticMetaObject);
      QVariant::~QVariant((QVariant *)local_10);
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x20))(plVar6);
      }
      cVar2 = QQmlOpenMetaObject::setValue
                        (*(QQmlOpenMetaObject **)(param_1 + 0x20),aQStack_28,aQStack_20,false);
      if (cVar2 != '\0') {
        FUN_0020962c(param_3,&local_44);
      }
      FUN_001b9960(aQStack_28);
      QVariant::~QVariant(aQStack_20);
      lVar9 = QMapNodeBase::nextNode();
    }
  }
  return;
}


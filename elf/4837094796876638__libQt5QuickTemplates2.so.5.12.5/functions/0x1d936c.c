// 功能：功能未能确认；可见对 QQuickItem::parentItem、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_001d936c
// address: 0x1d936c
// body: available
// range: 0x1d936c-0x1d94ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d936c(long param_1,QObject *param_2)

{
  undefined4 uVar1;
  long lVar2;
  QString *pQVar3;
  QObject *pQVar4;
  undefined8 uVar5;
  QVariant aQStack_40 [8];
  uint local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar2 = QQuickItem::parentItem();
  if (lVar2 == 0) {
    local_20 = (undefined *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    FUN_001a8e54((QDebug *)&local_30,
                 "Tumbler: attached properties must be accessed through a delegate item that has a parent"
                );
    QDebug::~QDebug((QDebug *)&local_30);
  }
  else {
    pQVar3 = (QString *)QtQml::qmlContext(param_2);
    local_20 = &DAT_001f1568;
    QQmlContext::contextProperty(pQVar3);
    FUN_0018cba8(&local_20);
    if ((local_38 & 0x3fffffff) == 0) {
      local_20 = (undefined *)0x2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      FUN_001a8e54((QDebug *)&local_30,
                   "Tumbler: attempting to access attached property on item without an \"index\" property"
                  );
      QDebug::~QDebug((QDebug *)&local_30);
    }
    else {
      uVar1 = QVariant::toInt((bool *)aQStack_40);
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      do {
        lVar2 = QQuickItem::parentItem();
        if (lVar2 == 0) break;
        pQVar4 = (QObject *)QMetaObject::cast((QObject *)&QQuickTumbler::staticMetaObject);
        if (pQVar4 == (QObject *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar4);
        }
        local_20 = *(undefined **)(param_1 + 0x70);
        *(undefined8 *)(param_1 + 0x70) = uVar5;
        uStack_18 = *(undefined8 *)(param_1 + 0x78);
        *(QObject **)(param_1 + 0x78) = pQVar4;
        local_30 = 0;
        uStack_28 = 0;
        FUN_0018cbec(&local_20);
        FUN_0018cbec(&local_30);
        lVar2 = FUN_0018cd70(param_1 + 0x70);
      } while (lVar2 == 0);
    }
    QVariant::~QVariant(aQStack_40);
  }
  return;
}


// 功能：功能未能确认；可见对 QtQml::qmlEngine、QObject::property 的调用。
// rea decompile_all
// name: FUN_001d7154
// address: 0x1d7154
// body: available
// range: 0x1d7154-0x1d735b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001d7154(long param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  QQmlEngine *pQVar4;
  ulong uVar5;
  long lVar6;
  QObject *local_28;
  QQmlComponent local_20 [16];
  QVariant local_10 [16];
  
  pQVar4 = (QQmlEngine *)QtQml::qmlEngine(*(QObject **)(param_1 + 0x10));
  if (pQVar4 == (QQmlEngine *)0x0) {
    lVar6 = 0;
  }
  else {
    QObject::property((char *)pQVar4);
    iVar1 = QVariant::userType();
    uVar5 = QMetaType::typeFlags(iVar1);
    if ((uVar5 & 8) == 0) {
      if (DAT_00227df8 == 0) {
        QMetaObject::normalizedType("QQuickToolTip *");
        uVar2 = QMetaType::registerNormalizedType
                          (local_20,&DAT_001d7624,&LAB_001d7628,8,0x10c,
                           &QQuickToolTip::staticMetaObject);
        FUN_00194620(local_20);
        DAT_00227df8 = uVar2;
      }
      uVar2 = DAT_00227df8;
      uVar3 = QVariant::userType();
      if (uVar3 == uVar2) {
        QVariant::constData();
      }
      else {
        QVariant::convert((int)local_10,(void *)(ulong)uVar2);
      }
    }
    lVar6 = QMetaObject::cast((QObject *)&QQuickToolTip::staticMetaObject);
    QVariant::~QVariant(local_10);
    if (lVar6 == 0 && param_2 != '\0') {
      QQmlComponent::QQmlComponent(local_20,pQVar4,(QObject *)0x0);
      QByteArray::QByteArray((QByteArray *)local_10,"import QtQuick.Controls 2.4; ToolTip { }",-1);
      QUrl::QUrl((QUrl *)&local_28);
      QQmlComponent::setData((QByteArray *)local_20,(QUrl *)local_10);
      QUrl::~QUrl((QUrl *)&local_28);
      FUN_00194620(local_10);
      local_28 = (QObject *)QQmlComponent::create((QQmlContext *)local_20);
      if (local_28 != (QObject *)0x0) {
        QObject::setParent(local_28);
      }
      lVar6 = QMetaObject::cast((QObject *)&QQuickToolTip::staticMetaObject);
      if (lVar6 == 0) {
        if (local_28 != (QObject *)0x0) {
          (**(code **)(*(long *)local_28 + 0x20))();
        }
      }
      else {
        QVariant::QVariant(local_10,0x27,(QUrl *)&local_28,1);
        QObject::setProperty((char *)pQVar4,(QVariant *)"_q_QQuickToolTip");
        QVariant::~QVariant(local_10);
      }
      QQmlComponent::~QQmlComponent(local_20);
    }
  }
  return lVar6;
}


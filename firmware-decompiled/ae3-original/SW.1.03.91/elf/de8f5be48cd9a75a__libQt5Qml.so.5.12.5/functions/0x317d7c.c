// 功能：功能未能确认；可见对 isSingleton、QQmlType::singletonInstanceInfo 的调用。
// rea decompile_all
// name: QV4::QQmlTypeWrapper::toVariant
// address: 0x317d7c
// body: available
// range: 0x317d7c-0x317ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlTypeWrapper::toVariant() const */

void QV4::QQmlTypeWrapper::toVariant(void)

{
  char cVar1;
  int iVar2;
  QQmlTypeWrapper *in_x0;
  SingletonInstanceInfo *this;
  long lVar3;
  QVariant *in_x8;
  QQmlEngine *pQVar4;
  QJSValue aQStack_10 [8];
  long local_8;
  
  cVar1 = isSingleton(in_x0);
  if (cVar1 == '\0') {
    local_8 = FUN_002427c4(*(long **)in_x0 + 4);
  }
  else {
    lVar3 = *(long *)(*(long *)(**(long **)in_x0 + 8) + 0x3f8);
    if (lVar3 == 0) {
      pQVar4 = (QQmlEngine *)0x0;
    }
    else {
      pQVar4 = *(QQmlEngine **)(lVar3 + 8);
    }
    FUN_003179e4((QQmlType *)&local_8);
    this = (SingletonInstanceInfo *)QQmlType::singletonInstanceInfo((QQmlType *)&local_8);
    QQmlType::~QQmlType((QQmlType *)&local_8);
    QQmlType::SingletonInstanceInfo::init(this,pQVar4);
    local_8 = QQmlType::SingletonInstanceInfo::qobjectApi(this,pQVar4);
    if (local_8 == 0) {
      QQmlType::SingletonInstanceInfo::scriptApi((QQmlEngine *)this);
      if (DAT_00403754 == 0) {
        QMetaObject::normalizedType("QJSValue");
        iVar2 = QMetaType::registerNormalizedType
                          ((QQmlType *)&local_8,&LAB_001b97d4,FUN_001b97d8,8,0x103,0);
        FUN_001b9960((QQmlType *)&local_8);
        DAT_00403754 = iVar2;
      }
      ::QVariant::QVariant(in_x8,DAT_00403754,aQStack_10,0);
      QJSValue::~QJSValue(aQStack_10);
      return;
    }
  }
  ::QVariant::QVariant(in_x8,0x27,(QQmlType *)&local_8,1);
  return;
}


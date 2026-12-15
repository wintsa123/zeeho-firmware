// 功能：功能未能确认；可见对 isSingleton、QQmlType::singletonInstanceInfo 的调用。
// rea decompile_all
// name: QV4::QQmlTypeWrapper::singletonObject
// address: 0x317a50
// body: available
// range: 0x317a50-0x317adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlTypeWrapper::singletonObject() const */

undefined8 __thiscall QV4::QQmlTypeWrapper::singletonObject(QQmlTypeWrapper *this)

{
  char cVar1;
  SingletonInstanceInfo *this_00;
  undefined8 uVar2;
  long lVar3;
  QQmlEngine *pQVar4;
  QQmlType aQStack_8 [8];
  
  cVar1 = isSingleton(this);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    lVar3 = *(long *)(*(long *)(**(long **)this + 8) + 0x3f8);
    if (lVar3 == 0) {
      pQVar4 = (QQmlEngine *)0x0;
    }
    else {
      pQVar4 = *(QQmlEngine **)(lVar3 + 8);
    }
    FUN_003179e4(aQStack_8);
    this_00 = (SingletonInstanceInfo *)QQmlType::singletonInstanceInfo(aQStack_8);
    QQmlType::~QQmlType(aQStack_8);
    QQmlType::SingletonInstanceInfo::init(this_00,pQVar4);
    uVar2 = QQmlType::SingletonInstanceInfo::qobjectApi(this_00,pQVar4);
  }
  return uVar2;
}


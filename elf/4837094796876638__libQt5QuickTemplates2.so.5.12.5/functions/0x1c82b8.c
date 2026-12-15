// 功能：功能未能确认；可见对 QQmlComponent::isLoading、QObject::connectImpl 的调用。
// rea decompile_all
// name: FUN_001c82b8
// address: 0x1c82b8
// body: available
// range: 0x1c82b8-0x1c845b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001c82b8(long param_1,QObject *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  QQmlContext *pQVar3;
  QQmlContext *this;
  undefined8 uVar4;
  QString aQStack_28 [8];
  Connection aCStack_20 [8];
  undefined **local_18;
  undefined8 uStack_10;
  long local_8;
  
  FUN_001c7d08();
  if (*(long *)(param_1 + 0x40) == 0) {
    *(undefined1 *)(param_1 + 0x66) = 1;
    cVar1 = QQmlComponent::isLoading();
    if (cVar1 != '\0') {
      uVar4 = *(undefined8 *)(param_1 + 0x78);
      local_18 = (undefined **)QQmlComponent::statusChanged;
      uStack_10 = 0;
      puVar2 = operator_new(0x18);
      *(code **)(puVar2 + 2) = FUN_001c845c;
      *(long *)(puVar2 + 4) = param_1;
      *puVar2 = 1;
      QObject::connectImpl
                (aCStack_20,uVar4,(QQmlContext *)&local_18,uVar4,0,puVar2,1,0,
                 &QQmlComponent::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_20);
      return (bool)cVar1;
    }
    pQVar3 = (QQmlContext *)QQmlComponent::creationContext();
    if (pQVar3 == (QQmlContext *)0x0) {
      pQVar3 = (QQmlContext *)QtQml::qmlContext(param_2);
    }
    this = operator_new(0x10);
    QQmlContext::QQmlContext(this,pQVar3,param_2);
    *(QQmlContext **)(param_1 + 0x70) = this;
    QQmlContext::setContextObject((QObject *)this);
    QQmlIncubator::QQmlIncubator((QQmlIncubator *)&local_18,2);
    local_18 = &PTR_FUN_002188c8;
    local_8 = param_1;
    QQmlComponent::create
              (*(QQmlIncubator **)(param_1 + 0x78),(QQmlContext *)&local_18,
               *(QQmlContext **)(param_1 + 0x70));
    cVar1 = QQmlComponent::isError();
    if (cVar1 != '\0') {
      uVar4 = *(undefined8 *)(param_2 + 8);
      QQmlComponent::errorString();
      QString::trimmed_helper(aQStack_28);
      FUN_001cae3c(uVar4,aCStack_20);
      FUN_0018cba8(aCStack_20);
      FUN_0018cba8(aQStack_28);
    }
    FUN_001c8524((QQmlContext *)&local_18);
  }
  else {
    FUN_001c7b3c(param_1);
  }
  return *(long *)(param_1 + 0x40) != 0;
}


// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl::isValid 的调用。
// rea decompile_all
// name: FUN_001c7a08
// address: 0x1c7a08
// body: available
// range: 0x1c7a08-0x1c7b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001c7a08(undefined8 param_1,QObject *param_2,undefined8 *param_3)

{
  undefined **ppuVar1;
  char cVar2;
  undefined8 uVar3;
  QUrl *pQVar4;
  QQmlEngine *pQVar5;
  QQmlComponent *this;
  void *pvVar6;
  undefined **local_28;
  undefined *local_20;
  undefined8 local_18;
  undefined **local_10;
  undefined8 uStack_8;
  
  QUrl::QUrl((QUrl *)&local_28,param_1,0);
  cVar2 = QUrl::isValid();
  if (cVar2 == '\0') {
    local_20 = &DAT_001f0b50;
    local_10 = &local_20;
    uStack_8 = param_1;
    FUN_001c8558(&local_18,&local_10);
    uVar3 = *param_3;
    *param_3 = local_18;
    local_18 = uVar3;
    FUN_0018cba8(&local_18);
    pvVar6 = (void *)0x0;
    FUN_0018cba8(&local_20);
  }
  else {
    cVar2 = QUrl::isRelative();
    if (cVar2 != '\0') {
      pQVar4 = (QUrl *)QtQml::qmlContext(param_2);
      QQmlContext::resolvedUrl(pQVar4);
      ppuVar1 = local_28;
      local_28 = local_10;
      local_10 = ppuVar1;
      QUrl::~QUrl((QUrl *)&local_10);
    }
    pvVar6 = operator_new(0xb0);
    FUN_001c7998();
    pQVar5 = (QQmlEngine *)QtQml::qmlEngine(param_2);
    this = operator_new(0x10);
    QQmlComponent::QQmlComponent(this,pQVar5,(QUrl *)&local_28,param_2);
    *(undefined1 *)((long)pvVar6 + 0x67) = 1;
    *(QQmlComponent **)((long)pvVar6 + 0x78) = this;
  }
  QUrl::~QUrl((QUrl *)&local_28);
  return pvVar6;
}


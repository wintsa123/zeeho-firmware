// 功能：功能未能确认；可见对 QQuickSwipe::setPosition、QQuickTransitionManager::QQuickTransitionManager 的调用。
// rea decompile_all
// name: FUN_001cddbc
// address: 0x1cddbc
// body: available
// range: 0x1cdc04-0x1cde5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cddfc to 0x1ccba8 FUN_001ccba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cddbc(double param_1,long param_2)

{
  QObject *pQVar1;
  QList *pQVar2;
  char cVar3;
  int iVar4;
  QQmlProperty *pQVar5;
  undefined8 *puVar6;
  void *pvVar7;
  QQuickTransitionManager *this;
  QQuickSwipe *this_00;
  int iVar8;
  QObject *pQVar9;
  QQmlProperty aQStack_c0 [8];
  uint *local_b8;
  undefined8 local_b0;
  QVariant aQStack_a8 [16];
  undefined1 auStack_98 [24];
  code *local_80;
  code *local_78;
  undefined8 local_58 [5];
  
  this_00 = *(QQuickSwipe **)(param_2 + 8);
  if (*(long *)(param_2 + 0x100) == 0) {
    QQuickSwipe::setPosition(this_00,param_1);
    FUN_001ccba8(param_2);
    return;
  }
  if (*(long *)(param_2 + 0x108) == 0) {
    this = operator_new(0x20);
    QQuickTransitionManager::QQuickTransitionManager(this);
    *(undefined ***)this = &PTR_FUN_00212858;
    *(QQuickSwipe **)(this + 0x18) = this_00;
    if (this != *(QQuickTransitionManager **)(param_2 + 0x108)) {
      *(QQuickTransitionManager **)(param_2 + 0x108) = this;
      FUN_001ce3ec();
    }
  }
  pQVar1 = *(QObject **)(param_2 + 0x100);
  pQVar2 = *(QList **)(param_2 + 0x108);
  QtQml::qmlExecuteDeferred(pQVar1);
  pQVar9 = *(QObject **)(pQVar2 + 0x18);
  local_58[0] = QString::fromLatin1_helper("position",8);
  QQmlProperty::QQmlProperty(aQStack_c0,pQVar9,(QString *)local_58);
  FUN_0018cba8((QString *)local_58);
  QQuickTransition::animations();
  iVar4 = (*local_80)(auStack_98);
  for (iVar8 = 0; iVar8 < iVar4; iVar8 = iVar8 + 1) {
    pQVar5 = (QQmlProperty *)(*local_78)(auStack_98,iVar8);
    QQuickAbstractAnimation::setDefaultTarget(pQVar5);
  }
  pQVar9 = *(QObject **)(pQVar2 + 0x18);
  local_b8 = (uint *)&QListData::shared_null;
  local_b0 = QString::fromLatin1_helper("position",8);
  QVariant::QVariant(aQStack_a8,param_1);
  QQuickStateAction::QQuickStateAction
            ((QQuickStateAction *)local_58,pQVar9,(QString *)&local_b0,aQStack_a8);
  if (*local_b8 < 2) {
    puVar6 = (undefined8 *)QListData::append();
  }
  else {
    puVar6 = (undefined8 *)FUN_001a367c((QQuickTransition *)&local_b8,0x7fffffff,1);
  }
  pvVar7 = operator_new(0x58);
  FUN_001a352c(pvVar7,(QString *)local_58);
  *puVar6 = pvVar7;
  FUN_001a3440((QString *)local_58);
  QVariant::~QVariant(aQStack_a8);
  FUN_0018cba8((QString *)&local_b0);
  QQuickTransitionManager::transition(pQVar2,(QQuickTransition *)&local_b8,pQVar1);
  cVar3 = FUN_0018cb6c(local_b8);
  if (cVar3 == '\0') {
    FUN_001cd128(local_b8);
  }
  QQmlProperty::~QQmlProperty(aQStack_c0);
  return;
}


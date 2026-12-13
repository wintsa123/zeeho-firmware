// 功能：功能未能确认；可见对 QtQml::qmlExecuteDeferred、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_001a30f8
// address: 0x1a30f8
// body: available
// range: 0x1a30f8-0x1a32af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a30f8(double param_1,QList *param_2,QObject *param_3)

{
  char cVar1;
  int iVar2;
  QQmlProperty *pQVar3;
  undefined8 *puVar4;
  void *pvVar5;
  int iVar6;
  QObject *pQVar7;
  QQmlProperty aQStack_c0 [8];
  uint *local_b8;
  undefined8 local_b0;
  QVariant aQStack_a8 [16];
  undefined1 auStack_98 [24];
  code *local_80;
  code *local_78;
  undefined8 local_58 [11];
  
  QtQml::qmlExecuteDeferred(param_3);
  pQVar7 = *(QObject **)(param_2 + 0x18);
  local_58[0] = QString::fromLatin1_helper("progress",8);
  QQmlProperty::QQmlProperty(aQStack_c0,pQVar7,(QString *)local_58);
  FUN_0018cba8((QString *)local_58);
  QQuickTransition::animations();
  iVar2 = (*local_80)(auStack_98);
  for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
    pQVar3 = (QQmlProperty *)(*local_78)(auStack_98,iVar6);
    QQuickAbstractAnimation::setDefaultTarget(pQVar3);
  }
  pQVar7 = *(QObject **)(param_2 + 0x18);
  local_b8 = (uint *)&QListData::shared_null;
  local_b0 = QString::fromLatin1_helper("progress",8);
  QVariant::QVariant(aQStack_a8,param_1);
  QQuickStateAction::QQuickStateAction
            ((QQuickStateAction *)local_58,pQVar7,(QString *)&local_b0,aQStack_a8);
  if (*local_b8 < 2) {
    puVar4 = (undefined8 *)QListData::append();
  }
  else {
    puVar4 = (undefined8 *)FUN_001a367c((QQuickTransition *)&local_b8,0x7fffffff,1);
  }
  pvVar5 = operator_new(0x58);
  FUN_001a352c(pvVar5,(QString *)local_58);
  *puVar4 = pvVar5;
  FUN_001a3440((QString *)local_58);
  QVariant::~QVariant(aQStack_a8);
  FUN_0018cba8((QString *)&local_b0);
  QQuickTransitionManager::transition(param_2,(QQuickTransition *)&local_b8,param_3);
  cVar1 = FUN_0018cb6c(local_b8);
  if (cVar1 == '\0') {
    FUN_001a309c(local_b8);
  }
  QQmlProperty::~QQmlProperty(aQStack_c0);
  return;
}


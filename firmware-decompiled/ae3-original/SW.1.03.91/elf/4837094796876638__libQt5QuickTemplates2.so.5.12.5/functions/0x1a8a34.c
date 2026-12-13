// 功能：功能未能确认；可见对 QQuickTransition::enabled、QtQml::qmlExecuteDeferred 的调用。
// rea decompile_all
// name: FUN_001a8a34
// address: 0x1a8a34
// body: available
// range: 0x1a8a34-0x1a8bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001a8a34(undefined8 *param_1,double param_2,QObject *param_3,QObject *param_4)

{
  char cVar1;
  int iVar2;
  QQmlProperty *pQVar3;
  undefined8 *puVar4;
  void *pvVar5;
  int iVar6;
  QQmlProperty aQStack_b8 [8];
  undefined8 local_b0;
  QVariant aQStack_a8 [16];
  undefined1 auStack_98 [24];
  code *local_80;
  code *local_78;
  undefined8 local_58 [11];
  
  *param_1 = &QListData::shared_null;
  if (((param_4 != (QObject *)0x0) && (*(long *)(*(long *)(param_3 + 8) + 0x108) != 0)) &&
     (cVar1 = QQuickTransition::enabled(), cVar1 != '\0')) {
    QtQml::qmlExecuteDeferred(param_4);
    local_58[0] = QString::fromLatin1_helper("position",8);
    QQmlProperty::QQmlProperty(aQStack_b8,param_3,(QString *)local_58);
    FUN_0018cba8((QString *)local_58);
    QQuickTransition::animations();
    iVar2 = (*local_80)(auStack_98);
    for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
      pQVar3 = (QQmlProperty *)(*local_78)(auStack_98,iVar6);
      QQuickAbstractAnimation::setDefaultTarget(pQVar3);
    }
    local_b0 = QString::fromLatin1_helper("position",8);
    QVariant::QVariant(aQStack_a8,param_2);
    QQuickStateAction::QQuickStateAction
              ((QQuickStateAction *)local_58,param_3,(QString *)&local_b0,aQStack_a8);
    if (*(uint *)*param_1 < 2) {
      puVar4 = (undefined8 *)QListData::append();
    }
    else {
      puVar4 = (undefined8 *)FUN_001a367c(param_1,0x7fffffff,1);
    }
    pvVar5 = operator_new(0x58);
    FUN_001a352c(pvVar5,(QString *)local_58);
    *puVar4 = pvVar5;
    FUN_001a3440((QString *)local_58);
    QVariant::~QVariant(aQStack_a8);
    FUN_0018cba8((QString *)&local_b0);
    QQmlProperty::~QQmlProperty(aQStack_b8);
  }
  return param_1;
}


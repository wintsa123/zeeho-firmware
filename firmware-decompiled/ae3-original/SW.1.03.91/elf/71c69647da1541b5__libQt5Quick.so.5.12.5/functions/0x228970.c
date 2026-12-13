// 功能：功能未能确认；可见对 createTransitionActions、QEasingCurve::QEasingCurve 的调用。
// rea decompile_all
// name: QQuickPropertyAnimation::transition
// address: 0x228970
// body: available
// range: 0x228970-0x228adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPropertyAnimation::transition(QList<QQuickStateAction>&, QList<QQmlProperty>&,
   QQuickAbstractAnimation::TransitionDirection, QObject*) */

undefined8
QQuickPropertyAnimation::transition(QList *param_1,QList *param_2,QObject *param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  QAbstractAnimationJob *pQVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar7 = *(long *)(param_1 + 8);
  createTransitionActions(param_1,param_2,param_3);
  pQVar4 = operator_new(0x98);
  FUN_00225a24();
  *(undefined4 *)(pQVar4 + 0x88) = *(undefined4 *)(lVar7 + 0xf8);
  if ((QEasingCurve *)(lVar7 + 0x100) != (QEasingCurve *)(pQVar4 + 0x90)) {
    QEasingCurve::QEasingCurve((QEasingCurve *)&local_8,(QEasingCurve *)(lVar7 + 0x100));
    uVar5 = *(undefined8 *)(pQVar4 + 0x90);
    *(undefined8 *)(pQVar4 + 0x90) = local_8;
    local_8 = uVar5;
    QEasingCurve::~QEasingCurve((QEasingCurve *)&local_8);
  }
  cVar3 = FUN_00229cac(&local_10);
  if (cVar3 == '\0') {
    puVar6 = operator_new(0x30);
    uVar1 = *(undefined4 *)(lVar7 + 0xec);
    *puVar6 = &PTR_FUN_00422138;
    *(undefined4 *)(puVar6 + 2) = uVar1;
    puVar6[3] = *(undefined8 *)(lVar7 + 0xf0);
    *(bool *)((long)puVar6 + 0x24) = param_4 == 1;
    bVar2 = *(byte *)(lVar7 + 0xe9);
    puVar6[1] = &QListData::shared_null;
    *(undefined4 *)(puVar6 + 4) = 0;
    *(undefined1 *)((long)puVar6 + 0x25) = 0;
    *(byte *)((long)puVar6 + 0x26) = bVar2 & 1;
    puVar6[5] = 0;
    if (local_10 != &QListData::shared_null) {
      FUN_0022af24(&local_8,&local_10);
      uVar5 = puVar6[1];
      puVar6[1] = local_8;
      local_8 = uVar5;
      FUN_0022a5fc(&local_8);
    }
    FUN_00225a64(pQVar4,puVar6);
    *(long *)(pQVar4 + 0x80) = (long)puVar6 + 0x25;
    *(undefined8 **)(lVar7 + 0x108) = puVar6 + 1;
  }
  uVar5 = QQuickAbstractAnimation::initInstance((QQuickAbstractAnimation *)param_1,pQVar4);
  FUN_0022a5fc(&local_10);
  return uVar5;
}


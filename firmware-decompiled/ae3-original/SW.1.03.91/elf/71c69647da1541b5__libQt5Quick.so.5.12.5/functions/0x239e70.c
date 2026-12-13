// 功能：功能未能确认；可见对 QtQml::qmlExecuteDeferred、QParallelAnimationGroupJob::QParallelAnimationGroupJob 的调用。
// rea decompile_all
// name: QQuickTransition::prepare
// address: 0x239e70
// body: available
// range: 0x239e70-0x23a013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTransition::prepare(QList<QQuickStateAction>&, QList<QQmlProperty>&,
   QQuickTransitionManager*, QObject*) */

void * __thiscall
QQuickTransition::prepare
          (QQuickTransition *this,QList *param_1,QList *param_2,QQuickTransitionManager *param_3,
          QObject *param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  QParallelAnimationGroupJob *this_00;
  long lVar4;
  undefined8 *puVar5;
  QAbstractAnimationJob *pQVar6;
  QQuickAnimatorProxyJob *this_01;
  void *pvVar7;
  QObject *pQVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  
  lVar10 = *(long *)(this + 8);
  QtQml::qmlExecuteDeferred((QObject *)this);
  this_00 = operator_new(0x98);
  QParallelAnimationGroupJob::QParallelAnimationGroupJob(this_00);
  cVar2 = *(char *)(lVar10 + 0x88);
  *(undefined ***)this_00 = &PTR_FUN_004278e8;
  *(QQuickTransitionManager **)(this_00 + 0x90) = param_3;
  lVar4 = *(long *)(lVar10 + 0x90);
  bVar1 = cVar2 != '\0';
  if (bVar1) {
    iVar11 = -1;
    iVar9 = (*(int *)(lVar4 + 0xc) - *(int *)(lVar4 + 8)) + -1;
  }
  else {
    iVar9 = 0;
    iVar11 = *(int *)(lVar4 + 0xc) - *(int *)(lVar4 + 8);
  }
  lVar4 = lVar10 + 0x90;
  while (iVar9 != iVar11) {
    puVar5 = (undefined8 *)FUN_00229cc4(lVar4,iVar9);
    pQVar6 = (QAbstractAnimationJob *)
             (**(code **)(*(long *)*puVar5 + 0x78))((long *)*puVar5,param_1,param_2,bVar1,param_4);
    if (pQVar6 != (QAbstractAnimationJob *)0x0) {
      puVar5 = (undefined8 *)FUN_00229cc4(lVar4,iVar9);
      iVar3 = (**(code **)(*(long *)*puVar5 + 0x70))();
      if (iVar3 == 1) {
        puVar5 = (undefined8 *)FUN_00229cc4(lVar4,iVar9);
        pQVar8 = (QObject *)*puVar5;
        this_01 = operator_new(0xb8);
        QQuickAnimatorProxyJob::QQuickAnimatorProxyJob(this_01,pQVar6,pQVar8);
      }
      if (*(char *)(lVar10 + 0x88) == '\0') {
        QAnimationGroupJob::appendAnimation((QAbstractAnimationJob *)this_00);
      }
      else {
        QAnimationGroupJob::prependAnimation((QAbstractAnimationJob *)this_00);
      }
    }
    iVar3 = iVar9 + -1;
    if (*(char *)(lVar10 + 0x88) == '\0') {
      iVar3 = iVar9 + 1;
    }
    iVar9 = iVar3;
  }
  QAbstractAnimationJob::setDirection(this_00,*(undefined1 *)(lVar10 + 0x88));
  pvVar7 = operator_new(0x30);
  FUN_00239cc0(pvVar7,this,this_00);
  return pvVar7;
}


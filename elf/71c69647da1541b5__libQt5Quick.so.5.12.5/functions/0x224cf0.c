// 功能：功能未能确认；可见对 QParallelAnimationGroupJob::QParallelAnimationGroupJob、QQmlProperty::isValid 的调用。
// rea decompile_all
// name: QQuickParallelAnimation::transition
// address: 0x224cf0
// body: available
// range: 0x224cf0-0x224e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x224e4c to 0x20f010 QQuickAbstractAnimation::initInstance (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParallelAnimation::transition(QList<QQuickStateAction>&, QList<QQmlProperty>&,
   QQuickAbstractAnimation::TransitionDirection, QObject*) */

void __thiscall
QQuickParallelAnimation::transition
          (QQuickParallelAnimation *this,undefined8 param_1,undefined8 param_2,undefined4 param_4,
          undefined8 param_5)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  QParallelAnimationGroupJob *this_00;
  undefined8 *puVar5;
  QAbstractAnimationJob *pQVar6;
  QQuickAnimatorProxyJob *this_01;
  long lVar7;
  int iVar8;
  
  lVar7 = *(long *)(this + 8);
  this_00 = operator_new(0x90);
  QParallelAnimationGroupJob::QParallelAnimationGroupJob(this_00);
  lVar1 = lVar7 + 0x98;
  iVar3 = (**(code **)(*(long *)this + 0x70))(this);
  cVar2 = QQmlProperty::isValid();
  for (iVar8 = 0; iVar4 = FUN_00229c8c(lVar1), iVar8 < iVar4; iVar8 = iVar8 + 1) {
    puVar5 = (undefined8 *)FUN_00229cc4(lVar1,iVar8);
    if (cVar2 != '\0') {
      QQuickAbstractAnimation::setDefaultTarget
                ((QQuickAbstractAnimation *)*puVar5,(QQmlProperty *)(lVar7 + 0x80));
    }
    puVar5 = (undefined8 *)FUN_00229cc4(lVar1,iVar8);
    pQVar6 = (QAbstractAnimationJob *)
             (**(code **)(*(long *)*puVar5 + 0x78))((long *)*puVar5,param_1,param_2,param_4,param_5)
    ;
    if (pQVar6 != (QAbstractAnimationJob *)0x0) {
      puVar5 = (undefined8 *)FUN_00229cc4(lVar1,iVar8);
      iVar4 = (**(code **)(*(long *)*puVar5 + 0x70))();
      if ((iVar4 == 1) && (iVar3 != 1)) {
        this_01 = operator_new(0xb8);
        QQuickAnimatorProxyJob::QQuickAnimatorProxyJob(this_01,pQVar6,(QObject *)this);
      }
      QAnimationGroupJob::appendAnimation((QAbstractAnimationJob *)this_00);
    }
  }
  QQuickAbstractAnimation::initInstance
            ((QQuickAbstractAnimation *)this,(QAbstractAnimationJob *)this_00);
  return;
}


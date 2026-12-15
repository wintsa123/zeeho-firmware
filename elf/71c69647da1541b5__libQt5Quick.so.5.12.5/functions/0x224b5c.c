// 功能：功能未能确认；可见对 QQmlProperty::isValid、QQuickAbstractAnimation::setDefaultTarget 的调用。
// rea decompile_all
// name: FUN_00224b5c
// address: 0x224b5c
// body: available
// range: 0x224b5c-0x224cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x224ce4 to 0x20f010 QQuickAbstractAnimation::initInstance (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00224b5c(QObject *param_1,undefined8 param_2,undefined8 param_3,int param_4,
                 undefined8 param_5)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QSequentialAnimationGroupJob *this;
  undefined8 *puVar6;
  QAbstractAnimationJob *pQVar7;
  QQuickAnimatorProxyJob *this_00;
  long lVar8;
  int iVar9;
  
  lVar8 = *(long *)(param_1 + 8);
  this = operator_new(0x98);
  QSequentialAnimationGroupJob::QSequentialAnimationGroupJob(this);
  lVar1 = lVar8 + 0x98;
  if (param_4 == 1) {
    iVar3 = FUN_00229c8c(lVar1);
    iVar3 = iVar3 + -1;
    iVar9 = -1;
  }
  else {
    iVar3 = 0;
    iVar9 = 1;
  }
  iVar4 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
  cVar2 = QQmlProperty::isValid();
  for (; (iVar5 = FUN_00229c8c(lVar1), iVar3 < iVar5 && (-1 < iVar3)); iVar3 = iVar3 + iVar9) {
    puVar6 = (undefined8 *)FUN_00229cc4(lVar1,iVar3);
    if (cVar2 != '\0') {
      QQuickAbstractAnimation::setDefaultTarget
                ((QQuickAbstractAnimation *)*puVar6,(QQmlProperty *)(lVar8 + 0x80));
    }
    puVar6 = (undefined8 *)FUN_00229cc4(lVar1,iVar3);
    pQVar7 = (QAbstractAnimationJob *)
             (**(code **)(*(long *)*puVar6 + 0x78))((long *)*puVar6,param_2,param_3,param_4,param_5)
    ;
    if (pQVar7 != (QAbstractAnimationJob *)0x0) {
      puVar6 = (undefined8 *)FUN_00229cc4(lVar1,iVar3);
      iVar5 = (**(code **)(*(long *)*puVar6 + 0x70))();
      if ((iVar5 == 1) && (iVar4 != 1)) {
        this_00 = operator_new(0xb8);
        QQuickAnimatorProxyJob::QQuickAnimatorProxyJob(this_00,pQVar7,param_1);
      }
      if (iVar9 == -1) {
        QAnimationGroupJob::prependAnimation((QAbstractAnimationJob *)this);
      }
      else {
        QAnimationGroupJob::appendAnimation((QAbstractAnimationJob *)this);
      }
    }
  }
  QQuickAbstractAnimation::initInstance
            ((QQuickAbstractAnimation *)param_1,(QAbstractAnimationJob *)this);
  return;
}


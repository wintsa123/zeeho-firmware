// 功能：功能未能确认；可见对 QAnimationGroupJob::setUncontrolledAnimationFinishTime、QAbstractAnimationJob::totalDuration 的调用。
// rea decompile_all
// name: QParallelAnimationGroupJob::uncontrolledAnimationFinished
// address: 0x331c30
// body: available
// range: 0x331c30-0x331d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x331d38 to 0x1b24e0 QAbstractAnimationJob::stop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QParallelAnimationGroupJob::uncontrolledAnimationFinished(QAbstractAnimationJob*) */

void __thiscall
QParallelAnimationGroupJob::uncontrolledAnimationFinished
          (QParallelAnimationGroupJob *this,QAbstractAnimationJob *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  QAbstractAnimationJob *pQVar4;
  
  iVar3 = 0;
  for (pQVar4 = *(QAbstractAnimationJob **)(this + 0x78); pQVar4 != (QAbstractAnimationJob *)0x0;
      pQVar4 = *(QAbstractAnimationJob **)(pQVar4 + 0x58)) {
    if (pQVar4 == param_1) {
      QAnimationGroupJob::setUncontrolledAnimationFinishTime
                ((QAnimationGroupJob *)this,pQVar4,*(int *)(pQVar4 + 0x28));
    }
    else {
      iVar2 = (**(code **)(*(long *)pQVar4 + 0x10))(pQVar4);
      if (((iVar2 == -1) || (*(int *)(pQVar4 + 0x10) < 0)) && (*(int *)(pQVar4 + 0x34) == -1)) {
        iVar3 = iVar3 + 1;
      }
    }
  }
  if (iVar3 == 0) {
    bVar1 = false;
    iVar3 = 0;
    for (pQVar4 = *(QAbstractAnimationJob **)(this + 0x78); pQVar4 != (QAbstractAnimationJob *)0x0;
        pQVar4 = *(QAbstractAnimationJob **)(pQVar4 + 0x58)) {
      if (*(int *)(pQVar4 + 0x24) == 2) {
        bVar1 = true;
      }
      iVar2 = QAbstractAnimationJob::totalDuration(pQVar4);
      if (iVar3 < iVar2) {
        iVar3 = iVar2;
      }
    }
    iVar2 = iVar3 + *(int *)(this + 0x38);
    if (iVar3 + *(int *)(this + 0x38) < *(int *)(this + 0x28)) {
      iVar2 = *(int *)(this + 0x28);
    }
    QAnimationGroupJob::setUncontrolledAnimationFinishTime
              ((QAnimationGroupJob *)this,(QAbstractAnimationJob *)this,iVar2);
    if (!bVar1) {
      if (*(int *)(this + 0x20) == 0) {
        if (*(int *)(this + 0x30) != *(int *)(this + 0x10) + -1) {
          return;
        }
      }
      else {
        if (*(int *)(this + 0x20) != 1) {
          return;
        }
        if (*(int *)(this + 0x30) != 0) {
          return;
        }
      }
      QAbstractAnimationJob::stop((QAbstractAnimationJob *)this);
      return;
    }
  }
  return;
}


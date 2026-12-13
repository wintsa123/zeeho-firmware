// 功能：QParallelAnimationGroupJob：更新 状态。
// rea decompile_all
// name: QParallelAnimationGroupJob::updateState
// address: 0x3320cc
// body: available
// range: 0x3320cc-0x3321bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QParallelAnimationGroupJob::updateState(QAbstractAnimationJob::State,
   QAbstractAnimationJob::State) */

void __thiscall
QParallelAnimationGroupJob::updateState(QParallelAnimationGroupJob *this,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  QAbstractAnimationJob *pQVar3;
  
  QAbstractAnimationJob::updateState();
  if (param_2 == 1) {
    for (pQVar3 = *(QAbstractAnimationJob **)(this + 0x78); pQVar3 != (QAbstractAnimationJob *)0x0;
        pQVar3 = *(QAbstractAnimationJob **)(pQVar3 + 0x58)) {
      if (*(int *)(pQVar3 + 0x24) == 2) {
        QAbstractAnimationJob::pause(pQVar3);
      }
    }
  }
  else if (param_2 == 0) {
    for (pQVar3 = *(QAbstractAnimationJob **)(this + 0x78); pQVar3 != (QAbstractAnimationJob *)0x0;
        pQVar3 = *(QAbstractAnimationJob **)(pQVar3 + 0x58)) {
      QAbstractAnimationJob::stop(pQVar3);
    }
  }
  else if (param_2 == 2) {
    for (pQVar3 = *(QAbstractAnimationJob **)(this + 0x78); pQVar3 != (QAbstractAnimationJob *)0x0;
        pQVar3 = *(QAbstractAnimationJob **)(pQVar3 + 0x58)) {
      if (param_3 == 0) {
        QAbstractAnimationJob::stop(pQVar3);
        if (*(int *)(this + 0x20) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(this + 0x10) + -1;
        }
        *(int *)(this + 0x88) = iVar2;
      }
      QAnimationGroupJob::resetUncontrolledAnimationFinishTime((QAnimationGroupJob *)this,pQVar3);
      QAbstractAnimationJob::setDirection(pQVar3,*(undefined4 *)(this + 0x20));
      cVar1 = shouldAnimationStart(this,pQVar3,param_3 == 0);
      if (cVar1 != '\0') {
        QAbstractAnimationJob::start(pQVar3);
      }
    }
  }
  return;
}


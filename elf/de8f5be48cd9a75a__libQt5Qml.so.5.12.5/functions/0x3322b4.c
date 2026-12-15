// 功能：功能未能确认；可见对 QAnimationGroupJob::setUncontrolledAnimationFinishTime、QAbstractAnimationJob::stop 的调用。
// rea decompile_all
// name: QContinuingAnimationGroupJob::uncontrolledAnimationFinished
// address: 0x3322b4
// body: available
// range: 0x3322b4-0x332343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x332330 to 0x1b24e0 QAbstractAnimationJob::stop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QContinuingAnimationGroupJob::uncontrolledAnimationFinished(QAbstractAnimationJob*) */

void __thiscall
QContinuingAnimationGroupJob::uncontrolledAnimationFinished
          (QContinuingAnimationGroupJob *this,QAbstractAnimationJob *param_1)

{
  QAbstractAnimationJob *pQVar1;
  int iVar2;
  
  iVar2 = 0;
  for (pQVar1 = *(QAbstractAnimationJob **)(this + 0x78); pQVar1 != (QAbstractAnimationJob *)0x0;
      pQVar1 = *(QAbstractAnimationJob **)(pQVar1 + 0x58)) {
    if (pQVar1 == param_1) {
      QAnimationGroupJob::setUncontrolledAnimationFinishTime
                ((QAnimationGroupJob *)this,pQVar1,*(int *)(pQVar1 + 0x28));
    }
    else if (*(int *)(pQVar1 + 0x34) == -1) {
      iVar2 = iVar2 + 1;
    }
  }
  if (iVar2 == 0) {
    QAnimationGroupJob::setUncontrolledAnimationFinishTime
              ((QAnimationGroupJob *)this,(QAbstractAnimationJob *)this,*(int *)(this + 0x28));
    QAbstractAnimationJob::stop((QAbstractAnimationJob *)this);
    return;
  }
  return;
}


// 功能：调用 QFutureWatcherBase::progressValueChanged 处理状态变化。
// rea decompile_all
// name: FUN_001acd14
// address: 0x1acd14
// body: available
// range: 0x1acd14-0x1acf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1acd64 to 0x186f20 QFutureWatcherBase::started (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acd80 to 0x18f590 QFutureWatcherBase::finished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acd9c to 0x18cd30 QFutureWatcherBase::canceled (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acdcc to 0x18bdd0 QFutureWatcherBase::paused (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acdfc to 0x18a200 QFutureWatcherBase::resumed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acee4 to 0x188590 QFutureWatcherBase::progressTextChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acefc to 0x18afd0 QFutureWatcherBase::progressRangeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001acd14(long param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  QFutureInterfaceBase *pQVar5;
  QFutureWatcherBase *this;
  int iVar6;
  
  this = *(QFutureWatcherBase **)(param_1 + 8);
  switch(*(undefined4 *)(param_2 + 0x14)) {
  case 0:
    QFutureWatcherBase::started(this);
    return;
  case 1:
    *(undefined1 *)(param_1 + 0x8c) = 1;
    QFutureWatcherBase::finished(this);
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x80) = 0;
    QFutureWatcherBase::canceled(this);
    return;
  case 3:
    pQVar5 = (QFutureInterfaceBase *)(**(code **)(*(long *)this + 0x68))(this);
    cVar4 = QFutureInterfaceBase::isCanceled(pQVar5);
    if (cVar4 == '\0') {
      QFutureWatcherBase::paused(this);
      return;
    }
    break;
  case 4:
    pQVar5 = (QFutureInterfaceBase *)(**(code **)(*(long *)this + 0x68))(this);
    cVar4 = QFutureInterfaceBase::isCanceled(pQVar5);
    if (cVar4 == '\0') {
      QFutureWatcherBase::resumed(this);
      return;
    }
    break;
  case 5:
    pQVar5 = (QFutureInterfaceBase *)(**(code **)(*(long *)this + 0x68))(this);
    cVar4 = QFutureInterfaceBase::isCanceled(pQVar5);
    if (cVar4 == '\0') {
      QFutureWatcherBase::progressValueChanged(this,*(int *)(param_2 + 0x18));
      if (*(undefined4 **)(param_2 + 0x20) != &QArrayData::shared_null) {
        QFutureWatcherBase::progressTextChanged(this,(QString *)(param_2 + 0x20));
        return;
      }
    }
    break;
  case 6:
    QFutureWatcherBase::progressRangeChanged(this,*(int *)(param_2 + 0x18),*(int *)(param_2 + 0x1c))
    ;
    return;
  case 7:
    pQVar5 = (QFutureInterfaceBase *)(**(code **)(*(long *)this + 0x68))(this);
    cVar4 = QFutureInterfaceBase::isCanceled(pQVar5);
    if (cVar4 == '\0') {
      piVar1 = (int *)(param_1 + 0x80);
      do {
        iVar6 = *piVar1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 <= *(int *)(param_1 + 0x84)) {
        pQVar5 = (QFutureInterfaceBase *)(**(code **)(*(long *)this + 0x68))(this);
        QFutureInterfaceBase::setThrottled(pQVar5,false);
      }
      iVar6 = *(int *)(param_2 + 0x18);
      iVar2 = *(int *)(param_2 + 0x1c);
      QFutureWatcherBase::resultsReadyAt(this,iVar6,iVar2);
      if (0 < *(int *)(param_1 + 0x88)) {
        for (; iVar6 < iVar2; iVar6 = iVar6 + 1) {
          QFutureWatcherBase::resultReadyAt(this,iVar6);
        }
      }
    }
  }
  return;
}


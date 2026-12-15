// 功能：QParallelAnimationGroupJob：更新 CurrentTime。
// rea decompile_all
// name: QParallelAnimationGroupJob::updateCurrentTime
// address: 0x331ee0
// body: available
// range: 0x331ee0-0x3320cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QParallelAnimationGroupJob::updateCurrentTime(int) */

void QParallelAnimationGroupJob::updateCurrentTime(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QParallelAnimationGroupJob *this;
  QAbstractAnimationJob *pQVar4;
  undefined1 *puVar5;
  char local_1;
  
  this = (QParallelAnimationGroupJob *)(ulong)(uint)param_1;
  pQVar4 = *(QAbstractAnimationJob **)(this + 0x78);
  if (pQVar4 != (QAbstractAnimationJob *)0x0) {
    if (*(int *)(this + 0x88) < *(int *)(this + 0x30)) {
      iVar2 = (**(code **)(*(long *)this + 0x10))();
      if (iVar2 < 0) {
        for (pQVar4 = *(QAbstractAnimationJob **)(this + 0x78);
            pQVar4 != (QAbstractAnimationJob *)0x0;
            pQVar4 = *(QAbstractAnimationJob **)(pQVar4 + 0x58)) {
          iVar3 = QAbstractAnimationJob::totalDuration(pQVar4);
          if ((-1 < iVar3) && (iVar2 < iVar3)) {
            iVar2 = iVar3;
          }
        }
      }
      if (0 < iVar2) {
        for (pQVar4 = *(QAbstractAnimationJob **)(this + 0x78);
            pQVar4 != (QAbstractAnimationJob *)0x0;
            pQVar4 = *(QAbstractAnimationJob **)(pQVar4 + 0x58)) {
          if (*(int *)(pQVar4 + 0x24) != 0) {
            puVar5 = *(undefined1 **)(this + 8);
            *(char **)(this + 8) = &local_1;
            local_1 = '\0';
            QAbstractAnimationJob::setCurrentTime(pQVar4,iVar2);
            if (local_1 != '\0') {
              if (puVar5 == (undefined1 *)0x0) {
                return;
              }
              *puVar5 = 1;
              return;
            }
            *(undefined1 **)(this + 8) = puVar5;
          }
        }
      }
    }
    else if (*(int *)(this + 0x30) < *(int *)(this + 0x88)) {
      do {
        applyGroupState(this,pQVar4);
        puVar5 = *(undefined1 **)(this + 8);
        *(char **)(this + 8) = &local_1;
        local_1 = '\0';
        QAbstractAnimationJob::setCurrentTime(pQVar4,0);
        if (local_1 != '\0') goto LAB_00331fe4;
        *(undefined1 **)(this + 8) = puVar5;
        QAbstractAnimationJob::stop(pQVar4);
        pQVar4 = *(QAbstractAnimationJob **)(pQVar4 + 0x58);
      } while (pQVar4 != (QAbstractAnimationJob *)0x0);
    }
    for (pQVar4 = *(QAbstractAnimationJob **)(this + 0x78); pQVar4 != (QAbstractAnimationJob *)0x0;
        pQVar4 = *(QAbstractAnimationJob **)(pQVar4 + 0x58)) {
      iVar2 = QAbstractAnimationJob::totalDuration(pQVar4);
      if ((*(int *)(this + 0x88) < *(int *)(this + 0x30)) ||
         (cVar1 = shouldAnimationStart(this,pQVar4,iVar2 < *(int *)(this + 0x8c)), cVar1 != '\0')) {
        applyGroupState(this,pQVar4);
      }
      if (*(int *)(pQVar4 + 0x24) == *(int *)(this + 0x24)) {
        puVar5 = *(undefined1 **)(this + 8);
        *(char **)(this + 8) = &local_1;
        local_1 = '\0';
        QAbstractAnimationJob::setCurrentTime(pQVar4,*(int *)(this + 0x2c));
        if (local_1 != '\0') {
LAB_00331fe4:
          if (puVar5 == (undefined1 *)0x0) {
            return;
          }
          *puVar5 = 1;
          return;
        }
        *(undefined1 **)(this + 8) = puVar5;
        if ((0 < iVar2) && (iVar2 < *(int *)(this + 0x2c))) {
          QAbstractAnimationJob::stop(pQVar4);
        }
      }
    }
    *(undefined4 *)(this + 0x88) = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 0x2c);
  }
  return;
}


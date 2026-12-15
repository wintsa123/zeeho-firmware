// 功能：QParallelAnimationGroup：更新 CurrentTime。
// rea decompile_all
// name: QParallelAnimationGroup::updateCurrentTime
// address: 0x19ae48
// body: available
// range: 0x19ae48-0x19b03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QParallelAnimationGroup::updateCurrentTime(int) */

void __thiscall
QParallelAnimationGroup::updateCurrentTime(QParallelAnimationGroup *this,int param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  QAbstractAnimation *pQVar7;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  lVar6 = *(long *)(this + 8);
  if (*(int *)(*(long *)(lVar6 + 0x98) + 0xc) != *(int *)(*(long *)(lVar6 + 0x98) + 8)) {
    lVar1 = lVar6 + 0x98;
    if (*(int *)(lVar6 + 0xa8) < *(int *)(lVar6 + 0x84)) {
      iVar3 = (**(code **)(*(long *)this + 0x60))();
      if (0 < iVar3) {
        FUN_0019b5bc(&local_10,lVar1);
        FUN_0019b5d8(&puStack_8,lVar1);
        for (; local_10 != puStack_8; local_10 = local_10 + 1) {
          pQVar7 = (QAbstractAnimation *)*local_10;
          iVar4 = QAbstractAnimation::state(pQVar7);
          if (iVar4 != 0) {
            QAbstractAnimation::setCurrentTime(pQVar7,iVar3);
          }
        }
      }
    }
    else if (*(int *)(lVar6 + 0x84) < *(int *)(lVar6 + 0xa8)) {
      FUN_0019b5bc(&local_10,lVar1);
      FUN_0019b5d8(&puStack_8,lVar1);
      for (; local_10 != puStack_8; local_10 = local_10 + 1) {
        pQVar7 = (QAbstractAnimation *)*local_10;
        FUN_0019a9e8(lVar6,pQVar7);
        QAbstractAnimation::setCurrentTime(pQVar7,0);
        QAbstractAnimation::stop(pQVar7);
      }
    }
    FUN_0019b5bc(&local_10,lVar1);
    FUN_0019b5d8(&puStack_8,lVar1);
    for (; local_10 != puStack_8; local_10 = local_10 + 1) {
      pQVar7 = (QAbstractAnimation *)*local_10;
      iVar3 = QAbstractAnimation::totalDuration(pQVar7);
      if ((*(int *)(lVar6 + 0xa8) < *(int *)(lVar6 + 0x84)) ||
         (cVar2 = FUN_0019adc4(lVar6,pQVar7,iVar3 < *(int *)(lVar6 + 0xac)), cVar2 != '\0')) {
        FUN_0019a9e8(lVar6,pQVar7);
      }
      iVar4 = QAbstractAnimation::state(pQVar7);
      iVar5 = QAbstractAnimation::state((QAbstractAnimation *)this);
      if ((iVar4 == iVar5) &&
         (QAbstractAnimation::setCurrentTime(pQVar7,param_1), 0 < iVar3 && iVar3 < param_1)) {
        QAbstractAnimation::stop(pQVar7);
      }
    }
    *(undefined4 *)(lVar6 + 0xa8) = *(undefined4 *)(lVar6 + 0x84);
    *(int *)(lVar6 + 0xac) = param_1;
  }
  return;
}


// 功能：QParallelAnimationGroup：更新 状态。
// rea decompile_all
// name: QParallelAnimationGroup::updateState
// address: 0x19b2c8
// body: available
// range: 0x19b2c8-0x19b42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QParallelAnimationGroup::updateState(QAbstractAnimation::State, QAbstractAnimation::State) */

void __thiscall
QParallelAnimationGroup::updateState(QParallelAnimationGroup *this,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QAbstractAnimation *this_00;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  lVar3 = *(long *)(this + 8);
  QAbstractAnimation::updateState();
  if (param_2 == 1) {
    FUN_0019b5bc(&local_10,lVar3 + 0x98);
    FUN_0019b5d8(&puStack_8,lVar3 + 0x98);
    for (; local_10 != puStack_8; local_10 = local_10 + 1) {
      iVar2 = QAbstractAnimation::state((QAbstractAnimation *)*local_10);
      if (iVar2 == 2) {
        QAbstractAnimation::pause((QAbstractAnimation *)*local_10);
      }
    }
  }
  else if (param_2 == 0) {
    FUN_0019b5bc(&local_10,lVar3 + 0x98);
    FUN_0019b5d8(&puStack_8,lVar3 + 0x98);
    while( true ) {
      if (local_10 == puStack_8) break;
      QAbstractAnimation::stop((QAbstractAnimation *)*local_10);
      local_10 = local_10 + 1;
    }
    FUN_0019aa18(lVar3);
  }
  else if (param_2 == 2) {
    FUN_0019b14c(lVar3);
    FUN_0019b5bc(&local_10,lVar3 + 0x98);
    FUN_0019b5d8(&puStack_8,lVar3 + 0x98);
    for (; local_10 != puStack_8; local_10 = local_10 + 1) {
      this_00 = (QAbstractAnimation *)*local_10;
      if (param_3 == 0) {
        QAbstractAnimation::stop(this_00);
      }
      QAbstractAnimation::setDirection(this_00,*(undefined4 *)(lVar3 + 0x74));
      cVar1 = FUN_0019adc4(lVar3,this_00,param_3 == 0);
      if (cVar1 != '\0') {
        QAbstractAnimation::start(this_00,0);
      }
    }
  }
  return;
}


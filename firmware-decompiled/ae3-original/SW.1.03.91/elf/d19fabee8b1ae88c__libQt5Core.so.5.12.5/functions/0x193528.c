// 功能：调用 QAbstractAnimation::stateChanged 处理状态变化。
// rea decompile_all
// name: FUN_00193528
// address: 0x193528
// body: available
// range: 0x193528-0x193763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00193528(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  QObject *this;
  long local_10;
  QObject *local_8;
  
  iVar7 = *(int *)(param_1 + 0x70);
  if ((iVar7 != param_2) && (*(int *)(param_1 + 0x80) != 0)) {
    iVar1 = *(int *)(param_1 + 0x74);
    iVar2 = *(int *)(param_1 + 0x7c);
    iVar3 = *(int *)(param_1 + 0x84);
    this = *(QObject **)(param_1 + 8);
    if ((param_2 - 1U < 2) && (iVar7 == 0)) {
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else if (*(int *)(param_1 + 0x80) == -1) {
        uVar5 = (**(code **)(*(long *)this + 0x60))(this);
      }
      else {
        uVar5 = QAbstractAnimation::totalDuration((QAbstractAnimation *)this);
      }
      *(undefined4 *)(param_1 + 0x78) = uVar5;
      *(undefined4 *)(param_1 + 0x7c) = uVar5;
    }
    *(int *)(param_1 + 0x70) = param_2;
    if (this == (QObject *)0x0) {
      local_10 = 0;
    }
    else {
      local_10 = QtSharedPointer::ExternalRefCountData::getAndRef(this);
    }
    local_8 = this;
    if (*(QAbstractAnimation **)(param_1 + 0x90) == (QAbstractAnimation *)0x0) {
      bVar4 = true;
    }
    else {
                    /* try { // try from 001935c0 to 001935c3 has its CatchHandler @ 00193764 */
      iVar6 = QAbstractAnimation::state(*(QAbstractAnimation **)(param_1 + 0x90));
      bVar4 = iVar6 == 0;
    }
    if (iVar7 == 2) {
      if ((param_2 == 1) && (*(char *)(param_1 + 0x89) != '\0')) {
        FUN_00192c5c();
      }
                    /* try { // try from 00193600 to 00193713 has its CatchHandler @ 00193764 */
      FUN_00193110(this);
    }
    else if (param_2 == 2) {
      FUN_00193478(this,bVar4);
    }
    (**(code **)(*(long *)this + 0x70))(this,param_2,iVar7);
    if ((((local_10 != 0) && (iVar6 = FUN_001945a4(local_10 + 4), iVar6 != 0)) &&
        (local_8 != (QObject *)0x0)) &&
       (((*(int *)(param_1 + 0x70) == param_2 &&
         (QAbstractAnimation::stateChanged((QAbstractAnimation *)this,param_2,iVar7), local_10 != 0)
         ) && ((iVar6 = FUN_001945a4(local_10 + 4), iVar6 != 0 &&
               ((local_8 != (QObject *)0x0 && (*(int *)(param_1 + 0x70) == param_2)))))))) {
      if (param_2 == 0) {
        iVar7 = (**(code **)(*(long *)this + 0x60))(this);
        if (*(char *)(param_1 + 0x88) != '\0') {
          QObject::deleteLater(this);
        }
        if (((iVar7 == -1) || (*(int *)(param_1 + 0x80) < 0)) ||
           (((iVar1 == 0 && (iVar2 + iVar3 * iVar2 == *(int *)(param_1 + 0x80) * iVar7)) ||
            (iVar2 == 0 && iVar1 == 1)))) {
          QAbstractAnimation::finished((QAbstractAnimation *)this);
        }
      }
      else if (((param_2 == 2) && (iVar7 == 0)) && (bVar4 != false)) {
        FUN_00192c5c();
        QAbstractAnimation::setCurrentTime((QAbstractAnimation *)this,*(int *)(param_1 + 0x78));
      }
    }
    FUN_00194578(&local_10);
  }
  return;
}


// 功能：QSequentialAnimationGroup：更新 CurrentTime。
// rea decompile_all
// name: QSequentialAnimationGroup::updateCurrentTime
// address: 0x199cb8
// body: available
// range: 0x199cb8-0x199dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSequentialAnimationGroup::updateCurrentTime(int) */

void __thiscall
QSequentialAnimationGroup::updateCurrentTime(QSequentialAnimationGroup *this,int param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  undefined8 local_8;
  
  lVar6 = *(long *)(this + 8);
  if (*(long *)(lVar6 + 0xa0) == 0) {
    return;
  }
  plVar1 = (long *)(lVar6 + 0xb0);
  local_8 = FUN_0019953c(lVar6);
  while ((int)local_8 < *(int *)(*plVar1 + 4)) {
    cVar4 = FUN_0019a450();
    lVar5 = *plVar1;
    if (cVar4 == '\0') {
      *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + -1;
    }
    else {
      FUN_0019a608(plVar1,*(int *)(lVar5 + 4) + -1,*(uint *)(lVar5 + 8) & 0x7fffffff,0);
    }
  }
  iVar2 = *(int *)(lVar6 + 0x84);
  iVar3 = *(int *)(lVar6 + 0xb8);
  if (iVar3 < iVar2) {
LAB_00199d5c:
    FUN_00199af4(lVar6,&local_8);
  }
  else if (iVar3 == iVar2) {
    if (*(int *)(lVar6 + 0xa8) < (int)local_8) goto LAB_00199d5c;
    if ((int)local_8 < *(int *)(lVar6 + 0xa8)) goto LAB_00199de0;
  }
  else if (iVar2 < iVar3) {
LAB_00199de0:
    FUN_001999fc(lVar6,&local_8);
  }
  FUN_001998b4(lVar6,local_8 & 0xffffffff,0);
  if (*(QAbstractAnimation **)(lVar6 + 0xa0) == (QAbstractAnimation *)0x0) {
    *(undefined4 *)(lVar6 + 0x7c) = 0;
  }
  else {
    iVar2 = param_1 - local_8._4_4_;
    QAbstractAnimation::setCurrentTime(*(QAbstractAnimation **)(lVar6 + 0xa0),iVar2);
    cVar4 = FUN_001994ac(lVar6);
    if (cVar4 == '\0') goto LAB_00199dc4;
    *(int *)(lVar6 + 0x7c) =
         *(int *)(lVar6 + 0x7c) + (*(int *)(*(long *)(*(long *)(lVar6 + 0xa0) + 8) + 0x78) - iVar2);
  }
  QAbstractAnimation::stop((QAbstractAnimation *)this);
LAB_00199dc4:
  *(undefined4 *)(lVar6 + 0xb8) = *(undefined4 *)(lVar6 + 0x84);
  return;
}


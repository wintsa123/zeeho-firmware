// 功能：QSequentialAnimationGroupJob：更新 CurrentTime。
// rea decompile_all
// name: QSequentialAnimationGroupJob::updateCurrentTime
// address: 0x3317f0
// body: available
// range: 0x3317f0-0x331957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSequentialAnimationGroupJob::updateCurrentTime(int) */

void __thiscall
QSequentialAnimationGroupJob::updateCurrentTime(QSequentialAnimationGroupJob *this,int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 *puVar4;
  char local_11;
  AnimationIndex local_10 [4];
  int iStack_c;
  QAbstractAnimationJob *local_8;
  
  if (*(long *)(this + 0x88) == 0) {
    return;
  }
  _local_10 = indexForCurrentTime(this);
  iVar1 = *(int *)(this + 0x30);
  iVar2 = *(int *)(this + 0x90);
  puVar4 = *(undefined1 **)(this + 8);
  if (iVar2 < iVar1) {
LAB_0033184c:
    *(char **)(this + 8) = &local_11;
    local_11 = '\0';
    advanceForwards(this,local_10);
LAB_00331860:
    if (local_11 != '\0') goto LAB_00331868;
    *(undefined1 **)(this + 8) = puVar4;
  }
  else if (iVar2 == iVar1) {
    if (*(long *)(this + 0x88) != local_10._8_8_) {
      if (local_10[0] == (AnimationIndex)0x0) goto LAB_00331888;
      goto LAB_0033184c;
    }
  }
  else if (iVar1 < iVar2) {
LAB_00331888:
    *(char **)(this + 8) = &local_11;
    local_11 = '\0';
    rewindForwards(this,local_10);
    goto LAB_00331860;
  }
  puVar4 = *(undefined1 **)(this + 8);
  *(char **)(this + 8) = &local_11;
  local_11 = '\0';
  setCurrentAnimation(this,local_8,false);
  if (local_11 == '\0') {
    *(undefined1 **)(this + 8) = puVar4;
    if (*(QAbstractAnimationJob **)(this + 0x88) == (QAbstractAnimationJob *)0x0) {
      *(undefined4 *)(this + 0x2c) = 0;
    }
    else {
      *(char **)(this + 8) = &local_11;
      iVar1 = param_1 - iStack_c;
      local_11 = '\0';
      QAbstractAnimationJob::setCurrentTime(*(QAbstractAnimationJob **)(this + 0x88),iVar1);
      if (local_11 != '\0') goto LAB_00331868;
      *(undefined1 **)(this + 8) = puVar4;
      cVar3 = atEnd(this);
      if (cVar3 == '\0') goto LAB_00331940;
      puVar4 = *(undefined1 **)(this + 8);
      *(int *)(this + 0x2c) =
           *(int *)(this + 0x2c) + (*(int *)(*(long *)(this + 0x88) + 0x28) - iVar1);
    }
    local_11 = '\0';
    *(char **)(this + 8) = &local_11;
    QAbstractAnimationJob::stop((QAbstractAnimationJob *)this);
    if (local_11 == '\0') {
      *(undefined1 **)(this + 8) = puVar4;
LAB_00331940:
      *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 0x30);
      return;
    }
  }
LAB_00331868:
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 1;
  }
  return;
}


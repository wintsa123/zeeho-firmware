// 功能：功能未能确认；可见对 setCurrentAnimation、animationActualTotalDuration 的调用。
// rea decompile_all
// name: QSequentialAnimationGroupJob::advanceForwards
// address: 0x331518
// body: available
// range: 0x331518-0x33168f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSequentialAnimationGroupJob::advanceForwards(QSequentialAnimationGroupJob::AnimationIndex
   const&) */

void __thiscall
QSequentialAnimationGroupJob::advanceForwards
          (QSequentialAnimationGroupJob *this,AnimationIndex *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  QAbstractAnimationJob *pQVar3;
  char local_1;
  
  if (*(int *)(this + 0x90) < *(int *)(this + 0x30)) {
    pQVar3 = *(QAbstractAnimationJob **)(this + 0x88);
    while (puVar2 = *(undefined1 **)(this + 8), pQVar3 != (QAbstractAnimationJob *)0x0) {
      *(char **)(this + 8) = &local_1;
      local_1 = '\0';
      setCurrentAnimation(this,pQVar3,true);
      if (local_1 != '\0') goto LAB_00331574;
      *(char **)(this + 8) = &local_1;
      local_1 = '\0';
      iVar1 = animationActualTotalDuration(this,pQVar3);
      QAbstractAnimationJob::setCurrentTime(pQVar3,iVar1);
      if (local_1 != '\0') goto LAB_00331574;
      pQVar3 = *(QAbstractAnimationJob **)(pQVar3 + 0x58);
      *(undefined1 **)(this + 8) = puVar2;
    }
    pQVar3 = *(QAbstractAnimationJob **)(this + 0x78);
    if ((pQVar3 == (QAbstractAnimationJob *)0x0) || (*(long *)(pQVar3 + 0x58) != 0)) {
      local_1 = '\0';
      *(char **)(this + 8) = &local_1;
      setCurrentAnimation(this,pQVar3,true);
    }
    else {
      local_1 = '\0';
      *(char **)(this + 8) = &local_1;
      activateCurrentAnimation(this,false);
    }
    if (local_1 != '\0') {
LAB_00331574:
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
      *puVar2 = 1;
      return;
    }
    *(undefined1 **)(this + 8) = puVar2;
  }
  pQVar3 = *(QAbstractAnimationJob **)(this + 0x88);
  while( true ) {
    if (pQVar3 == (QAbstractAnimationJob *)0x0) {
      return;
    }
    if (*(QAbstractAnimationJob **)(param_1 + 8) == pQVar3) {
      return;
    }
    puVar2 = *(undefined1 **)(this + 8);
    *(char **)(this + 8) = &local_1;
    local_1 = '\0';
    setCurrentAnimation(this,pQVar3,true);
    if (local_1 != '\0') break;
    *(char **)(this + 8) = &local_1;
    local_1 = '\0';
    iVar1 = animationActualTotalDuration(this,pQVar3);
    QAbstractAnimationJob::setCurrentTime(pQVar3,iVar1);
    if (local_1 != '\0') break;
    pQVar3 = *(QAbstractAnimationJob **)(pQVar3 + 0x58);
    *(undefined1 **)(this + 8) = puVar2;
  }
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 1;
  }
  return;
}


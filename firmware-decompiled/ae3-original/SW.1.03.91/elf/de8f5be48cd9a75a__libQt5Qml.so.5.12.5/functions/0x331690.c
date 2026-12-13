// 功能：功能未能确认；可见对 setCurrentAnimation、QAbstractAnimationJob::setCurrentTime 的调用。
// rea decompile_all
// name: QSequentialAnimationGroupJob::rewindForwards
// address: 0x331690
// body: available
// range: 0x331690-0x3317ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSequentialAnimationGroupJob::rewindForwards(QSequentialAnimationGroupJob::AnimationIndex const&)
    */

void __thiscall
QSequentialAnimationGroupJob::rewindForwards
          (QSequentialAnimationGroupJob *this,AnimationIndex *param_1)

{
  undefined1 *puVar1;
  QAbstractAnimationJob *pQVar2;
  char local_1;
  
  if (*(int *)(this + 0x30) < *(int *)(this + 0x90)) {
    pQVar2 = *(QAbstractAnimationJob **)(this + 0x88);
    while (puVar1 = *(undefined1 **)(this + 8), pQVar2 != (QAbstractAnimationJob *)0x0) {
      *(char **)(this + 8) = &local_1;
      local_1 = '\0';
      setCurrentAnimation(this,pQVar2,true);
      if (local_1 != '\0') goto LAB_003316ec;
      *(char **)(this + 8) = &local_1;
      local_1 = '\0';
      QAbstractAnimationJob::setCurrentTime(pQVar2,0);
      if (local_1 != '\0') goto LAB_003316ec;
      pQVar2 = *(QAbstractAnimationJob **)(pQVar2 + 0x60);
      *(undefined1 **)(this + 8) = puVar1;
    }
    pQVar2 = *(QAbstractAnimationJob **)(this + 0x80);
    if ((pQVar2 == (QAbstractAnimationJob *)0x0) || (*(long *)(pQVar2 + 0x60) != 0)) {
      local_1 = '\0';
      *(char **)(this + 8) = &local_1;
      setCurrentAnimation(this,pQVar2,true);
    }
    else {
      local_1 = '\0';
      *(char **)(this + 8) = &local_1;
      activateCurrentAnimation(this,false);
    }
    if (local_1 != '\0') {
LAB_003316ec:
      if (puVar1 == (undefined1 *)0x0) {
        return;
      }
      *puVar1 = 1;
      return;
    }
    *(undefined1 **)(this + 8) = puVar1;
  }
  pQVar2 = *(QAbstractAnimationJob **)(this + 0x88);
  while( true ) {
    if (pQVar2 == (QAbstractAnimationJob *)0x0) {
      return;
    }
    if (*(QAbstractAnimationJob **)(param_1 + 8) == pQVar2) {
      return;
    }
    puVar1 = *(undefined1 **)(this + 8);
    *(char **)(this + 8) = &local_1;
    local_1 = '\0';
    setCurrentAnimation(this,pQVar2,true);
    if (local_1 != '\0') break;
    *(char **)(this + 8) = &local_1;
    local_1 = '\0';
    QAbstractAnimationJob::setCurrentTime(pQVar2,0);
    if (local_1 != '\0') break;
    pQVar2 = *(QAbstractAnimationJob **)(pQVar2 + 0x60);
    *(undefined1 **)(this + 8) = puVar1;
  }
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 1;
  }
  return;
}


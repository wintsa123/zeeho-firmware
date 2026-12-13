// 功能：功能未能确认；可见对 QQuickTransition::enabled 的调用。
// rea decompile_all
// name: QQuickItemViewTransitioner::transitionObject
// address: 0x35820c
// body: available
// range: 0x35820c-0x3582c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemViewTransitioner::transitionObject(QQuickItemViewTransitioner::TransitionType, bool)
   const */

QQuickTransition * __thiscall
QQuickItemViewTransitioner::transitionObject
          (QQuickItemViewTransitioner *this,int param_2,char param_3)

{
  char cVar1;
  QQuickItemViewTransitioner *pQVar2;
  QQuickItemViewTransitioner *pQVar3;
  QQuickTransition *this_00;
  
  if (param_2 == 0) {
    return (QQuickTransition *)0x0;
  }
  if (param_2 == 1) {
    this_00 = *(QQuickTransition **)(this + 0x48);
  }
  else {
    if (param_2 == 3) {
      pQVar2 = this + 0xa0;
      pQVar3 = this + 0xc0;
LAB_0035824c:
      if (param_3 != '\0') {
        pQVar3 = pQVar2;
      }
      this_00 = *(QQuickTransition **)(pQVar3 + 8);
    }
    else {
      if (param_2 == 4) {
        pQVar2 = this + 0xe0;
        pQVar3 = this + 0x100;
        goto LAB_0035824c;
      }
      if (param_2 == 2) {
        pQVar2 = this + 0x60;
        pQVar3 = this + 0x80;
        goto LAB_0035824c;
      }
      this_00 = (QQuickTransition *)0x0;
    }
    if (param_3 == '\0') {
      if ((this_00 != (QQuickTransition *)0x0) &&
         (cVar1 = QQuickTransition::enabled(this_00), cVar1 != '\0')) goto LAB_003582a8;
      this_00 = *(QQuickTransition **)(this + 0x128);
    }
  }
  if (this_00 == (QQuickTransition *)0x0) {
    return (QQuickTransition *)0x0;
  }
LAB_003582a8:
  cVar1 = QQuickTransition::enabled(this_00);
  if (cVar1 == '\0') {
    return (QQuickTransition *)0x0;
  }
  return this_00;
}


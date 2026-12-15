// 功能：功能未能确认；可见对 QQuickPointerDevice::genericMouseDevice、QQuickWindowPrivate::queryPointerEventInstance 的调用。
// rea decompile_all
// name: QQuickWindow::mouseGrabberItem
// address: 0x2c8600
// body: available
// range: 0x2c8600-0x2c868f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c8650 to 0x20b5d0 QQuickEventPoint::grabberItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindow::mouseGrabberItem() const */

undefined8 __thiscall QQuickWindow::mouseGrabberItem(QQuickWindow *this)

{
  char cVar1;
  long *plVar2;
  QQuickEventPoint *this_00;
  undefined8 uVar3;
  QQuickWindowPrivate *pQVar4;
  
  pQVar4 = *(QQuickWindowPrivate **)(this + 8);
  cVar1 = FUN_002ced28(pQVar4);
  if (cVar1 == '\0') {
    uVar3 = QQuickPointerDevice::genericMouseDevice();
    plVar2 = (long *)QQuickWindowPrivate::queryPointerEventInstance(pQVar4,uVar3,0);
    if (plVar2 == (long *)0x0) {
      return 0;
    }
    this_00 = (QQuickEventPoint *)(**(code **)(*plVar2 + 0xf0))(plVar2,0);
  }
  else {
    plVar2 = (long *)QQuickWindowPrivate::queryPointerEventInstance
                               (pQVar4,*(undefined8 *)(pQVar4 + 0x188),0);
    if ((plVar2 == (long *)0x0) ||
       (this_00 = (QQuickEventPoint *)
                  (**(code **)(*plVar2 + 0xf8))(plVar2,*(undefined4 *)(pQVar4 + 0x180)),
       this_00 == (QQuickEventPoint *)0x0)) {
      return 0;
    }
  }
  uVar3 = QQuickEventPoint::grabberItem(this_00);
  return uVar3;
}


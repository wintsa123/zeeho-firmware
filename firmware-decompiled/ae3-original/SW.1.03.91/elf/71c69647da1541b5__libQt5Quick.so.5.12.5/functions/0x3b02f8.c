// 功能：QQuickSinglePointHandler：处理 GrabChanged 事件。
// rea decompile_all
// name: QQuickSinglePointHandler::onGrabChanged
// address: 0x3b02f8
// body: available
// range: 0x3b02f8-0x3b03af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b0374 to 0x212d50 QQuickPointerHandler::onGrabChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b0398 to 0x216370 QQuickSinglePointHandler::reset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSinglePointHandler::onGrabChanged(QQuickPointerHandler*, QQuickEventPoint::GrabTransition,
   QQuickEventPoint*) */

void __thiscall
QQuickSinglePointHandler::onGrabChanged
          (QQuickSinglePointHandler *this,QQuickSinglePointHandler *param_1,ulong param_3,
          long param_4)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if (this != param_1) {
    return;
  }
  if (0x30 < (uint)param_3) {
    return;
  }
  uVar2 = 1L << (param_3 & 0x3f);
  if ((uVar2 & 0x100010000000c) != 0) {
    QQuickPointerHandler::onGrabChanged();
    reset(this);
    return;
  }
  uVar1 = (uint)uVar2;
  if ((uVar1 >> 1 & 1) == 0) {
    if ((uVar1 >> 0x10 & 1) == 0) {
      return;
    }
    uVar3 = *(undefined8 *)(param_4 + 0x48);
    *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_4 + 0x40);
    *(undefined8 *)(this + 0x80) = uVar3;
    QQuickPointerHandler::setActive((QQuickPointerHandler *)this,true);
    param_1 = this;
    param_3 = param_3 & 0xffffffff;
  }
  else {
    uVar3 = *(undefined8 *)(param_4 + 0x48);
    *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_4 + 0x40);
    *(undefined8 *)(this + 0x80) = uVar3;
  }
  QQuickPointerHandler::onGrabChanged((QQuickPointerHandler *)this,param_1,param_3,param_4);
  return;
}


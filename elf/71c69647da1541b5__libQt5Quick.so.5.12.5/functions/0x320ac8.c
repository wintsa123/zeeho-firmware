// 功能：功能未能确认；可见对 QQuickItem::hoverLeaveEvent、mouseXChanged 的调用。
// rea decompile_all
// name: QQuickMouseArea::hoverMoveEvent
// address: 0x320ac8
// body: available
// range: 0x320ac8-0x320c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x320b00 to 0x2118b0 QQuickItem::hoverLeaveEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x320bcc to 0x209010 QQuickMouseArea::positionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMouseArea::hoverMoveEvent(QHoverEvent*) */

void __thiscall QQuickMouseArea::hoverMoveEvent(QQuickMouseArea *this,QHoverEvent *param_1)

{
  QQuickMouseEvent *pQVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  undefined1 auVar7 [16];
  
  lVar5 = *(long *)(this + 8);
  if (((*(byte *)(lVar5 + 0x140) & 1) == 0) && (*(int *)(lVar5 + 0x144) == 0)) {
    QQuickItem::hoverLeaveEvent((QHoverEvent *)this);
    return;
  }
  lVar4 = lVar5 + 0x200;
  if ((*(double *)(lVar5 + 0x188) == 0.0) || (*(double *)(param_1 + 0x20) == 0.0)) {
    dVar6 = *(double *)(lVar5 + 0x188) - *(double *)(param_1 + 0x20);
    if (dVar6 < 0.0) {
      dVar6 = -dVar6;
    }
    if (1e-12 < dVar6) goto LAB_00320b44;
  }
  else {
    auVar7 = FUN_0031e600();
    param_1 = auVar7._8_8_;
    if ((auVar7._0_8_ & 0xff) == 0) goto LAB_00320b44;
  }
  if ((*(double *)(lVar4 + -0x70) == 0.0) || (*(double *)(param_1 + 0x28) == 0.0)) {
    dVar6 = *(double *)(lVar4 + -0x70) - *(double *)(param_1 + 0x28);
    if (dVar6 < 0.0) {
      dVar6 = -dVar6;
    }
    if (dVar6 <= 1e-12) {
      return;
    }
  }
  else {
    auVar7 = FUN_0031e600();
    param_1 = auVar7._8_8_;
    if ((auVar7._0_8_ & 0xff) != 0) {
      return;
    }
  }
LAB_00320b44:
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(lVar4 + -0x78) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(lVar4 + -0x70) = uVar2;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(lVar5 + 0x1b8) = uVar3;
  pQVar1 = (QQuickMouseEvent *)(lVar5 + 0x1c8);
  *(undefined8 *)(lVar5 + 0x1d8) = *(undefined8 *)(lVar5 + 0x188);
  *(undefined8 *)(lVar5 + 0x1e0) = *(undefined8 *)(lVar5 + 400);
  *(undefined4 *)(lVar5 + 0x1e8) = 0;
  *(undefined4 *)(lVar5 + 0x1ec) = 0;
  *(undefined4 *)(lVar5 + 0x1f0) = uVar3;
  *(undefined4 *)(lVar5 + 500) = 0;
  *(undefined4 *)(lVar5 + 0x1fc) = 0;
  *(byte *)(lVar5 + 0x1f8) = *(byte *)(lVar5 + 0x1f8) & 0xfc | 4;
  mouseXChanged(this,pQVar1);
  *(undefined8 *)(lVar5 + 0x1d8) = *(undefined8 *)(lVar5 + 0x188);
  *(undefined8 *)(lVar5 + 0x1e0) = *(undefined8 *)(lVar5 + 400);
  mouseYChanged(this,pQVar1);
  *(undefined8 *)(lVar5 + 0x1d8) = *(undefined8 *)(lVar5 + 0x188);
  *(undefined8 *)(lVar5 + 0x1e0) = *(undefined8 *)(lVar5 + 400);
  positionChanged(this,pQVar1);
  return;
}


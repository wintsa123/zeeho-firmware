// 功能：功能未能确认；可见对 QGuiApplicationPrivate::mouseEventCaps、QGuiApplicationPrivate::mouseEventVelocity 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::cloneMouseEvent
// address: 0x2c46d8
// body: available
// range: 0x2c46d8-0x2c4793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::cloneMouseEvent(QMouseEvent*, QPointF*) */

QMouseEvent * QQuickWindowPrivate::cloneMouseEvent(QMouseEvent *param_1,QPointF *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  QMouseEvent *pQVar6;
  undefined4 local_8 [2];
  
  iVar4 = QGuiApplicationPrivate::mouseEventCaps(param_1);
  local_8[0] = QGuiApplicationPrivate::mouseEventVelocity(param_1);
  uVar3 = *(undefined2 *)(param_1 + 0x10);
  if (param_2 == (QPointF *)0x0) {
    param_2 = (QPointF *)(param_1 + 0x20);
  }
  uVar5 = *(undefined4 *)(param_1 + 0x50);
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  pQVar6 = operator_new(0x68);
  QMouseEvent::QMouseEvent(pQVar6,uVar3,param_2,param_1 + 0x30,param_1 + 0x40,uVar5,uVar1,uVar2);
  QGuiApplicationPrivate::setMouseEventCapsAndVelocity(pQVar6,iVar4,(QVector2D *)local_8);
  uVar5 = QGuiApplicationPrivate::mouseEventSource(param_1);
  QGuiApplicationPrivate::setMouseEventSource(pQVar6,uVar5);
  *(undefined8 *)(pQVar6 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  return pQVar6;
}


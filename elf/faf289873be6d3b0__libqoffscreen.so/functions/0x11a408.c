// 功能：功能未能确认；可见对 QGuiApplication::topLevelWindows、QWindow::type 的调用。
// rea decompile_all
// name: FUN_0011a408
// address: 0x11a408
// body: available
// range: 0x11a408-0x11a59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a408(long param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  QWindow *pQVar6;
  QWindow *pQVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined1 auVar10 [16];
  long local_28;
  double local_20;
  double dStack_18;
  undefined1 local_10 [16];
  
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)param_2;
  QGuiApplication::topLevelWindows();
  iVar9 = *(int *)(local_28 + 0xc);
  for (puVar8 = (undefined8 *)(local_28 + 0x10 + (long)*(int *)(local_28 + 8) * 8);
      (undefined8 *)(local_28 + 0x10 + (long)iVar9 * 8) != puVar8; puVar8 = puVar8 + 1) {
    pQVar7 = (QWindow *)*puVar8;
    iVar2 = QWindow::type();
    if ((iVar2 != 0x11) && (cVar1 = QWindow::isExposed(), cVar1 != '\0')) {
      auVar10 = QWindow::geometry();
      local_10 = auVar10;
      cVar1 = QRect::contains((QPoint *)local_10,SUB81(param_2,0));
      if (cVar1 != '\0') goto LAB_0011a4ac;
    }
  }
  pQVar7 = (QWindow *)0x0;
LAB_0011a4ac:
  iVar9 = *param_2;
  iVar2 = param_2[1];
  if (pQVar7 != (QWindow *)0x0) {
    uVar5 = QWindow::geometry();
    iVar9 = iVar9 - (int)uVar5;
    iVar2 = iVar2 - (int)((ulong)uVar5 >> 0x20);
  }
  if (DAT_001b7eb8 == 0) {
    pQVar6 = (QWindow *)0x0;
  }
  else {
    pQVar6 = (QWindow *)QPlatformWindow::window();
  }
  if (pQVar7 != pQVar6) {
    local_10._0_8_ = (BADTYPE)*param_2;
    local_10._8_8_ = (BADTYPE)param_2[1];
    local_20 = (double)iVar9;
    dStack_18 = (double)iVar2;
    QWindowSystemInterface::handleEnterLeaveEvent
              (pQVar7,pQVar6,(QPointF *)&local_20,(QPointF *)local_10);
  }
  local_10._0_8_ = (BADTYPE)*param_2;
  local_10._8_8_ = (BADTYPE)param_2[1];
  local_20 = (double)iVar9;
  dStack_18 = (double)iVar2;
  uVar3 = QGuiApplication::mouseButtons();
  uVar4 = QGuiApplication::keyboardModifiers();
  QWindowSystemInterface::handleMouseEvent<QWindowSystemInterface::DefaultDelivery>
            (pQVar7,(QPointF *)&local_20,(QPointF *)local_10,uVar3,uVar4,0);
  if (pQVar7 == (QWindow *)0x0) {
    DAT_001b7eb8 = 0;
  }
  else {
    DAT_001b7eb8 = QWindow::handle();
  }
  FUN_0011a3cc(&local_28);
  return;
}


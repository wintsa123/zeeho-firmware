// 功能：调用 QScreen::geometryChanged 处理状态变化。
// rea decompile_all
// name: QGuiApplicationPrivate::processScreenGeometryChange
// address: 0x20cdec
// body: available
// range: 0x20cdec-0x20cf9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processScreenGeometryChange(QWindowSystemInterfacePrivate::ScreenGeometryEvent*)
    */

void QGuiApplicationPrivate::processScreenGeometryChange(ScreenGeometryEvent *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  QScreen *pQVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  double dVar11;
  undefined8 in_d1;
  undefined1 auVar12 [16];
  undefined1 auStack_18 [8];
  undefined1 local_10 [16];
  
  cVar1 = QCoreApplication::startingUp();
  if (cVar1 != '\0') {
    return;
  }
  lVar6 = FUN_001ffe30(param_1 + 0x18);
  if (lVar6 == 0) {
    return;
  }
  pQVar7 = (QScreen *)FUN_001ffe30(param_1 + 0x18);
  lVar6 = *(long *)(pQVar7 + 8);
  cVar1 = FUN_0020daa8(param_1 + 0x28,lVar6 + 0x88);
  uVar10 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(lVar6 + 0x88) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(lVar6 + 0x90) = uVar10;
  cVar2 = FUN_0020daa8(param_1 + 0x38,lVar6 + 0x98);
  uVar10 = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(lVar6 + 0x98) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(lVar6 + 0xa0) = uVar10;
  if (cVar1 == '\0') {
    if (cVar2 == '\0') {
      return;
    }
  }
  else {
    iVar3 = QScreen::primaryOrientation(pQVar7);
    FUN_00225ce4(*(undefined8 *)(pQVar7 + 8));
    local_10 = QScreen::geometry(pQVar7);
    QScreen::geometryChanged(pQVar7,(QRect *)local_10);
    uVar10 = QScreen::physicalSize(pQVar7);
    local_10._0_8_ = uVar10;
    local_10._8_8_ = in_d1;
    QScreen::physicalSizeChanged(pQVar7,(QSizeF *)local_10);
    dVar11 = (double)QScreen::physicalDotsPerInch();
    QScreen::physicalDotsPerInchChanged(pQVar7,dVar11);
    dVar11 = (double)QScreen::logicalDotsPerInch();
    QScreen::logicalDotsPerInchChanged(pQVar7,dVar11);
    iVar4 = QScreen::primaryOrientation(pQVar7);
    if (iVar3 != iVar4) {
      uVar5 = QScreen::primaryOrientation(pQVar7);
      QScreen::primaryOrientationChanged(pQVar7,uVar5);
    }
    if (*(int *)(*(long *)(pQVar7 + 8) + 0x7c) == 0) {
      updateFilteredScreenOrientation(pQVar7);
    }
    if (cVar2 == '\0') goto LAB_0020cf48;
  }
  local_10 = QScreen::availableGeometry(pQVar7);
  QScreen::availableGeometryChanged(pQVar7,(QRect *)local_10);
LAB_0020cf48:
  QScreen::virtualSiblings();
  puVar8 = (undefined8 *)FUN_001f3330(auStack_18);
  puVar9 = (undefined8 *)FUN_001f3344(auStack_18);
  for (; puVar9 != puVar8; puVar8 = puVar8 + 1) {
    pQVar7 = (QScreen *)*puVar8;
    auVar12 = QScreen::virtualGeometry();
    local_10 = auVar12;
    QScreen::virtualGeometryChanged(pQVar7,(QRect *)local_10);
  }
  FUN_0020dfc0(auStack_18);
  return;
}


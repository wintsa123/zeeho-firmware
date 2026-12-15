// 功能：功能未能确认；可见对 QWindow::isTopLevel、QHighDpiScaling::scaleAndOrigin 的调用。
// rea decompile_all
// name: QPlatformWindow::initialGeometry
// address: 0x202b08
// body: available
// range: 0x202b08-0x202eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformWindow::initialGeometry(QWindow const*, QRect const&, int, int) */

undefined8 QPlatformWindow::initialGeometry(QWindow *param_1,QRect *param_2,int param_3,int param_4)

{
  Data *pDVar1;
  char cVar2;
  int iVar4;
  char cVar3;
  double dVar5;
  ulong uVar6;
  long lVar7;
  QScreen *this;
  QScreen *pQVar8;
  QScreen *pQVar9;
  long lVar10;
  undefined8 uVar11;
  QWindow *pQVar12;
  QPoint *pQVar13;
  Data *pDVar14;
  undefined1 auVar15 [16];
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  int local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  cVar2 = QWindow::isTopLevel(param_1);
  if (cVar2 == '\0') {
    dVar5 = (double)QHighDpiScaling::scaleAndOrigin(param_1,(QPoint *)0x0);
    local_10._0_8_ = FUN_001ffa24(param_2);
    uVar6 = FUN_001fa260(1.0 / dVar5,local_10);
    local_40 = FUN_00202678(uVar6 & 0xffffffff | ((long)uVar6 >> 0x20) << 0x20,param_1,param_3,
                            param_4);
    local_30._0_8_ = *(undefined8 *)param_2;
    local_20._0_8_ = FUN_001fa260(dVar5,&local_40);
    FUN_002034ac(local_10,local_30,local_20);
    return local_10._0_8_;
  }
  lVar7 = qt_window_private(param_1);
  cVar2 = *(char *)(lVar7 + 0xd0);
  if ((cVar2 == '\0') || (iVar4 = QWindow::type(param_1), iVar4 == 9)) {
    if (*(char *)(lVar7 + 0xd1) == '\0') goto LAB_00202c10;
    cVar2 = '\0';
  }
  if (*(char *)(lVar7 + 0xd0) == '\0') {
    local_10._0_8_ = FUN_002034e8(param_2);
    this = (QScreen *)QGuiApplication::screenAt((QPoint *)local_10);
LAB_00202c38:
  }
  else {
    if ((param_1 == (QWindow *)0x0) ||
       (pQVar8 = (QScreen *)QWindow::screen(param_1), pQVar8 == (QScreen *)0x0)) {
      this = (QScreen *)QGuiApplication::primaryScreen();
      goto LAB_00202c38;
    }
    pQVar9 = (QScreen *)QGuiApplication::primaryScreen();
    this = pQVar8;
    if (pQVar8 == pQVar9) {
      QScreen::virtualSiblings();
      if (1 < *(int *)(local_30._0_8_ + 0xc) - *(int *)(local_30._0_8_ + 8)) {
        lVar10 = QWindow::transientParent(param_1);
        if (lVar10 == 0) {
          local_20._0_8_ = QCursor::pos();
        }
        else {
          pQVar12 = (QWindow *)QWindow::transientParent(param_1);
          local_10 = QWindow::geometry(pQVar12);
          local_20._0_8_ = FUN_002034e8(local_10);
        }
        pDVar1 = (Data *)(local_30._0_8_ + (long)*(int *)(local_30._0_8_ + 0xc) * 8 + 0x10);
        pDVar14 = (Data *)(local_30._0_8_ + (long)*(int *)(local_30._0_8_ + 8) * 8 + 0x10);
        do {
          this = pQVar8;
          if (pDVar1 == pDVar14) break;
          this = *(QScreen **)pDVar14;
          auVar15 = QScreen::geometry(this);
          local_10 = auVar15;
          cVar3 = QRect::contains((QPoint *)local_10,SUB81(local_20,0));
          pDVar14 = pDVar14 + 8;
        } while (cVar3 == '\0');
      }
      cVar3 = FUN_001f3758(local_30._0_8_);
      if (cVar3 == '\0') {
        QListData::dispose((Data *)local_30._0_8_);
      }
    }
  }
  if (this != (QScreen *)0x0) {
    pQVar13 = (QPoint *)local_20;
    local_10._0_8_ = *(undefined8 *)param_2;
    local_10._8_8_ = *(undefined8 *)(param_2 + 8);
    local_20._0_8_ = FUN_002034e8();
    dVar5 = (double)QHighDpiScaling::scaleAndOrigin(param_1,pQVar13);
    auVar15 = FUN_001fa3dc(1.0 / dVar5,param_2);
    local_40._4_4_ = auVar15._4_4_;
    local_40._0_4_ = auVar15._0_4_;
    local_38 = auVar15._8_4_;
    local_34 = auVar15._12_4_;
    if (*(char *)(lVar7 + 0xd1) != '\0') {
      uVar11 = FUN_001ffa24(&local_40);
      uVar11 = FUN_00202678(uVar11,param_1,param_3,param_4);
      local_38 = (int)local_40 + (int)uVar11 + -1;
      local_34 = local_40._4_4_ + (int)((ulong)uVar11 >> 0x20) + -1;
    }
    if (cVar2 != '\0') {
      local_30 = QScreen::availableGeometry(this);
      auVar15._8_8_ = local_20._8_8_;
      auVar15._0_8_ = local_20._0_8_;
      if ((local_34 - local_40._4_4_) + 1 < (((local_30._12_4_ - local_30._4_4_) + 1) * 8) / 9) {
        local_20 = auVar15;
        if ((local_38 - (int)local_40) + 1 < (((local_30._8_4_ - local_30._0_4_) + 1) * 8) / 9) {
          pQVar12 = (QWindow *)QWindow::transientParent(param_1);
          if (pQVar12 == (QWindow *)0x0) {
            uVar11 = FUN_002034e8(local_30);
            local_20._0_8_ = uVar11;
          }
          else {
            local_20 = QWindow::geometry(pQVar12);
            local_48 = FUN_002034e8(pQVar13);
            pQVar13 = (QPoint *)&local_48;
          }
          FUN_00203518(&local_40,pQVar13);
        }
      }
    }
    uVar11 = QHighDpiScaling::scaleAndOrigin(this,(QPoint *)0x0);
    uVar11 = FUN_001fa3dc(uVar11,&local_40);
    return uVar11;
  }
LAB_00202c10:
  return *(undefined8 *)param_2;
}


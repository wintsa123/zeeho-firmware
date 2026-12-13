// 功能：QPlatformScreen：调整大小 MaximizedWindows。
// rea decompile_all
// name: QPlatformScreen::resizeMaximizedWindows
// address: 0x1ff800
// body: available
// range: 0x1ff800-0x1ff9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformScreen::resizeMaximizedWindows() */

void __thiscall QPlatformScreen::resizeMaximizedWindows(QPlatformScreen *this)

{
  int iVar1;
  char cVar2;
  QScreen *pQVar3;
  double dVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  QRect *pQVar8;
  QWindow *this_00;
  undefined1 auVar9 [16];
  long local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10 [16];
  
  pQVar3 = (QScreen *)screen(this);
  local_50 = QScreen::geometry(pQVar3);
  pQVar3 = (QScreen *)screen(this);
  local_40 = QScreen::availableGeometry(pQVar3);
  local_30 = deviceIndependentGeometry(this);
  local_10 = (**(code **)(*(long *)this + 0x20))(this);
  dVar4 = (double)QHighDpiScaling::scaleAndOrigin(this,(QPoint *)0x0);
  auVar9 = FUN_001fa3dc(1.0 / dVar4,local_10,local_30._0_8_);
  local_20 = auVar9._0_4_;
  uStack_1c = auVar9._4_4_;
  local_18 = auVar9._8_4_;
  uStack_14 = auVar9._12_4_;
  windows();
  FUN_001ffb10(&local_58);
  puVar5 = (undefined8 *)FUN_001f3330(&local_58);
  FUN_001ffb10(&local_58);
  iVar1 = *(int *)(local_58 + 0xc);
  do {
    if ((undefined8 *)(local_58 + 0x10 + (long)iVar1 * 8) == puVar5) {
      FUN_001ffa98(&local_58);
      return;
    }
    this_00 = (QWindow *)*puVar5;
    lVar6 = QWindow::handle(this_00);
    if (lVar6 != 0) {
      uVar7 = QWindow::windowState(this_00);
      if ((uVar7 & 2) == 0) {
        auVar9 = QWindow::geometry(this_00);
        local_10 = auVar9;
        cVar2 = FUN_001ffa4c(local_10,local_40);
        if (cVar2 != '\0') goto LAB_001ff918;
        uVar7 = QWindow::windowState(this_00);
        if ((uVar7 & 4) == 0) {
          auVar9 = QWindow::geometry(this_00);
          local_10 = auVar9;
          cVar2 = FUN_001ffa4c(local_10,local_50);
          if (cVar2 == '\0') goto LAB_001ff924;
        }
        pQVar8 = (QRect *)local_30;
      }
      else {
LAB_001ff918:
        pQVar8 = (QRect *)&local_20;
      }
      QWindow::setGeometry(this_00,pQVar8);
    }
LAB_001ff924:
    puVar5 = puVar5 + 1;
  } while( true );
}


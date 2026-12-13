// 功能：功能未能确认；可见对 QGuiApplication::primaryScreen、QGuiApplication::screens 的调用。
// rea decompile_all
// name: FUN_001acfa0
// address: 0x1acfa0
// body: available
// range: 0x1acfa0-0x1ad163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001acfa0(long param_1)

{
  long lVar1;
  Data *pDVar2;
  char cVar3;
  QWindow *pQVar4;
  undefined8 uVar5;
  ulong uVar6;
  QScreen *pQVar7;
  long lVar8;
  Data *pDVar9;
  QObject *pQVar10;
  Data *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  if (*(char *)(param_1 + 0x88) == '\0') {
    pQVar7 = (QScreen *)QGuiApplication::primaryScreen();
    if (*(int *)(*(long *)(param_1 + 0xf0) + 4) != 0) {
      lVar1 = param_1 + 0xf8;
      lVar8 = FUN_0012bbd8(lVar1);
      if (lVar8 == 0) {
        QGuiApplication::screens();
        pDVar9 = (Data *)FUN_0012c220(&local_28);
        pDVar2 = local_28 + (long)*(int *)(local_28 + 0xc) * 8 + 0x10;
        do {
          if (pDVar2 == pDVar9) goto LAB_001ad0dc;
          pQVar10 = *(QObject **)pDVar9;
          QScreen::name();
          cVar3 = operator==((QString *)local_10,(QString *)(param_1 + 0xf0));
          FUN_0012c1dc((QString *)local_10);
          pDVar9 = pDVar9 + 8;
        } while (cVar3 == '\0');
        if (pQVar10 == (QObject *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar10);
        }
        local_10._0_8_ = *(undefined8 *)(param_1 + 0xf8);
        *(undefined8 *)(param_1 + 0xf8) = uVar5;
        local_10._8_8_ = *(undefined8 *)(param_1 + 0x100);
        *(QObject **)(param_1 + 0x100) = pQVar10;
        local_20 = 0;
        uStack_18 = 0;
        FUN_0012bb4c((QString *)local_10);
        FUN_0012bb4c(&local_20);
LAB_001ad0dc:
        cVar3 = FUN_0012b104(local_28);
        if (cVar3 == '\0') {
          QListData::dispose(local_28);
        }
      }
      lVar8 = FUN_0012bbd8(lVar1);
      if (lVar8 != 0) {
        pQVar7 = (QScreen *)FUN_0012bbd8(lVar1);
      }
    }
    local_10 = QScreen::geometry();
    uVar5 = QHighDpiScaling::scaleAndOrigin(pQVar7,(QPoint *)0x0);
    uVar6 = FUN_001a6858(uVar5,(QString *)local_10);
    uVar6 = uVar6 & 0xffffffff | ((long)uVar6 >> 0x20) << 0x20;
  }
  else {
    pQVar4 = (QWindow *)QGuiApplication::focusWindow();
    if (pQVar4 == (QWindow *)0x0) {
      uVar6 = 0;
    }
    else {
      local_10 = QWindow::geometry();
      uVar5 = QHighDpiScaling::scaleAndOrigin(pQVar4,(QPoint *)0x0);
      uVar6 = FUN_001a6858(uVar5,local_10);
    }
  }
  return uVar6;
}


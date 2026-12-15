// 功能：功能未能确认；可见对 QPlatformWindow::window、QWindow::type 的调用。
// rea decompile_all
// name: FUN_0011a0a4
// address: 0x11a0a4
// body: available
// range: 0x11a0a4-0x11a213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPixmap * FUN_0011a0a4(QPixmap *param_1,undefined8 param_2,undefined8 param_3,int param_4,
                      int param_5,int param_6,int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  long local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_20._4_4_ = param_5;
  local_20._0_4_ = param_4;
  local_20._12_4_ = param_5 + param_7 + -1;
  local_20._8_4_ = param_4 + param_6 + -1;
  lVar4 = FUN_00119364(param_3);
  if (lVar4 != 0) {
    QPlatformWindow::window();
    iVar3 = QWindow::type();
    if (iVar3 != 0x11) {
LAB_0011a144:
      lVar4 = FUN_00119ba4(param_3);
      if (lVar4 == 0) {
        QPixmap::QPixmap(param_1);
        return param_1;
      }
      FUN_00119f28(param_1,lVar4,param_3,local_20);
      return param_1;
    }
  }
  QGuiApplication::topLevelWindows();
  iVar3 = *(int *)(local_28 + 0xc);
  plVar6 = (long *)(local_28 + 0x10 + (long)*(int *)(local_28 + 8) * 8);
  do {
    if (plVar6 == (long *)(local_28 + 0x10 + (long)iVar3 * 8)) {
LAB_0011a19c:
      QPixmap::QPixmap(param_1);
      FUN_0011a3cc(&local_28);
      return param_1;
    }
    lVar4 = *plVar6;
    iVar2 = QWindow::type();
    if (iVar2 != 0x11) {
      cVar1 = QWindow::isExposed();
      if (cVar1 != '\0') {
        auVar7 = QWindow::geometry();
        local_10 = auVar7;
        cVar1 = QRect::contains((QRect *)local_10,SUB81(local_20,0));
        if (cVar1 != '\0') {
          if (lVar4 != 0) {
            param_3 = QWindow::winId();
            uVar5 = QWindow::geometry();
            local_10._4_4_ = -(int)((ulong)uVar5 >> 0x20);
            local_10._0_4_ = -(int)uVar5;
            local_20 = FUN_0011a390(local_20,(QRect *)local_10);
            FUN_0011a3cc(&local_28);
            goto LAB_0011a144;
          }
          goto LAB_0011a19c;
        }
      }
    }
    plVar6 = plVar6 + 1;
  } while( true );
}


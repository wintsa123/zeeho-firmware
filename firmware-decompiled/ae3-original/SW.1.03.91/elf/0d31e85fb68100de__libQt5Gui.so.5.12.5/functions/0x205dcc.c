// 功能：功能未能确认；可见对 QWindow::frameGeometry、QWindow::minimumSize 的调用。
// rea decompile_all
// name: FUN_00205dcc
// address: 0x205dcc
// body: available
// range: 0x205dcc-0x205f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00205dcc(uint *param_1,QWindow *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined8 local_20;
  uint local_18;
  uint local_14;
  undefined1 local_10 [16];
  
  local_10 = QWindow::frameGeometry(param_2);
  local_20 = FUN_001ffa24(local_10);
  if ((-1 < (int)param_1[3]) || (-1 < (int)param_1[4])) {
    uVar2 = QWindow::minimumSize(param_2);
    uVar3 = QWindow::maximumSize(param_2);
    uVar4 = param_1[3];
    if (-1 < (int)uVar4) {
      if ((int)(uint)uVar3 <= (int)uVar4) {
        uVar4 = (uint)uVar3;
      }
      if ((int)uVar4 < (int)(uint)uVar2) {
        uVar4 = (uint)uVar2;
      }
      local_20 = CONCAT44(local_20._4_4_,uVar4);
    }
    uVar4 = param_1[4];
    if (-1 < (int)uVar4) {
      uVar1 = (uint)((ulong)uVar3 >> 0x20);
      if ((int)uVar1 <= (int)uVar4) {
        uVar4 = uVar1;
      }
      uVar1 = (uint)((ulong)uVar2 >> 0x20);
      if ((int)uVar4 < (int)uVar1) {
        uVar4 = uVar1;
      }
      local_20 = CONCAT44(uVar4,(int)local_20);
    }
    QWindow::resize(param_2,(QSize *)&local_20);
  }
  if ((-1 < (int)param_1[1]) || (-1 < (int)param_1[2])) {
    QWindow::screen(param_2);
    auVar5 = QScreen::virtualGeometry();
    uVar4 = param_1[1];
    local_18 = local_10._0_4_;
    local_14 = local_10._4_4_;
    if (-1 < (int)uVar4) {
      if ((*param_1 & 0xfffffffd) != 0) {
        uVar4 = (auVar5._8_4_ - (int)local_20) - uVar4;
        if ((int)uVar4 < (int)auVar5._0_4_) {
          uVar4 = auVar5._0_4_;
        }
      }
      local_18 = uVar4;
    }
    uVar4 = param_1[2];
    if (-1 < (int)uVar4) {
      if (1 < *param_1) {
        uVar4 = (auVar5._12_4_ - local_20._4_4_) - uVar4;
        if ((int)uVar4 < (int)auVar5._4_4_) {
          uVar4 = auVar5._4_4_;
        }
      }
      local_14 = uVar4;
    }
    QWindow::setFramePosition(param_2,(QPoint *)&local_18);
  }
  return;
}


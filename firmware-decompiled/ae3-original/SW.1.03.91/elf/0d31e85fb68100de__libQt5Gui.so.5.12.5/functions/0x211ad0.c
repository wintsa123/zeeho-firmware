// 功能：功能未能确认；可见对 QWindow::screen、QWindow::parent 的调用。
// rea decompile_all
// name: QWindowPrivate::screenForGeometry
// address: 0x211ad0
// body: available
// range: 0x211ad0-0x211c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowPrivate::screenForGeometry(QRect const&) const */

QScreen * __thiscall QWindowPrivate::screenForGeometry(QWindowPrivate *this,QRect *param_1)

{
  char cVar1;
  QScreen *this_00;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  QWindow *this_01;
  QScreen *this_02;
  undefined1 auVar5 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  QPoint local_10 [16];
  
  this_01 = *(QWindow **)(this + 8);
  this_00 = (QScreen *)QWindow::screen(this_01);
  uStack_1c = (undefined4)(((long)*(int *)(param_1 + 4) + (long)*(int *)(param_1 + 0xc)) / 2);
  local_20 = (undefined4)(((long)*(int *)param_1 + (long)*(int *)(param_1 + 8)) / 2);
  lVar2 = QWindow::parent(this_01);
  if ((lVar2 == 0) && (this_00 != (QScreen *)0x0)) {
    local_10 = (QPoint  [16])QScreen::geometry(this_00);
    cVar1 = QRect::contains(local_10,SUB81(&local_20,0));
    if (cVar1 == '\0') {
      QScreen::virtualSiblings();
      puVar3 = (undefined8 *)FUN_001f3330(auStack_18);
      puVar4 = (undefined8 *)FUN_001f3344(auStack_18);
      while (puVar3 != puVar4) {
        this_02 = (QScreen *)*puVar3;
        auVar5 = QScreen::geometry(this_02);
        local_10 = (QPoint  [16])auVar5;
        cVar1 = QRect::contains(local_10,SUB81(&local_20,0));
        if (cVar1 != '\0') {
          FUN_0020dfc0(auStack_18);
          return this_02;
        }
        auVar5 = QScreen::geometry(this_02);
        local_10 = (QPoint  [16])auVar5;
        cVar1 = QRect::intersects((QRect *)local_10);
        puVar3 = puVar3 + 1;
        if (cVar1 != '\0') {
          this_00 = this_02;
        }
      }
      FUN_0020dfc0(auStack_18);
    }
  }
  return this_00;
}


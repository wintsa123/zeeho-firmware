// 功能：功能未能确认；可见对 QQuickApplicationWindow::contentItem、QQuickItem::isVisible 的调用。
// rea decompile_all
// name: FUN_0019130c
// address: 0x19130c
// body: available
// range: 0x19130c-0x191553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019130c(long param_1)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  int extraout_var;
  int extraout_var_00;
  int extraout_var_01;
  int extraout_var_02;
  QQuickApplicationWindow *this;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if (*(char *)(param_1 + 8) == '\0') {
    return;
  }
  this = *(QQuickApplicationWindow **)(param_1 + 0x70);
  QQuickApplicationWindow::contentItem(this);
  if ((*(long *)(param_1 + 0x28) == 0) || (cVar2 = QQuickItem::isVisible(), cVar2 == '\0')) {
    dVar8 = 0.0;
  }
  else {
    dVar8 = (double)QQuickItem::height();
  }
  if ((*(long *)(param_1 + 0x30) == 0) || (cVar2 = QQuickItem::isVisible(), cVar2 == '\0')) {
    dVar9 = 0.0;
  }
  else {
    dVar9 = (double)QQuickItem::height();
  }
  if ((*(long *)(param_1 + 0x20) == 0) || (cVar2 = QQuickItem::isVisible(), cVar2 == '\0')) {
    dVar7 = 0.0;
  }
  else {
    dVar7 = (double)QQuickItem::height();
  }
  QQuickItem::setY(dVar8 + dVar7);
  iVar3 = FUN_00194664(this);
  QQuickItem::setWidth((double)iVar3);
  QWindow::geometry();
  QQuickItem::setHeight((((double)((extraout_var_01 - extraout_var) + 1) - dVar7) - dVar8) - dVar9);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  iVar3 = FUN_00194664(this);
  FUN_00190f8c(-dVar7 - dVar8,(double)iVar3,uVar5);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  iVar3 = FUN_00194664(this);
  FUN_00190f8c(-dVar8,(double)iVar3,uVar5);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar6 = QQuickItem::height();
  iVar3 = FUN_00194664(this);
  FUN_00190f8c(uVar6,(double)iVar3,uVar5);
  uVar1 = *(ulong *)(param_1 + 0x10) & 0xfffffffffffffffc;
  if (uVar1 != 0) {
    lVar4 = *(long *)(uVar1 + 8);
    if ((*(byte *)(lVar4 + 0xa0) >> 5 & 1) == 0) {
      dVar8 = (double)QQuickItem::x();
      if (dVar8 < 0.0) {
        dVar8 = -dVar8;
      }
      if (dVar8 <= 1e-12) {
        iVar3 = FUN_00194664(this);
        QQuickItem::setWidth((double)iVar3);
        *(byte *)(lVar4 + 0xa0) = *(byte *)(lVar4 + 0xa0) & 0xdf;
      }
    }
    if ((*(byte *)(lVar4 + 0xa0) >> 6 & 1) == 0) {
      dVar8 = (double)QQuickItem::y();
      if (dVar8 < 0.0) {
        dVar8 = -dVar8;
      }
      if (dVar8 <= 1e-12) {
        QWindow::geometry();
        QQuickItem::setHeight((double)((extraout_var_02 - extraout_var_00) + 1));
        *(byte *)(lVar4 + 0xa0) = *(byte *)(lVar4 + 0xa0) & 0xbf;
      }
    }
  }
  return;
}


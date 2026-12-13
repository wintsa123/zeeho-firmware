// 功能：功能未能确认；可见对 QMouseEvent::source 的调用。
// rea decompile_all
// name: QQuickScrollView::childMouseEventFilter
// address: 0x1c3568
// body: available
// range: 0x1c3568-0x1c3667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickScrollView::childMouseEventFilter(QQuickItem*, QEvent*) */

bool __thiscall
QQuickScrollView::childMouseEventFilter(QQuickScrollView *this,QQuickItem *param_1,QEvent *param_2)

{
  ushort uVar1;
  int iVar2;
  QQuickItem *pQVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(this + 8);
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (uVar1 == 0x7f) {
LAB_001c35c4:
    if (*(char *)(lVar5 + 0x1f8) == '\0') {
      return false;
    }
    pQVar3 = (QQuickItem *)FUN_001c3494(lVar5);
    if ((param_1 != pQVar3) && (pQVar3 = (QQuickItem *)FUN_001c34cc(lVar5), param_1 != pQVar3)) {
      return false;
    }
  }
  else {
    if (0x7f < uVar1) {
      if (uVar1 == 0xc2) {
        uVar4 = 0;
        *(undefined1 *)(lVar5 + 0x1f8) = 1;
        goto LAB_001c35fc;
      }
      if (uVar1 == 0xc4) {
        *(undefined1 *)(lVar5 + 0x1f8) = 0;
        return false;
      }
      if (uVar1 != 0x81) {
        return false;
      }
      goto LAB_001c35c4;
    }
    if ((uVar1 == 3) || (uVar1 == 5)) {
      iVar2 = QMouseEvent::source();
      if (iVar2 == 0) {
        return *(QQuickItem **)(lVar5 + 0x200) == param_1;
      }
      return false;
    }
    if (uVar1 != 2) {
      return false;
    }
    iVar2 = QMouseEvent::source();
    if (iVar2 != 0) {
      if (*(char *)(lVar5 + 0x1f8) != '\0') {
        return false;
      }
      if (*(QQuickItem **)(lVar5 + 0x200) == param_1) {
        return true;
      }
      return false;
    }
    *(undefined1 *)(lVar5 + 0x1f8) = 0;
  }
  uVar4 = 1;
LAB_001c35fc:
  FUN_001c3504(lVar5,uVar4);
  return false;
}


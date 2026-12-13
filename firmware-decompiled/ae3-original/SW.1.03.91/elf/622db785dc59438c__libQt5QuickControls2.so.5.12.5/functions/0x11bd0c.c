// 功能：QQuickIconImagePrivate：更新 FillMode。
// rea decompile_all
// name: QQuickIconImagePrivate::updateFillMode
// address: 0x11bd0c
// body: available
// range: 0x11bd0c-0x11bdd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickIconImagePrivate::updateFillMode() */

void __thiscall QQuickIconImagePrivate::updateFillMode(QQuickIconImagePrivate *this)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  
  if (this[0x1ea] != (QQuickIconImagePrivate)0x0) {
    return;
  }
  uVar4 = *(undefined8 *)(this + 8);
  this[0x1ea] = (QQuickIconImagePrivate)0x1;
  iVar1 = QQuickPixmap::width();
  iVar2 = QQuickPixmap::height();
  dVar5 = (double)calculateDevicePixelRatio();
  iVar1 = FUN_0011c3b0((double)iVar1 / dVar5);
  iVar2 = FUN_0011c3b0((double)iVar2 / dVar5);
  dVar5 = (double)QQuickItem::width();
  if ((dVar5 < (double)iVar1) || (dVar5 = (double)QQuickItem::height(), dVar5 < (double)iVar2)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 6;
  }
  QQuickImage::setFillMode(uVar4,uVar3);
  this[0x1ea] = (QQuickIconImagePrivate)0x0;
  return;
}


// 功能：QQuickIconLabel：设置 Alignment。
// rea decompile_all
// name: QQuickIconLabel::setAlignment
// address: 0x11d764
// body: available
// range: 0x11d764-0x11d7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d7ec to 0x11c964 FUN_0011c964 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickIconLabel::setAlignment(QFlags<Qt::AlignmentFlag>) */

void __thiscall QQuickIconLabel::setAlignment(QQuickIconLabel *this,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = *(long *)(this + 8);
  uVar1 = param_2 & 0x1e0;
  uVar3 = uVar1;
  if ((param_2 & 0x1e0) == 0) {
    uVar3 = 0x80;
  }
  uVar2 = param_2 & 0x1f;
  uVar4 = uVar2;
  if ((param_2 & 0x1f) == 0) {
    uVar4 = 4;
  }
  if ((uVar4 | uVar3) == *(uint *)(lVar5 + 0x150)) {
    return;
  }
  *(uint *)(lVar5 + 0x150) = uVar4 | uVar3;
  if (*(long *)(lVar5 + 0x1b8) != 0) {
    QQuickText::setVAlign(*(long *)(lVar5 + 0x1b8),uVar1);
    QQuickText::setHAlign(*(undefined8 *)(lVar5 + 0x1b8),uVar2);
  }
  if (*(long *)(lVar5 + 0x1b0) != 0) {
    QQuickImage::setVerticalAlignment(*(long *)(lVar5 + 0x1b0),uVar1);
    QQuickImage::setHorizontalAlignment(*(undefined8 *)(lVar5 + 0x1b0),uVar2);
  }
  FUN_0011c964(lVar5);
  return;
}


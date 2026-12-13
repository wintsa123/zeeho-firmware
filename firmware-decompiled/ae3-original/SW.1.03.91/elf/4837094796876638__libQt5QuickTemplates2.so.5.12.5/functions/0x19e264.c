// 功能：QQuickControlPrivate：调整大小 Background。
// rea decompile_all
// name: QQuickControlPrivate::resizeBackground
// address: 0x19e264
// body: available
// range: 0x19e264-0x19e413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickControlPrivate::resizeBackground() */

void __thiscall QQuickControlPrivate::resizeBackground(QQuickControlPrivate *this)

{
  ulong uVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  
  if ((*(ulong *)(this + 0x1c8) & 0xfffffffffffffffc) == 0) {
    return;
  }
  lVar2 = *(long *)((*(ulong *)(this + 0x1c8) & 0xfffffffffffffffc) + 8);
  this[0x15e] = (QQuickControlPrivate)0x1;
  if ((((*(byte *)(lVar2 + 0xa0) >> 5 & 1) == 0) ||
      ((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) == 0)) ||
     (*(char *)((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) + 9) == '\0')) {
    dVar3 = (double)QQuickItem::x();
    if (dVar3 < 0.0) {
      dVar3 = -dVar3;
    }
    if (1e-12 < dVar3) goto LAB_0019e2ac;
LAB_0019e318:
    dVar3 = (double)FUN_001a1868(this);
    QQuickItem::setX(dVar3);
    dVar3 = (double)FUN_001a1868(this);
    if ((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) == 0) {
      dVar4 = 0.0;
    }
    else {
      dVar4 = *(double *)((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) + 0x40);
    }
    QQuickItem::setWidth((*(double *)(this + 0x100) - dVar3) - dVar4);
  }
  else {
LAB_0019e2ac:
    uVar1 = *(ulong *)(this + 0x150) & 0xfffffffffffffffc;
    if ((uVar1 != 0) && ((*(char *)(uVar1 + 6) != '\0' || (*(char *)(uVar1 + 7) != '\0'))))
    goto LAB_0019e318;
  }
  if ((((*(byte *)(lVar2 + 0xa0) >> 6 & 1) == 0) ||
      ((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) == 0)) ||
     (*(char *)((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) + 10) == '\0')) {
    dVar3 = (double)QQuickItem::y();
    if (dVar3 < 0.0) {
      dVar3 = -dVar3;
    }
    if (1e-12 < dVar3) goto LAB_0019e2d4;
  }
  else {
LAB_0019e2d4:
    uVar1 = *(ulong *)(this + 0x150) & 0xfffffffffffffffc;
    if ((uVar1 == 0) || ((*(char *)(uVar1 + 5) == '\0' && (*(char *)(uVar1 + 8) == '\0'))))
    goto LAB_0019e2e0;
  }
  dVar3 = (double)FUN_001a184c(this);
  QQuickItem::setY(dVar3);
  dVar3 = (double)FUN_001a184c(this);
  if ((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) == 0) {
    dVar4 = 0.0;
  }
  else {
    dVar4 = *(double *)((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) + 0x48);
  }
  QQuickItem::setHeight((*(double *)(this + 0x108) - dVar3) - dVar4);
LAB_0019e2e0:
  this[0x15e] = (QQuickControlPrivate)0x0;
  return;
}


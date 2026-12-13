// 功能：功能未能确认；可见对 QQuickPixmap::implicitSize、QQuickTextPrivate::updateLayout 的调用。
// rea decompile_all
// name: QQuickText::imageDownloadFinished
// address: 0x2f9bec
// body: available
// range: 0x2f9bec-0x2f9cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f9ca0 to 0x214e20 QQuickTextPrivate::updateLayout (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f9cc0 to 0x213390 QQuickItem::update (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickText::imageDownloadFinished() */

void __thiscall QQuickText::imageDownloadFinished(QQuickText *this)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  QQuickTextPrivate *this_00;
  long lVar7;
  
  this_00 = *(QQuickTextPrivate **)(this + 8);
  uVar6 = *(ulong *)(this_00 + 0x170) & 0xfffffffffffffffc;
  iVar1 = *(int *)(uVar6 + 0x58) + -1;
  *(int *)(uVar6 + 0x58) = iVar1;
  if ((uVar6 == 0) || (iVar1 != 0)) {
    return;
  }
  plVar3 = (long *)FUN_00229d14(uVar6 + 0x78);
  lVar5 = *(long *)(uVar6 + 0x78);
  iVar1 = *(int *)(lVar5 + 0xc);
  bVar2 = false;
  for (; plVar3 != (long *)(lVar5 + 0x10 + (long)iVar1 * 8); plVar3 = plVar3 + 1) {
    lVar7 = *plVar3;
    if ((*(int *)(lVar7 + 0x18) < 0) || (*(int *)(lVar7 + 0x1c) < 0)) {
      puVar4 = (undefined8 *)QQuickPixmap::implicitSize(*(QQuickPixmap **)(lVar7 + 0x38));
      bVar2 = true;
      *(undefined8 *)(lVar7 + 0x18) = *puVar4;
    }
  }
  if (bVar2) {
    this_00[0x209] = (QQuickTextPrivate)((byte)this_00[0x209] | 0x40);
    QQuickTextPrivate::updateLayout(this_00);
    return;
  }
  *(undefined4 *)(this_00 + 0x1f8) = 2;
  QQuickItem::update((QQuickItem *)this);
  return;
}


// 功能：功能未能确认；可见对 QTextLayout::lineForTextPosition、QTextLine::cursorToX 的调用。
// rea decompile_all
// name: QQuickTextInputPrivate::anchorRectangle
// address: 0x304990
// body: available
// range: 0x304990-0x304a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::anchorRectangle() const */

undefined1  [16] __thiscall QQuickTextInputPrivate::anchorRectangle(QQuickTextInputPrivate *this)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  QQuickTextInput *this_00;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  int local_24;
  undefined1 local_20 [2] [16];
  
  iVar1 = *(int *)(this + 0x27c);
  iVar3 = *(int *)(this + 0x264);
  if ((iVar1 != *(int *)(this + 0x280)) && (bVar2 = iVar1 == iVar3, iVar3 = iVar1, bVar2)) {
    iVar3 = *(int *)(this + 0x280);
  }
  if (-1 < iVar3) {
    if (*(int *)(this + 0x290) == 1) {
      iVar3 = 0;
    }
    this_00 = *(QQuickTextInput **)(this + 8);
    local_20[0] = QTextLayout::lineForTextPosition((int)this + 0x1b8);
    if (local_20[0]._8_8_ != 0) {
      local_24 = iVar3;
      dVar4 = (double)QTextLine::cursorToX(local_20,&local_24,0);
      dVar7 = *(double *)(this + 0x1a8);
      dVar5 = (double)QQuickTextInput::leftPadding(this_00);
      dVar5 = (dVar4 - dVar7) + dVar5;
      QTextLine::y();
      QQuickTextInput::topPadding(this_00);
      QTextLine::height();
      goto LAB_00304a48;
    }
  }
  dVar5 = 0.0;
LAB_00304a48:
  auVar6._8_8_ = 0;
  auVar6._0_8_ = dVar5;
  return auVar6;
}


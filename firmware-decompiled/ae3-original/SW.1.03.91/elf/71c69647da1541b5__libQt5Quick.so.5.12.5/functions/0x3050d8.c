// 功能：功能未能确认；可见对 QTextLayout::lineForTextPosition、QQuickItem::width 的调用。
// rea decompile_all
// name: QQuickTextInputPrivate::ensureVisible
// address: 0x3050d8
// body: available
// range: 0x3050d8-0x305233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::ensureVisible(int, int, int) */

void __thiscall
QQuickTextInputPrivate::ensureVisible
          (QQuickTextInputPrivate *this,int param_1,int param_2,int param_3)

{
  QQuickItem *this_00;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int local_14;
  undefined1 local_10 [16];
  
  this_00 = *(QQuickItem **)(this + 8);
  local_10 = QTextLayout::lineForTextPosition((int)this + 0x1b8);
  dVar1 = (double)QQuickItem::width(this_00);
  dVar2 = (double)QQuickTextInput::leftPadding((QQuickTextInput *)this_00);
  dVar3 = (double)QQuickTextInput::rightPadding((QQuickTextInput *)this_00);
  dVar3 = (dVar1 - dVar2) - dVar3;
  dVar1 = 0.0;
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  if (local_10._8_8_ == 0) {
    dVar2 = 0.0;
  }
  else {
    local_14 = param_1 + param_3;
    dVar2 = (double)QTextLine::cursorToX(local_10,&local_14,0);
    if (0.0 <= dVar2) {
      dVar4 = dVar2;
    }
    else {
      dVar4 = dVar3 - dVar2;
    }
    dVar1 = (double)QTextLine::naturalTextWidth();
    if (dVar1 < dVar4) {
      dVar1 = dVar4;
    }
  }
  dVar4 = *(double *)(this + 0x1a8);
  if (dVar3 < dVar1) {
    if (dVar2 - dVar4 < dVar3) {
      if ((dVar2 - dVar4 < 0.0) && (dVar4 < dVar1)) {
        *(double *)(this + 0x1a8) = dVar2;
        goto LAB_00305198;
      }
      if (dVar3 <= dVar1 - dVar4) {
        if (dVar3 - dVar4 <= dVar1) goto LAB_00305198;
        dVar2 = dVar3 - dVar1;
      }
      else {
        dVar2 = dVar1 - dVar3;
      }
    }
    else {
      dVar2 = dVar2 - dVar3;
    }
    *(double *)(this + 0x1a8) = dVar2;
  }
  else {
    *(undefined8 *)(this + 0x1a8) = 0;
  }
LAB_00305198:
  if ((double)(int)dVar4 != *(double *)(this + 0x1a8)) {
    this[0x2ad] = (QQuickTextInputPrivate)((byte)this[0x2ad] | 8);
  }
  return;
}


// 功能：QQuickTextInputPrivate：更新 VerticalScroll。
// rea decompile_all
// name: QQuickTextInputPrivate::updateVerticalScroll
// address: 0x3053c0
// body: available
// range: 0x3053c0-0x3054ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::updateVerticalScroll() */

void QQuickTextInputPrivate::updateVerticalScroll(void)

{
  long in_x0;
  long extraout_x1;
  QQuickItem *this;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double in_d1;
  double dVar5;
  double in_d3;
  
  this = *(QQuickItem **)(in_x0 + 8);
  dVar1 = (double)QQuickItem::height(this);
  dVar2 = (double)QQuickTextInput::topPadding((QQuickTextInput *)this);
  dVar3 = (double)QQuickTextInput::bottomPadding((QQuickTextInput *)this);
  dVar3 = (dVar1 - dVar2) - dVar3;
  dVar1 = *(double *)(in_x0 + 0x160);
  dVar2 = *(double *)(in_x0 + 0x1b0);
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  if (((*(byte *)(in_x0 + 0x2ac) >> 3 & 1) == 0) || (dVar1 <= dVar3)) {
    dVar1 = (double)FUN_00319f18(dVar1,dVar3,*(uint *)(in_x0 + 0x288) & 0xffffffe0);
    *(double *)(in_x0 + 0x1b0) = -dVar1;
    goto LAB_00305440;
  }
  QTextLayout::lineForTextPosition((int)in_x0 + 0x1b8);
  if (extraout_x1 == 0) {
    in_d3 = 0.0;
    in_d1 = 0.0;
  }
  else {
    QTextLine::rect();
  }
  dVar4 = *(double *)(in_x0 + 0x1b0);
  dVar5 = (double)(int)(in_d3 + in_d1);
  if (dVar5 - dVar4 < dVar3) {
    if ((in_d1 - dVar4 < 0.0) && (dVar4 < dVar1)) {
      *(double *)(in_x0 + 0x1b0) = in_d1;
      goto LAB_00305440;
    }
    dVar5 = dVar1;
    if (dVar3 <= dVar1 - dVar4) goto LAB_00305440;
  }
  *(double *)(in_x0 + 0x1b0) = dVar5 - dVar3;
LAB_00305440:
  if (*(double *)(in_x0 + 0x1b0) != dVar2) {
    *(byte *)(in_x0 + 0x2ad) = *(byte *)(in_x0 + 0x2ad) | 8;
  }
  return;
}


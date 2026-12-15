// 功能：QQuickProgressBar：设置 值。
// rea decompile_all
// name: QQuickProgressBar::setValue
// address: 0x1bd5f4
// body: available
// range: 0x1bd5f4-0x1bd6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickProgressBar::setValue(double) */

void __thiscall QQuickProgressBar::setValue(QQuickProgressBar *this,double param_1)

{
  char cVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double local_8;
  
  lVar4 = *(long *)(this + 8);
  local_8 = param_1;
  cVar1 = QQuickItem::isComponentComplete();
  if (cVar1 != '\0') {
    dVar6 = *(double *)(lVar4 + 0x1d8);
    dVar5 = *(double *)(lVar4 + 0x1e0);
    pdVar2 = (double *)(lVar4 + 0x1d8);
    pdVar3 = (double *)(lVar4 + 0x1e0);
    if (dVar6 <= dVar5) {
      if (local_8 <= dVar5) {
        pdVar3 = &local_8;
        dVar5 = local_8;
      }
      if (dVar6 < dVar5) {
        pdVar2 = pdVar3;
      }
      local_8 = *pdVar2;
    }
    else {
      if ((local_8 <= dVar6) && (pdVar2 = pdVar3, dVar5 < local_8)) {
        pdVar2 = &local_8;
      }
      local_8 = *pdVar2;
    }
  }
  dVar5 = local_8;
  cVar1 = FUN_001bd4f0(*(undefined8 *)(lVar4 + 0x1e8),local_8);
  if (cVar1 == '\0') {
    *(double *)(lVar4 + 0x1e8) = dVar5;
    valueChanged(this);
    positionChanged(this);
    visualPositionChanged(this);
  }
  return;
}


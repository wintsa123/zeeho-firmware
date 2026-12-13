// 功能：功能未能确认；可见对 QColor::invalidate、QGlyphRun::QGlyphRun 的调用。
// rea decompile_all
// name: FUN_002fcf74
// address: 0x2fcf74
// body: available
// range: 0x2fcf74-0x2fd07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fcf74(long param_1)

{
  QGlyphRun *this;
  QGlyphRun *pQVar1;
  
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined8 **)(param_1 + 0x78) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0x80) = &QListData::shared_null;
  *(QGlyphRun **)(param_1 + 0x90) = (QGlyphRun *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x88) = 0x10;
  this = (QGlyphRun *)(param_1 + 0x98);
  while (pQVar1 = this, *(QGlyphRun **)(param_1 + 0x90) != pQVar1) {
    this = pQVar1 + -0xa8;
    if (this != (QGlyphRun *)0x0) {
      QGlyphRun::QGlyphRun(this);
      *(undefined8 *)(pQVar1 + -0xa0) = 0;
      *(undefined8 *)(pQVar1 + -0x98) = 0;
      *(undefined8 *)(pQVar1 + -0x90) = 0;
      *(undefined8 *)(pQVar1 + -0x88) = 0;
      *(undefined4 *)(pQVar1 + -0x80) = 0;
      *(undefined8 *)(pQVar1 + -0x78) = 0;
      *(undefined4 *)(pQVar1 + -0x70) = 0;
      QColor::invalidate();
      QColor::invalidate();
      *(undefined8 *)(pQVar1 + -0x48) = 0;
      *(undefined8 *)(pQVar1 + -0x40) = 0;
      QImage::QImage((QImage *)(pQVar1 + -0x38));
      *(undefined8 *)(pQVar1 + -0x18) = 0;
      *(undefined4 *)(pQVar1 + -0x10) = 0xffffffff;
      *(undefined4 *)(pQVar1 + -0xc) = 0xffffffff;
      *(undefined8 **)(pQVar1 + -8) = &QListData::shared_null;
    }
  }
  *(undefined8 **)(param_1 + 0xb18) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0xb20) = &QArrayData::shared_null;
  *(byte *)(param_1 + 0xb28) = *(byte *)(param_1 + 0xb28) & 0xfc;
  return;
}


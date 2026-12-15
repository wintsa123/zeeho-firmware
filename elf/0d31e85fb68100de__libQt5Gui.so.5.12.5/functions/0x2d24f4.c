// 功能：功能未能确认；可见对 findGlyph、QImage::QImage 的调用。
// rea decompile_all
// name: QFontEngineQPF2::alphaMapForGlyph
// address: 0x2d24f4
// body: available
// range: 0x2d24f4-0x2d257b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineQPF2::alphaMapForGlyph(unsigned int) */

void QFontEngineQPF2::alphaMapForGlyph(uint param_1)

{
  undefined1 *puVar1;
  uint in_w1;
  QImage *in_x8;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  puVar1 = (undefined1 *)findGlyph((QFontEngineQPF2 *)(ulong)param_1,in_w1);
  if (puVar1 == (undefined1 *)0x0) {
    QImage::QImage(in_x8);
  }
  else {
    QImage::QImage(aQStack_20,puVar1 + 6,*puVar1,puVar1[1],puVar1[2],0x17,0,0);
    QPaintDevice::QPaintDevice((QPaintDevice *)in_x8);
    *(undefined ***)in_x8 = &PTR__QImage_00487c48;
    *(undefined8 *)(in_x8 + 0x18) = local_8;
    local_8 = 0;
    QImage::~QImage(aQStack_20);
  }
  return;
}


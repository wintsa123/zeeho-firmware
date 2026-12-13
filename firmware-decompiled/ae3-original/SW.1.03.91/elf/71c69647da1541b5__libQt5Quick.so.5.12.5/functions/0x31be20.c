// 功能：构造 QQuickImagePrivate 对象。
// rea decompile_all
// name: QQuickImagePrivate::QQuickImagePrivate
// address: 0x31be20
// body: available
// range: 0x31be20-0x31bec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickImagePrivate::QQuickImagePrivate() */

void __thiscall QQuickImagePrivate::QQuickImagePrivate(QQuickImagePrivate *this)

{
  QQuickItemPrivate::QQuickItemPrivate((QQuickItemPrivate *)this);
  *(undefined ***)this = &PTR_FUN_00437408;
  QQuickPixmap::QQuickPixmap((QQuickPixmap *)(this + 0x140));
  *(undefined4 *)(this + 0x158) = 0;
  QUrl::QUrl((QUrl *)(this + 0x160));
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x178) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x180) = 0x3ff0000000000000;
  QQuickImageProviderOptions::QQuickImageProviderOptions
            ((QQuickImageProviderOptions *)(this + 0x188));
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  this[400] = (QQuickImagePrivate)((byte)this[400] & 0xf0 | 2);
  *(undefined ***)this = &PTR_FUN_004376f8;
  this[0x1a8] = (QQuickImagePrivate)((byte)this[0x1a8] & 0xfc);
  *(undefined4 *)(this + 0x1ac) = 4;
  *(undefined4 *)(this + 0x1b0) = 0x80;
  return;
}


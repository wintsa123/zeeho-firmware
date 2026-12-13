// 功能：构造 QFontEngine 对象。
// rea decompile_all
// name: QFontEngine::QFontEngine
// address: 0x27191c
// body: available
// range: 0x27191c-0x2719b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::QFontEngine(QFontEngine::Type) */

void __thiscall QFontEngine::QFontEngine(QFontEngine *this,undefined4 param_2)

{
  *(undefined4 *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x18) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x78) = &QArrayData::shared_null;
  *(undefined **)this = &DAT_00488c30;
  *(undefined8 **)(this + 0x88) = &QHashData::shared_null;
  *(undefined4 *)(this + 0x98) = 0x80000000;
  *(undefined1 **)(this + 0x68) = &LAB_0027075c;
  *(undefined8 **)(this + 0x20) = &QListData::shared_null;
  *(undefined8 *)(this + 0x28) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x30) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x38) = 0x1000032050001;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(QFontEngine **)(this + 0x60) = this;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined2 *)(this + 0x74) = 0;
  this[0x76] = (QFontEngine)0x0;
  this[0x77] = (QFontEngine)0x0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa0) = 0x7fefffffffffffff;
  *(undefined8 *)(this + 0xa8) = 0x7fefffffffffffff;
  return;
}


// 功能：构造 QFont 对象。
// rea decompile_all
// name: QFont::QFont
// address: 0x26b938
// body: available
// range: 0x26b938-0x26ba13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFont::QFont(QString const&, int, int, bool) */

void __thiscall QFont::QFont(QFont *this,QString *param_1,int param_2,int param_3,bool param_4)

{
  QFontPrivate *this_00;
  long lVar1;
  
  this_00 = operator_new(0x60);
  QFontPrivate::QFontPrivate(this_00);
  *(QFontPrivate **)this = this_00;
  FUN_00205278(this_00);
  if (param_2 < 1) {
    param_2 = 0xc;
    *(undefined4 *)(this + 8) = 1;
  }
  else {
    *(undefined4 *)(this + 8) = 3;
  }
  if (param_3 < 0) {
    param_3 = 0x32;
  }
  else {
    *(uint *)(this + 8) = *(uint *)(this + 8) | 0x30;
  }
  if (param_4) {
    *(uint *)(this + 8) = *(uint *)(this + 8) | 0x20;
  }
  QString::operator=((QString *)(*(long *)this + 8),param_1);
  lVar1 = *(long *)this;
  *(byte *)(lVar1 + 0x33) = *(byte *)(lVar1 + 0x33) & 0x80 | (byte)param_3 & 0x7f;
  *(byte *)(lVar1 + 0x34) = *(byte *)(lVar1 + 0x34) & 0xfc | param_4;
  *(double *)(lVar1 + 0x20) = (double)param_2;
  *(undefined8 *)(lVar1 + 0x28) = 0xbff0000000000000;
  return;
}


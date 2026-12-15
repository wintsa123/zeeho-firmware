// 功能：构造 Lexer 对象。
// rea decompile_all
// name: QQmlJS::Lexer::Lexer
// address: 0x1cedd0
// body: available
// range: 0x1cedd0-0x1cee5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cee54 to 0x1b3df0 QQmlJS::Engine::setLexer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Lexer::Lexer(QQmlJS::Engine*) */

void __thiscall QQmlJS::Lexer::Lexer(Lexer *this,Engine *param_1)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(Engine **)this = param_1;
  *(undefined8 **)(this + 8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x18) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x78) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined2 *)(this + 0x58) = 10;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x80) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  this[0x9c] = (Lexer)0x0;
  this[0x9d] = (Lexer)0x0;
  this[0x9e] = (Lexer)0x0;
  this[0x9f] = (Lexer)0x0;
  this[0xa0] = (Lexer)0x0;
  this[0xa1] = (Lexer)0x1;
  this[0xa2] = (Lexer)0x1;
  this[0xa3] = (Lexer)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  this[0xa8] = (Lexer)0x0;
  if (param_1 == (Engine *)0x0) {
    return;
  }
  Engine::setLexer(param_1,this);
  return;
}


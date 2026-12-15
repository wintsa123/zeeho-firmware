// 功能：构造 BuiltStyledStreamWriter 对象。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter
// address: 0x11f1bc
// body: available
// range: 0x11f1bc-0x11f29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter(std::__cxx11::string const&,
   Json::CommentStyle::Enum, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, bool, unsigned int) */

void __thiscall
Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter
          (BuiltStyledStreamWriter *this,string *param_1,undefined4 param_3,string *param_4,
          string *param_5,string *param_6,byte param_7,undefined4 param_8)

{
  StreamWriter::StreamWriter((StreamWriter *)this);
  *(undefined ***)this = &PTR__BuiltStyledStreamWriter_00139c88;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(BuiltStyledStreamWriter **)(this + 0x28) = this + 0x38;
  *(undefined8 *)(this + 0x30) = 0;
  this[0x38] = (BuiltStyledStreamWriter)0x0;
  *(undefined4 *)(this + 0x48) = 0x4a;
                    /* try { // try from 0011f238 to 0011f23b has its CatchHandler @ 0011f2e8 */
  std::__cxx11::string::string((string *)(this + 0x50),param_1);
  *(undefined4 *)(this + 0x70) = param_3;
                    /* try { // try from 0011f24c to 0011f24f has its CatchHandler @ 0011f2e0 */
  std::__cxx11::string::string((string *)(this + 0x78),param_4);
                    /* try { // try from 0011f25c to 0011f25f has its CatchHandler @ 0011f2d8 */
  std::__cxx11::string::string((string *)(this + 0x98),param_5);
                    /* try { // try from 0011f268 to 0011f26b has its CatchHandler @ 0011f29c */
  std::__cxx11::string::string((string *)(this + 0xb8),param_6);
  this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] & 0xf8 | (param_7 & 1) << 2);
  *(undefined4 *)(this + 0xdc) = param_8;
  return;
}


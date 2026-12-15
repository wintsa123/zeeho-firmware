// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、glGetString 的调用。
// rea decompile_all
// name: FUN_0040977c
// address: 0x40977c
// body: available
// range: 0x40977c-0x409867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040977c(void)

{
  ostream *poVar1;
  char *pcVar2;
  undefined8 local_1a8;
  stringstream asStack_188 [16];
  ostream aoStack_178 [376];
  
  FUN_00409618();
  std::__cxx11::stringstream::stringstream(asStack_188,0x18);
                    /* try { // try from 004097a4 to 0040983b has its CatchHandler @ 00409884 */
  poVar1 = std::operator<<(aoStack_178,"    OpenGL Information");
  std::endl<char,std::char_traits<char>>(poVar1);
  poVar1 = std::operator<<(aoStack_178,"    GL_VENDOR:     ");
  pcVar2 = (char *)glGetString(0x1f00);
  poVar1 = std::operator<<(poVar1,pcVar2);
  std::endl<char,std::char_traits<char>>(poVar1);
  poVar1 = std::operator<<(aoStack_178,"    GL_RENDERER:   ");
  pcVar2 = (char *)glGetString(0x1f01);
  poVar1 = std::operator<<(poVar1,pcVar2);
  std::endl<char,std::char_traits<char>>(poVar1);
  poVar1 = std::operator<<(aoStack_178,"    GL_VERSION:    ");
  pcVar2 = (char *)glGetString(0x1f02);
  poVar1 = std::operator<<(poVar1,pcVar2);
  std::endl<char,std::char_traits<char>>(poVar1);
  std::__cxx11::stringbuf::str();
                    /* try { // try from 00409848 to 0040984b has its CatchHandler @ 00409868 */
  FUN_00441090("%s",local_1a8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::stringstream::~stringstream(asStack_188);
  return;
}


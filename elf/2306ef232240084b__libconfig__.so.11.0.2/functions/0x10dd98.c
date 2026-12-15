// 功能：构造 SettingException 对象。
// rea decompile_all
// name: libconfig::SettingException::SettingException
// address: 0x10dd98
// body: available
// range: 0x10dd98-0x10de17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8d3136e40b2d4f0e7f922df3b470bde55a4cc91dd6d56ce7a933ea818616b07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* libconfig::SettingException::SettingException(libconfig::Setting const&) */

void __thiscall
libconfig::SettingException::SettingException(SettingException *this,Setting *param_1)

{
  char *pcVar1;
  char *local_1a8;
  stringstream asStack_188 [392];
  
  *(undefined ***)this = &PTR__SettingException_00122c00;
                    /* try { // try from 0010ddcc to 0010ddcf has its CatchHandler @ 0010de34 */
  std::__cxx11::stringstream::stringstream(asStack_188,0x18);
                    /* try { // try from 0010ddd8 to 0010ddeb has its CatchHandler @ 0010de18 */
  FUN_0010dce8(param_1,asStack_188);
  std::__cxx11::stringbuf::str();
  pcVar1 = strdup(local_1a8);
  *(char **)(this + 8) = pcVar1;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::stringstream::~stringstream(asStack_188);
  return;
}


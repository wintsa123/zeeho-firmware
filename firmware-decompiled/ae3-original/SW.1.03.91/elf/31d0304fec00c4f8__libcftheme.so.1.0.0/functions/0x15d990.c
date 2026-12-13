// 功能：ThemeManagerService：删除 DirectoryNFTW。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::deleteDirectoryNFTW
// address: 0x15d990
// body: available
// range: 0x15d990-0x15da7f inclusive
// range: 0x15dab8-0x15dac3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::deleteDirectoryNFTW(std::__cxx11::string const&) */

bool __thiscall
mmi::theme::ThemeManagerService::deleteDirectoryNFTW(ThemeManagerService *this,string *param_1)

{
  int iVar1;
  char *__command;
  string asStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  std::__cxx11::string::string(asStack_20,param_1);
                    /* try { // try from 0015d9c4 to 0015d9c7 has its CatchHandler @ 0015da90 */
  std::operator+("rm -rf \"",asStack_20);
                    /* try { // try from 0015d9dc to 0015d9df has its CatchHandler @ 0015da80 */
  std::operator+(asStack_40,"\"");
  std::__cxx11::string::~string(asStack_40);
  std::__cxx11::string::~string(asStack_20);
  __command = (char *)std::__cxx11::string::c_str(asStack_60);
                    /* try { // try from 0015d9f8 to 0015da6b has its CatchHandler @ 0015daa4 */
  iVar1 = system(__command);
  if (iVar1 == 0) {
    _mmi_vlog(6,PTR_s_Theme_00197260,0x451,"Theme directory deleted successfully");
  }
  else {
    _mmi_vlog(3,PTR_s_Theme_00197260,0x44e,"Failed to delete theme directory: %s","theme/");
  }
  std::__cxx11::string::~string(asStack_60);
  return iVar1 == 0;
}


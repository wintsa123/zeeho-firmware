// 功能：system：读取 BootVersion。
// rea decompile_all
// name: mmi::system::getBootVersion
// address: 0x1bb8bc
// body: available
// range: 0x1bb8bc-0x1bb9bf inclusive
// range: 0x1bba1c-0x1bba27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::getBootVersion(std::__cxx11::string&, unsigned int&) */

bool mmi::system::getBootVersion(string *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  string asStack_90 [32];
  string asStack_70 [32];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 001bb8e8 to 001bb8eb has its CatchHandler @ 001bb9d0 */
  std::__cxx11::string::string(asStack_50,"cf_version",aaStack_30);
                    /* try { // try from 001bb8f8 to 001bb8fb has its CatchHandler @ 001bb9c0 */
  FUN_001bb760(asStack_70,asStack_50);
  std::__cxx11::string::operator=(param_1,asStack_70);
  std::__cxx11::string::~string(asStack_70);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  std::allocator<char>::allocator();
                    /* try { // try from 001bb93c to 001bb93f has its CatchHandler @ 001bb9f4 */
  std::__cxx11::string::string(asStack_28,"cf_build_date",aaStack_8);
                    /* try { // try from 001bb94c to 001bb94f has its CatchHandler @ 001bb9e4 */
  FUN_001bb760(asStack_90,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 001bb96c to 001bb9ab has its CatchHandler @ 001bba08 */
  bVar1 = std::operator!=(asStack_90,"");
  if (bVar1) {
    uVar2 = std::__cxx11::stoul(asStack_90,(ulong *)0x0,10);
    *param_2 = uVar2;
  }
  bVar1 = std::operator!=(param_1,"");
  std::__cxx11::string::~string(asStack_90);
  return bVar1;
}


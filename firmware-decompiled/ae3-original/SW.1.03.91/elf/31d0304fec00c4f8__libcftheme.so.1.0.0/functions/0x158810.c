// 功能：ThemeManagerService：初始化 Package。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::initPackage
// address: 0x158810
// body: available
// range: 0x158810-0x1588ff inclusive
// range: 0x158978-0x158983 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::initPackage() */

void __thiscall mmi::theme::ThemeManagerService::initPackage(ThemeManagerService *this)

{
  string asStack_b8 [32];
  string asStack_98 [32];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  allocator aaStack_50 [8];
  allocator aaStack_48 [8];
  string asStack_40 [32];
  string asStack_20 [32];
  
  std::allocator<char>::allocator();
                    /* try { // try from 00158838 to 0015883b has its CatchHandler @ 00158900 */
  std::__cxx11::string::string(asStack_78,"usertheme_l.tar",aaStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  std::allocator<char>::allocator();
                    /* try { // try from 0015885c to 0015885f has its CatchHandler @ 00158914 */
  std::__cxx11::string::string(asStack_98,"/userdata/",aaStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  std::allocator<char>::allocator();
                    /* try { // try from 00158880 to 00158883 has its CatchHandler @ 00158924 */
  std::__cxx11::string::string(asStack_b8,"/datacache/",aaStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
                    /* try { // try from 0015889c to 0015889f has its CatchHandler @ 00158954 */
  std::operator+(asStack_98,asStack_78);
                    /* try { // try from 001588ac to 001588af has its CatchHandler @ 00158934 */
  deleteDirectoryNFTW(this,asStack_40);
  std::__cxx11::string::~string(asStack_40);
                    /* try { // try from 001588c8 to 001588cb has its CatchHandler @ 00158954 */
  std::operator+(asStack_b8,asStack_78);
                    /* try { // try from 001588d8 to 001588db has its CatchHandler @ 00158944 */
  deleteDirectoryNFTW(this,asStack_20);
  std::__cxx11::string::~string(asStack_20);
  std::__cxx11::string::~string(asStack_b8);
  std::__cxx11::string::~string(asStack_98);
  std::__cxx11::string::~string(asStack_78);
  return;
}


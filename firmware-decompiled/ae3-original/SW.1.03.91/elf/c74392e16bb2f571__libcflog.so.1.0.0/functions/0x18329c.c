// 功能：StatCollector：写入 Header。
// rea decompile_all
// name: mmi::log::StatCollector::writeHeader
// address: 0x18329c
// body: available
// range: 0x18329c-0x1834af inclusive
// range: 0x18352c-0x183537 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::StatCollector::writeHeader() */

void __thiscall mmi::log::StatCollector::writeHeader(StatCollector *this)

{
  ostream *poVar1;
  string asStack_1b0 [32];
  string asStack_190 [32];
  char acStack_170 [256];
  string asStack_70 [32];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::operator<<((ostream *)(this + 0x20),
                  "================================================================================\n"
                 );
  std::operator<<((ostream *)(this + 0x20),&DAT_00199e88);
  poVar1 = std::operator<<((ostream *)(this + 0x20),&DAT_00199ea8);
  getCurrentTime_abi_cxx11_(this);
                    /* try { // try from 00183320 to 0018333b has its CatchHandler @ 001834b0 */
  poVar1 = std::operator<<(poVar1,asStack_70);
  std::operator<<(poVar1,"\n");
  std::__cxx11::string::~string(asStack_70);
  gethostname(acStack_170,0x100);
  poVar1 = std::operator<<((ostream *)(this + 0x20),&DAT_00199ec0);
  poVar1 = std::operator<<(poVar1,acStack_170);
  std::operator<<(poVar1,"\n");
  std::allocator<char>::allocator();
                    /* try { // try from 001833b0 to 001833b3 has its CatchHandler @ 001834d4 */
  std::__cxx11::string::string(asStack_50,"uname -r",aaStack_30);
                    /* try { // try from 001833c8 to 001833cb has its CatchHandler @ 001834c4 */
  execCommand((string *)this);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
                    /* try { // try from 001833f4 to 0018340b has its CatchHandler @ 00183518 */
  poVar1 = std::operator<<((ostream *)(this + 0x20),&DAT_00199ee0);
  std::operator<<(poVar1,asStack_190);
  std::allocator<char>::allocator();
                    /* try { // try from 00183424 to 00183427 has its CatchHandler @ 001834f8 */
  std::__cxx11::string::string(asStack_28,"uname -m",aaStack_8);
                    /* try { // try from 0018343c to 0018343f has its CatchHandler @ 001834e8 */
  execCommand((string *)this);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 00183468 to 0018349b has its CatchHandler @ 00183508 */
  poVar1 = std::operator<<((ostream *)(this + 0x20),&DAT_00199f00);
  std::operator<<(poVar1,asStack_1b0);
  std::operator<<((ostream *)(this + 0x20),
                  "================================================================================\n\n"
                 );
  std::__cxx11::string::~string(asStack_1b0);
  std::__cxx11::string::~string(asStack_190);
  return;
}


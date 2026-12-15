// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::log::StatCollector::collectSystemSnapshot
// address: 0x184b74
// body: available
// range: 0x184b74-0x184d4f inclusive
// range: 0x184dec-0x184df7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::StatCollector::collectSystemSnapshot() */

void __thiscall mmi::log::StatCollector::collectSystemSnapshot(StatCollector *this)

{
  ostream *poVar1;
  string asStack_d8 [32];
  string asStack_b8 [32];
  allocator aaStack_98 [8];
  string asStack_90 [32];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a7c0);
  std::allocator<char>::allocator();
                    /* try { // try from 00184bc0 to 00184bc3 has its CatchHandler @ 00184d70 */
  std::__cxx11::string::string(asStack_b8,"df -h",aaStack_98);
                    /* try { // try from 00184bd8 to 00184bdb has its CatchHandler @ 00184d60 */
  execCommand((string *)this);
                    /* try { // try from 00184be8 to 00184c03 has its CatchHandler @ 00184d50 */
  poVar1 = std::operator<<((ostream *)(this + 0x20),asStack_d8);
  std::operator<<(poVar1,"\n");
  std::__cxx11::string::~string(asStack_d8);
  std::__cxx11::string::~string(asStack_b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a7e8);
  std::allocator<char>::allocator();
                    /* try { // try from 00184c58 to 00184c5b has its CatchHandler @ 00184da4 */
  std::__cxx11::string::string(asStack_70,"free -k",aaStack_50);
                    /* try { // try from 00184c70 to 00184c73 has its CatchHandler @ 00184d94 */
  execCommand((string *)this);
                    /* try { // try from 00184c80 to 00184c9b has its CatchHandler @ 00184d84 */
  poVar1 = std::operator<<((ostream *)(this + 0x20),asStack_90);
  std::operator<<(poVar1,"\n");
  std::__cxx11::string::~string(asStack_90);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a810);
  std::allocator<char>::allocator();
                    /* try { // try from 00184cf0 to 00184cf3 has its CatchHandler @ 00184dd8 */
  std::__cxx11::string::string(asStack_28,"uptime",aaStack_8);
                    /* try { // try from 00184d08 to 00184d0b has its CatchHandler @ 00184dc8 */
  execCommand((string *)this);
                    /* try { // try from 00184d18 to 00184d33 has its CatchHandler @ 00184db8 */
  poVar1 = std::operator<<((ostream *)(this + 0x20),asStack_48);
  std::operator<<(poVar1,"\n");
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}


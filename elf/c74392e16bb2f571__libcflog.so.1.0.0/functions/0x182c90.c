// 功能：StatCollector：读取 File。
// rea decompile_all
// name: mmi::log::StatCollector::readFile
// address: 0x182c90
// body: available
// range: 0x182c90-0x182d57 inclusive
// range: 0x182d7c-0x182d8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::StatCollector::readFile(std::__cxx11::string const&) */

void mmi::log::StatCollector::readFile(string *param_1)

{
  char cVar1;
  string *in_x1;
  string *in_x8;
  string asStack_258 [32];
  ifstream aiStack_238 [528];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  allocator<char> aaStack_8 [8];
  
  std::ifstream::ifstream(aiStack_238,in_x1,8);
                    /* try { // try from 00182cc0 to 00182ceb has its CatchHandler @ 00182d68 */
  cVar1 = std::ifstream::is_open();
  if (cVar1 == '\x01') {
    std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_28)
    ;
    std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_18);
    std::allocator<char>::allocator();
                    /* try { // try from 00182d28 to 00182d2b has its CatchHandler @ 00182d58 */
    std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
              (asStack_258,local_28,uStack_20,local_18,uStack_10,aaStack_8);
    std::allocator<char>::~allocator(aaStack_8);
    std::__cxx11::string::string(in_x8,asStack_258);
    std::__cxx11::string::~string(asStack_258);
  }
  else {
    std::operator+("Error: Could not open file ",in_x1);
  }
  std::ifstream::~ifstream(aiStack_238);
  return;
}


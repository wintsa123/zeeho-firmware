// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::log::StatCollector::collectMeminfo
// address: 0x18397c
// body: available
// range: 0x18397c-0x183b83 inclusive
// range: 0x183bd4-0x183be3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::StatCollector::collectMeminfo() */

void __thiscall mmi::log::StatCollector::collectMeminfo(StatCollector *this)

{
  bool bVar1;
  istream *piVar2;
  long lVar3;
  ostream *poVar4;
  string asStack_1e8 [32];
  istringstream aiStack_1c8 [384];
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  int local_4;
  
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a140);
  std::allocator<char>::allocator();
                    /* try { // try from 001839c4 to 001839c7 has its CatchHandler @ 00183b94 */
  std::__cxx11::string::string(asStack_28,"/proc/meminfo",aaStack_8);
                    /* try { // try from 001839dc to 001839df has its CatchHandler @ 00183b84 */
  readFile((string *)this);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 001839fc to 001839ff has its CatchHandler @ 00183bc0 */
  std::__cxx11::istringstream::istringstream(aiStack_1c8,asStack_48,8);
  std::__cxx11::string::string(asStack_1e8);
  local_4 = 0;
  while( true ) {
                    /* try { // try from 00183a14 to 00183b67 has its CatchHandler @ 00183ba8 */
    piVar2 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                       ((istream *)aiStack_1c8,asStack_1e8);
    bVar1 = std::ios::operator_cast_to_bool((ios *)(piVar2 + *(long *)(*(long *)piVar2 + -0x18)));
    if ((bVar1) && (local_4 < 0x14)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    lVar3 = std::__cxx11::string::find(asStack_1e8,"MemTotal",0);
    if ((((lVar3 == -1) &&
         (lVar3 = std::__cxx11::string::find(asStack_1e8,"MemFree",0), lVar3 == -1)) &&
        (lVar3 = std::__cxx11::string::find(asStack_1e8,"MemAvailable",0), lVar3 == -1)) &&
       (((lVar3 = std::__cxx11::string::find(asStack_1e8,"Buffers",0), lVar3 == -1 &&
         (lVar3 = std::__cxx11::string::find(asStack_1e8,"Cached",0), lVar3 == -1)) &&
        (lVar3 = std::__cxx11::string::find(asStack_1e8,"Swap",0), lVar3 == -1)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      poVar4 = std::operator<<((ostream *)(this + 0x20),asStack_1e8);
      std::operator<<(poVar4,"\n");
      local_4 = local_4 + 1;
    }
  }
  std::operator<<((ostream *)(this + 0x20),"\n");
  std::__cxx11::string::~string(asStack_1e8);
  std::__cxx11::istringstream::~istringstream(aiStack_1c8);
  std::__cxx11::string::~string(asStack_48);
  return;
}


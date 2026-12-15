// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::log::StatCollector::collectProcStat
// address: 0x183be4
// body: available
// range: 0x183be4-0x183def inclusive
// range: 0x183e50-0x183e5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::StatCollector::collectProcStat() */

void __thiscall mmi::log::StatCollector::collectProcStat(StatCollector *this)

{
  bool bVar1;
  istream *piVar2;
  long lVar3;
  ostream *poVar4;
  string asStack_220 [32];
  istringstream aiStack_200 [384];
  string asStack_80 [32];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  undefined8 local_18;
  ulong local_10;
  int local_4;
  
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a1b8);
  std::allocator<char>::allocator();
                    /* try { // try from 00183c2c to 00183c2f has its CatchHandler @ 00183e00 */
  std::__cxx11::string::string(asStack_60,"/proc/stat",aaStack_40);
                    /* try { // try from 00183c44 to 00183c47 has its CatchHandler @ 00183df0 */
  readFile((string *)this);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 00183c64 to 00183c67 has its CatchHandler @ 00183e3c */
  std::__cxx11::istringstream::istringstream(aiStack_200,asStack_80,8);
  std::__cxx11::string::string(asStack_220);
  local_4 = 0;
  while( true ) {
                    /* try { // try from 00183c7c to 00183d87 has its CatchHandler @ 00183e24 */
    piVar2 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                       ((istream *)aiStack_200,asStack_220);
    bVar1 = std::ios::operator_cast_to_bool((ios *)(piVar2 + *(long *)(*(long *)piVar2 + -0x18)));
    if ((bVar1) && (local_4 < 5)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    lVar3 = std::__cxx11::string::find(asStack_220,"cpu",0);
    if (lVar3 == 0) {
      poVar4 = std::operator<<((ostream *)(this + 0x20),asStack_220);
      std::operator<<(poVar4,"\n");
      local_4 = local_4 + 1;
    }
  }
  local_10 = std::__cxx11::string::find(asStack_80,"intr",0);
  if (local_10 != 0xffffffffffffffff) {
    local_18 = std::__cxx11::string::find(asStack_80,"\n",local_10);
    std::__cxx11::string::substr((ulong)asStack_80,local_10);
                    /* try { // try from 00183d94 to 00183daf has its CatchHandler @ 00183e14 */
    poVar4 = std::operator<<((ostream *)(this + 0x20),asStack_38);
    std::operator<<(poVar4,"\n");
    std::__cxx11::string::~string(asStack_38);
  }
                    /* try { // try from 00183dd0 to 00183dd3 has its CatchHandler @ 00183e24 */
  std::operator<<((ostream *)(this + 0x20),"\n");
  std::__cxx11::string::~string(asStack_220);
  std::__cxx11::istringstream::~istringstream(aiStack_200);
  std::__cxx11::string::~string(asStack_80);
  return;
}


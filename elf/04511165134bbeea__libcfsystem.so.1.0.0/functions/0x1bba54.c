// 功能：功能未能确认；可见对 vector、std::__cxx11::stringstream::stringstream 的调用。
// rea decompile_all
// name: mmi::system::hexToBytes
// address: 0x1bba54
// body: available
// range: 0x1bba54-0x1bbbcf inclusive
// range: 0x1bbc0c-0x1bbc23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::hexToBytes(std::__cxx11::string const&) */

void __thiscall mmi::system::hexToBytes(system *this,string *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  istream *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ostream *poVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  undefined4 unaff_w21;
  stringstream asStack_360 [16];
  ostream aoStack_350 [380];
  uint local_1d4;
  string asStack_1d0 [32];
  stringstream asStack_1b0 [392];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  uchar local_1;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8);
  uVar3 = std::operator|(0x10,8);
                    /* try { // try from 001bba94 to 001bba97 has its CatchHandler @ 001bbbf8 */
  std::__cxx11::stringstream::stringstream(asStack_1b0,this,uVar3);
  std::__cxx11::string::string(asStack_1d0);
  while( true ) {
                    /* try { // try from 001bbaa8 to 001bbb5b has its CatchHandler @ 001bbbe0 */
    piVar4 = std::operator>>((istream *)asStack_1b0,asStack_1d0);
    bVar1 = std::ios::operator_cast_to_bool((ios *)(piVar4 + *(long *)(*(long *)piVar4 + -0x18)));
    if (!bVar1) break;
    uVar5 = std::__cxx11::string::begin(asStack_1d0);
    uVar6 = std::__cxx11::string::end(asStack_1d0);
    local_20 = FUN_001bbf60(uVar5,uVar6,unaff_w21);
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_28,
               (__normal_iterator *)&local_20);
    local_10 = std::__cxx11::string::end(asStack_1d0);
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_18,
               (__normal_iterator *)&local_10);
    std::__cxx11::string::erase(asStack_1d0,local_28,local_18);
    cVar2 = std::__cxx11::string::empty(asStack_1d0);
    if (cVar2 != '\x01') {
      uVar3 = std::operator|(0x10,8);
      std::__cxx11::stringstream::stringstream(asStack_360,uVar3);
                    /* try { // try from 001bbb6c to 001bbbab has its CatchHandler @ 001bbbd0 */
      poVar7 = (ostream *)std::ostream::operator<<(aoStack_350,std::hex);
      std::operator<<(poVar7,asStack_1d0);
      std::istream::operator>>((istream *)asStack_360,&local_1d4);
      local_1 = (uchar)local_1d4;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(in_x8,&local_1);
      std::__cxx11::stringstream::~stringstream(asStack_360);
    }
  }
  std::__cxx11::string::~string(asStack_1d0);
  std::__cxx11::stringstream::~stringstream(asStack_1b0);
  return;
}


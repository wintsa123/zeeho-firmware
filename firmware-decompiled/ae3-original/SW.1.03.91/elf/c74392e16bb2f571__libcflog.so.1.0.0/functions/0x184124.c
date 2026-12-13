// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::log::StatCollector::collectProcVmstat
// address: 0x184124
// body: available
// range: 0x184124-0x1844a3 inclusive
// range: 0x1845d8-0x1845e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::StatCollector::collectProcVmstat() */

void __thiscall mmi::log::StatCollector::collectProcVmstat(StatCollector *this)

{
  bool bVar1;
  istream *piVar2;
  long lVar3;
  ostream *poVar4;
  allocator *this_00;
  undefined8 local_3b8;
  undefined8 local_3b0;
  string asStack_3a8 [32];
  istringstream aiStack_388 [384];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_208 [24];
  string asStack_1f0 [32];
  string asStack_1d0 [32];
  allocator aaStack_1b0 [8];
  string asStack_1a8 [32];
  string asStack_188 [32];
  string asStack_168 [32];
  string asStack_148 [32];
  string asStack_128 [32];
  string asStack_108 [32];
  string asStack_e8 [32];
  string asStack_c8 [32];
  string asStack_a8 [32];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  allocator aaStack_60 [8];
  allocator aaStack_58 [8];
  allocator aaStack_50 [8];
  allocator aaStack_48 [8];
  allocator aaStack_40 [8];
  allocator aaStack_38 [8];
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  allocator<std::__cxx11::string> aaStack_18 [8];
  string *local_10;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_8;
  
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a2a8);
  std::allocator<char>::allocator();
                    /* try { // try from 0018416c to 0018416f has its CatchHandler @ 001844b4 */
  std::__cxx11::string::string(asStack_1d0,"/proc/vmstat",aaStack_1b0);
                    /* try { // try from 00184184 to 00184187 has its CatchHandler @ 001844a4 */
  readFile((string *)this);
  std::__cxx11::string::~string(asStack_1d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1b0);
  std::allocator<char>::allocator();
                    /* try { // try from 001841b0 to 001841b3 has its CatchHandler @ 00184594 */
  std::__cxx11::string::string(asStack_1a8,"pgpgin",aaStack_68);
  std::allocator<char>::allocator();
                    /* try { // try from 001841d0 to 001841d3 has its CatchHandler @ 00184584 */
  std::__cxx11::string::string(asStack_188,"pgpgout",aaStack_60);
  std::allocator<char>::allocator();
                    /* try { // try from 001841f0 to 001841f3 has its CatchHandler @ 00184574 */
  std::__cxx11::string::string(asStack_168,"pswpin",aaStack_58);
  std::allocator<char>::allocator();
                    /* try { // try from 00184210 to 00184213 has its CatchHandler @ 00184564 */
  std::__cxx11::string::string(asStack_148,"pswpout",aaStack_50);
  std::allocator<char>::allocator();
                    /* try { // try from 00184230 to 00184233 has its CatchHandler @ 00184554 */
  std::__cxx11::string::string(asStack_128,"pgfree",aaStack_48);
  std::allocator<char>::allocator();
                    /* try { // try from 00184250 to 00184253 has its CatchHandler @ 00184544 */
  std::__cxx11::string::string(asStack_108,"pgactivate",aaStack_40);
  std::allocator<char>::allocator();
                    /* try { // try from 00184270 to 00184273 has its CatchHandler @ 00184534 */
  std::__cxx11::string::string(asStack_e8,"pgdeactivate",aaStack_38);
  std::allocator<char>::allocator();
                    /* try { // try from 00184290 to 00184293 has its CatchHandler @ 00184524 */
  std::__cxx11::string::string(asStack_c8,"nr_free_pages",aaStack_30);
  std::allocator<char>::allocator();
                    /* try { // try from 001842b0 to 001842b3 has its CatchHandler @ 00184514 */
  std::__cxx11::string::string(asStack_a8,"nr_anon_pages",aaStack_28);
  std::allocator<char>::allocator();
                    /* try { // try from 001842d0 to 001842d3 has its CatchHandler @ 00184504 */
  std::__cxx11::string::string(asStack_88,"nr_file_pages",aaStack_20);
  std::allocator<std::__cxx11::string>::allocator();
                    /* try { // try from 001842fc to 001842ff has its CatchHandler @ 001844c8 */
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            (avStack_208,asStack_1a8,10,aaStack_18);
  std::allocator<std::__cxx11::string>::~allocator(aaStack_18);
  this_00 = aaStack_68;
  while (this_00 != (allocator *)asStack_1a8) {
    this_00 = this_00 + -0x20;
    std::__cxx11::string::~string((string *)this_00);
  }
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
                    /* try { // try from 00184388 to 0018438b has its CatchHandler @ 001845bc */
  std::__cxx11::istringstream::istringstream(aiStack_388,asStack_1f0,8);
  std::__cxx11::string::string(asStack_3a8);
  do {
                    /* try { // try from 0018439c to 0018447f has its CatchHandler @ 001845a4 */
    piVar2 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                       ((istream *)aiStack_388,asStack_3a8);
    bVar1 = std::ios::operator_cast_to_bool((ios *)(piVar2 + *(long *)(*(long *)piVar2 + -0x18)));
    if (!bVar1) {
      std::operator<<((ostream *)(this + 0x20),"\n");
      std::__cxx11::string::~string(asStack_3a8);
      std::__cxx11::istringstream::~istringstream(aiStack_388);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_208);
      std::__cxx11::string::~string(asStack_1f0);
      return;
    }
    local_8 = avStack_208;
    local_3b0 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_8);
    local_3b8 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_8)
    ;
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_3b0,(__normal_iterator *)&local_3b8),
          bVar1) {
      local_10 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_3b0);
      lVar3 = std::__cxx11::string::find(asStack_3a8,local_10,0);
      if (lVar3 == 0) {
        poVar4 = std::operator<<((ostream *)(this + 0x20),asStack_3a8);
        std::operator<<(poVar4,"\n");
        break;
      }
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_3b0);
    }
  } while( true );
}


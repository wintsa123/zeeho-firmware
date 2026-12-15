// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_0017e25c
// address: 0x17e25c
// body: available
// range: 0x17e25c-0x17e4e7 inclusive
// range: 0x17e588-0x17e593 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fc8146f2d27f017f2095468a37cfd537a47ac0a1b0bfdff761ea1eea44553b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017e25c(int param_1,int param_2)

{
  allocator aaStack_40 [8];
  allocator aaStack_38 [8];
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator<unsigned_int> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_001b7ea8);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_001b7ea8,&PTR_LOOP_001b7e20);
    std::allocator<char>::allocator();
                    /* try { // try from 0017e2d0 to 0017e2d3 has its CatchHandler @ 0017e4e8 */
    std::__cxx11::string::string((string *)&DAT_001b7eb0,"CharegeStartPower",aaStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001b7eb0,&PTR_LOOP_001b7e20);
    std::allocator<char>::allocator();
                    /* try { // try from 0017e314 to 0017e317 has its CatchHandler @ 0017e4fc */
    std::__cxx11::string::string((string *)&DAT_001b7ed0,"CharegeEndPower",aaStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001b7ed0,&PTR_LOOP_001b7e20);
    std::allocator<char>::allocator();
                    /* try { // try from 0017e358 to 0017e35b has its CatchHandler @ 0017e510 */
    std::__cxx11::string::string((string *)&DAT_001b7ef0,"CharegeTime",aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001b7ef0,&PTR_LOOP_001b7e20);
    std::allocator<char>::allocator();
                    /* try { // try from 0017e39c to 0017e39f has its CatchHandler @ 0017e524 */
    std::__cxx11::string::string((string *)&DAT_001b7f10,"FloatCharegeTime",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001b7f10,&PTR_LOOP_001b7e20);
    std::allocator<char>::allocator();
                    /* try { // try from 0017e3e0 to 0017e3e3 has its CatchHandler @ 0017e538 */
    std::__cxx11::string::string((string *)&DAT_001b7f30,"CharegeStartPowerTem",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001b7f30,&PTR_LOOP_001b7e20);
    std::allocator<char>::allocator();
                    /* try { // try from 0017e424 to 0017e427 has its CatchHandler @ 0017e54c */
    std::__cxx11::string::string((string *)&DAT_001b7f50,"CharegeStartTime",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001b7f50,&PTR_LOOP_001b7e20);
    std::allocator<char>::allocator();
                    /* try { // try from 0017e468 to 0017e46b has its CatchHandler @ 0017e560 */
    std::__cxx11::string::string((string *)&DAT_001b7f70,"FloatCharegeStartTime",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001b7f70,&PTR_LOOP_001b7e20);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 0017e4bc to 0017e4bf has its CatchHandler @ 0017e574 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (&DAT_001b7f90,&LAB_0018a1d0,5,aaStack_8);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,&DAT_001b7f90,
                 &PTR_LOOP_001b7e20);
  }
  return;
}


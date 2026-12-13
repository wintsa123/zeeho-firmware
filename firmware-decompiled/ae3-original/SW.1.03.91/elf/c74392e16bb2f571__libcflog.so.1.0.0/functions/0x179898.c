// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_00179898
// address: 0x179898
// body: available
// range: 0x179898-0x179acf inclusive
// range: 0x179b5c-0x179b67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00179898(int param_1,int param_2)

{
  allocator aaStack_38 [8];
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_001cd6f0);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_001cd6f0,&PTR_LOOP_001cd4d8);
    std::allocator<char>::allocator();
                    /* try { // try from 0017990c to 0017990f has its CatchHandler @ 00179ad0 */
    std::__cxx11::string::string((string *)&DAT_001cd6f8,"/var/log/system_stats.log",aaStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001cd6f8,&PTR_LOOP_001cd4d8);
    std::allocator<char>::allocator();
                    /* try { // try from 00179950 to 00179953 has its CatchHandler @ 00179ae4 */
    std::__cxx11::string::string
              ((string *)&DAT_001cd718,"/v1.0/open/api/device/log/generatePreSignedUrl",aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001cd718,&PTR_LOOP_001cd4d8);
    std::allocator<char>::allocator();
                    /* try { // try from 00179994 to 00179997 has its CatchHandler @ 00179af8 */
    std::__cxx11::string::string((string *)&DAT_001cd738,"10000",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001cd738,&PTR_LOOP_001cd4d8);
    std::allocator<char>::allocator();
                    /* try { // try from 001799d8 to 001799db has its CatchHandler @ 00179b0c */
    std::__cxx11::string::string((string *)&DAT_001cd758,"/datacache/coredumps",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001cd758,&PTR_LOOP_001cd4d8);
    std::allocator<char>::allocator();
                    /* try { // try from 00179a1c to 00179a1f has its CatchHandler @ 00179b20 */
    std::__cxx11::string::string((string *)&DAT_001cd778,&LAB_00199bc0,aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001cd778,&PTR_LOOP_001cd4d8);
    std::allocator<char>::allocator();
                    /* try { // try from 00179a60 to 00179a63 has its CatchHandler @ 00179b34 */
    std::__cxx11::string::string((string *)&DAT_001cd798,&DAT_00199bd8,aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001cd798,&PTR_LOOP_001cd4d8);
    std::allocator<char>::allocator();
                    /* try { // try from 00179aa4 to 00179aa7 has its CatchHandler @ 00179b48 */
    std::__cxx11::string::string((string *)&DAT_001cd7b8,&LAB_00199bf0,aaStack_8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001cd7b8,&PTR_LOOP_001cd4d8);
  }
  return;
}


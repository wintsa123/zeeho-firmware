// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_001b0c60
// address: 0x1b0c60
// body: available
// range: 0x1b0c60-0x1b0ddb inclusive
// range: 0x1b0e2c-0x1b0e37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b0c60(int param_1,int param_2)

{
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator<unsigned_int> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00202828);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_00202828,&PTR_LOOP_002027b8);
    std::allocator<char>::allocator();
                    /* try { // try from 001b0cd4 to 001b0cd7 has its CatchHandler @ 001b0ddc */
    std::__cxx11::string::string
              ((string *)&DAT_00202830,"/v1.0/open/api/maintain/remain",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_00202830,&PTR_LOOP_002027b8);
    std::allocator<char>::allocator();
                    /* try { // try from 001b0d18 to 001b0d1b has its CatchHandler @ 001b0df0 */
    std::__cxx11::string::string((string *)&DAT_00202850,"",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_00202850,&PTR_LOOP_002027b8);
    std::allocator<char>::allocator();
                    /* try { // try from 001b0d5c to 001b0d5f has its CatchHandler @ 001b0e04 */
    std::__cxx11::string::string
              ((string *)&DAT_00202870,"/v1.0/open/api/zh/vehicles/basic/info",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_00202870,&PTR_LOOP_002027b8);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 001b0db0 to 001b0db3 has its CatchHandler @ 001b0e18 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (&DAT_00202890,&DAT_001c8fb0,7,aaStack_8);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,&DAT_00202890,
                 &PTR_LOOP_002027b8);
  }
  return;
}


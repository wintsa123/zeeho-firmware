// 功能：功能未能确认；可见对 mmi::utils::BaseService::BaseService、atomic 的调用。
// rea decompile_all
// name: FUN_004155b8
// address: 0x4155b8
// body: available
// range: 0x4155b8-0x415753 inclusive
// range: 0x4157cc-0x4157d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004155b8(BaseService *param_1)

{
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  mmi::utils::BaseService::BaseService(param_1);
  *(undefined ***)param_1 = &PTR_FUN_004276a8;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  *(undefined2 *)(param_1 + 0xb8) = 0x3458;
  std::atomic<bool>::atomic((atomic<bool> *)(param_1 + 0xba),false);
  FUN_004192f8(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xf0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined2 *)(param_1 + 0xf8) = 0;
  *(undefined2 *)(param_1 + 0xfa) = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x100));
  *(undefined2 *)(param_1 + 0x118) = 0;
  param_1[0x11a] = (BaseService)0x1;
  param_1[0x11b] = (BaseService)0x0;
                    /* try { // try from 00415674 to 00415677 has its CatchHandler @ 004157a0 */
  std::chrono::
  time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
  ::time_point((time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                *)(param_1 + 0x120));
  std::mutex::mutex((mutex *)(param_1 + 0x128));
  std::mutex::mutex((mutex *)(param_1 + 0x158));
  std::mutex::mutex((mutex *)(param_1 + 0x188));
  std::thread::thread((thread *)(param_1 + 0x1b8));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x1c0));
  *(undefined2 *)(param_1 + 0x1d8) = 0;
  param_1[0x1da] = (BaseService)0x1;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  param_1[0x1e8] = (BaseService)0x0;
  param_1[0x1e9] = (BaseService)0x0;
                    /* try { // try from 004156f8 to 004156fb has its CatchHandler @ 00415780 */
  std::chrono::
  time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
  ::time_point((time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                *)(param_1 + 0x1f0));
  param_1[0x1f8] = (BaseService)0x0;
  FUN_00419410(param_1 + 0x200);
  std::allocator<char>::allocator();
                    /* try { // try from 0041572c to 0041572f has its CatchHandler @ 00415764 */
  std::__cxx11::string::string(asStack_28,"Power",aaStack_8);
                    /* try { // try from 0041573c to 0041573f has its CatchHandler @ 00415754 */
  mmi::utils::BaseService::setName((string *)param_1);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}


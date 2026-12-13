// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_001e2fbc
// address: 0x1e2fbc
// body: available
// range: 0x1e2fbc-0x1e305f inclusive
// range: 0x1e3094-0x1e309f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e2fbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
                 uint param_6,char *param_7,ulong param_8)

{
  string asStack_50 [32];
  string asStack_30 [32];
  allocator<char> aaStack_10 [8];
  undefined8 local_8;
  
  local_8 = param_2;
  std::allocator<char>::allocator(aaStack_10);
                    /* try { // try from 001e300c to 001e300f has its CatchHandler @ 001e3080 */
  std::__cxx11::string::string(asStack_30,param_7,param_8,(allocator *)aaStack_10);
                    /* try { // try from 001e3030 to 001e3033 has its CatchHandler @ 001e3070 */
  std::__cxx11::messages<char>::get((int)local_8,param_4,param_5,(string *)(ulong)param_6);
                    /* try { // try from 001e3040 to 001e3043 has its CatchHandler @ 001e3060 */
  FUN_001e51f8(param_3,asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator(aaStack_10);
  return;
}


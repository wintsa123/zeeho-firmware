// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_001e2f10
// address: 0x1e2f10
// body: available
// range: 0x1e2f10-0x1e2f87 inclusive
// range: 0x1e2fb0-0x1e2fbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001e2f10(undefined8 param_1,messages<wchar_t> *param_2,char *param_3,ulong param_4,
            locale *param_5)

{
  undefined4 uVar1;
  string asStack_30 [32];
  allocator<char> aaStack_10 [8];
  messages<wchar_t> *local_8;
  
  local_8 = param_2;
  std::allocator<char>::allocator(aaStack_10);
                    /* try { // try from 001e2f54 to 001e2f57 has its CatchHandler @ 001e2f88 */
  std::__cxx11::string::string(asStack_30,param_3,param_4,(allocator *)aaStack_10);
  std::allocator<char>::~allocator(aaStack_10);
                    /* try { // try from 001e2f70 to 001e2f73 has its CatchHandler @ 001e2f9c */
  uVar1 = std::__cxx11::messages<wchar_t>::open(local_8,asStack_30,param_5);
  std::__cxx11::string::~string(asStack_30);
  return uVar1;
}


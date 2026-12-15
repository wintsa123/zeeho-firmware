// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_004196dc
// address: 0x4196dc
// body: available
// range: 0x4196dc-0x41977b inclusive
// range: 0x4197b8-0x4197c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004196dc(long param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  void *pvVar1;
  void *local_30;
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 0041971c to 0041971f has its CatchHandler @ 004197a4 */
  std::__cxx11::string::string(asStack_28,param_2,aaStack_8);
                    /* try { // try from 00419728 to 0041972b has its CatchHandler @ 00419794 */
  pvVar1 = operator_new(0x88);
                    /* try { // try from 00419750 to 00419753 has its CatchHandler @ 0041977c */
  FUN_00418ffc(pvVar1,param_1,asStack_28,param_3,param_4,param_5,param_6,param_7);
  local_30 = pvVar1;
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  FUN_0041ba98(param_1 + 0x28,&local_30);
  return;
}


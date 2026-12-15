// 功能：功能未能确认；可见对 const、allocator 的调用。
// rea decompile_all
// name: FUN_00421324
// address: 0x421324
// body: available
// range: 0x421324-0x42139f inclusive
// range: 0x4213dc-0x4213ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00421324(undefined8 param_1,_func_forward_type_ptr **param_2)

{
  byte bVar1;
  void *pvVar2;
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  bVar1 = const(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 00421360 to 00421363 has its CatchHandler @ 004213c8 */
  std::__cxx11::string::string(asStack_28,(char *)(ulong)bVar1,aaStack_8);
                    /* try { // try from 0042136c to 0042136f has its CatchHandler @ 004213b8 */
  pvVar2 = operator_new(200);
                    /* try { // try from 0042137c to 0042137f has its CatchHandler @ 004213a0 */
  FUN_0043049c(pvVar2,asStack_28);
  FUN_00422b34(param_1,pvVar2);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return param_1;
}


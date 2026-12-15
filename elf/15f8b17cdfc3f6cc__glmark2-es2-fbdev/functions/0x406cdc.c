// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_16
// address: 0x406cdc
// body: available
// range: 0x406cdc-0x406e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_16(void)

{
  undefined1 auStack_20 [32];
  
  std::ios_base::Init::Init((Init *)&DAT_0046d2e8);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_0046d2e8,&DAT_0046c760);
  FUN_00441cdc(&DAT_0046d0a8);
  __cxa_atexit(FUN_004422c8,&DAT_0046d0a8,&DAT_0046c760);
  FUN_00414ed4(auStack_20,"desktop-window");
                    /* try { // try from 00406d54 to 00406d57 has its CatchHandler @ 00406e54 */
  FUN_00416e30(&DAT_0046d290,auStack_20);
  std::__cxx11::string::_M_dispose();
  __cxa_atexit(FUN_0041662c,&DAT_0046d290,&DAT_0046c760);
  FUN_00414ed4(auStack_20,"desktop-window");
                    /* try { // try from 00406d8c to 00406d8f has its CatchHandler @ 00406e68 */
  FUN_00416e30(&DAT_0046d230,auStack_20);
  std::__cxx11::string::_M_dispose();
  __cxa_atexit(FUN_0041662c,&DAT_0046d230,&DAT_0046c760);
  FUN_00414ed4(auStack_20,"desktop-shadow");
                    /* try { // try from 00406dc0 to 00406dc3 has its CatchHandler @ 00406e6c */
  FUN_00416e30(&DAT_0046d128,auStack_20);
  std::__cxx11::string::_M_dispose();
  __cxa_atexit(FUN_0041662c,&DAT_0046d128,&DAT_0046c760);
  FUN_00414ed4(auStack_20,"desktop-shadow");
                    /* try { // try from 00406df0 to 00406df3 has its CatchHandler @ 00406e70 */
  FUN_00416e30(&DAT_0046d180,auStack_20);
  std::__cxx11::string::_M_dispose();
  __cxa_atexit(FUN_0041662c,&DAT_0046d180,&DAT_0046c760);
  FUN_00414ed4(auStack_20,"desktop-shadow-corner");
                    /* try { // try from 00406e24 to 00406e27 has its CatchHandler @ 00406e74 */
  FUN_00416e30(&DAT_0046d1d8,auStack_20);
  std::__cxx11::string::_M_dispose();
  __cxa_atexit(FUN_0041662c,&DAT_0046d1d8,&DAT_0046c760);
  return;
}


// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、stringstream 的调用。
// rea decompile_all
// name: FUN_0040f7f4
// address: 0x40f7f4
// body: available
// range: 0x40f7f4-0x40f957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040f7f4(long param_1)

{
  int iVar1;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined1 auStack_380 [32];
  undefined1 auStack_360 [32];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (((DAT_0046cd50 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 0040f834 to 0040f837 has its CatchHandler @ 0040f958 */
    FUN_0040e6e0(&DAT_0046cd58,"/usr/share/glmark2/shaders/buffer-wireframe.vert");
    __cxa_guard_release(&DAT_0046cd50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046cd58,&DAT_0046c760);
  }
  if (((DAT_0046cd28 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 0040f880 to 0040f883 has its CatchHandler @ 0040f96c */
    FUN_0040e6e0(&DAT_0046cd30,"/usr/share/glmark2/shaders/buffer-wireframe.frag");
    __cxa_guard_release(&DAT_0046cd28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046cd30,&DAT_0046c760);
  }
  FUN_0040f73c(asStack_340,&DAT_0046cd58,2);
                    /* try { // try from 0040f8c0 to 0040f8c3 has its CatchHandler @ 0040f9d4 */
  FUN_0040f73c(asStack_1a0,&DAT_0046cd30,2);
                    /* try { // try from 0040f8d0 to 0040f8d3 has its CatchHandler @ 0040f9cc */
  FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 0040f8dc to 0040f8df has its CatchHandler @ 0040f9c4 */
  FUN_00443ba8(auStack_3a0,asStack_1a0);
                    /* try { // try from 0040f8ec to 0040f8ef has its CatchHandler @ 0040f9bc */
  FUN_0040e6e0(auStack_380,&DAT_004453bb);
                    /* try { // try from 0040f8f8 to 0040f8fb has its CatchHandler @ 0040f9b4 */
  FUN_0040e6e0(auStack_360,&DAT_004453bb);
                    /* try { // try from 0040f910 to 0040f913 has its CatchHandler @ 0040f978 */
  FUN_00429170(param_1 + 0xa8,auStack_3c0,auStack_3a0,auStack_380,auStack_360);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::stringstream::~stringstream(asStack_1a0);
  std::__cxx11::stringstream::~stringstream(asStack_340);
  return;
}


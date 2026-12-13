// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、stringstream 的调用。
// rea decompile_all
// name: FUN_004172b0
// address: 0x4172b0
// body: available
// range: 0x4172b0-0x41741b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004172b0(long param_1,uint param_2)

{
  long lVar1;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined1 auStack_380 [32];
  undefined1 auStack_360 [32];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  lVar1 = param_1 + 0x128;
  if ((*(uint *)(param_1 + 0x34) != param_2) || (*(char *)(param_1 + 0x198) == '\0')) {
    *(uint *)(param_1 + 0x34) = param_2;
    FUN_004421f4(lVar1);
    FUN_00414bfc(asStack_340,2);
                    /* try { // try from 00417308 to 0041730b has its CatchHandler @ 00417494 */
    FUN_00414bfc(asStack_1a0,2);
                    /* try { // try from 0041732c to 0041733f has its CatchHandler @ 0041748c */
    FUN_00414f58((float)((double)*(uint *)(param_1 + 0x1a4) / 3.0),asStack_340,asStack_1a0,
                 *(uint *)(param_1 + 0x1a4),1);
    FUN_00414ed4(auStack_380,"TextureStepY");
                    /* try { // try from 0041735c to 0041735f has its CatchHandler @ 00417448 */
    FUN_00414ed4(auStack_360,"");
                    /* try { // try from 00417370 to 00417373 has its CatchHandler @ 0041741c */
    FUN_00443054((float)(1.0 / (double)param_2),asStack_1a0,auStack_380,auStack_360);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041738c to 0041738f has its CatchHandler @ 0041748c */
    FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 00417398 to 0041739b has its CatchHandler @ 00417484 */
    FUN_00443ba8(auStack_3a0,asStack_1a0);
                    /* try { // try from 004173a8 to 004173ab has its CatchHandler @ 0041747c */
    FUN_00414ed4(auStack_380,&DAT_004453bb);
                    /* try { // try from 004173b4 to 004173b7 has its CatchHandler @ 00417474 */
    FUN_00414ed4(auStack_360,&DAT_004453bb);
                    /* try { // try from 004173cc to 004173cf has its CatchHandler @ 00417450 */
    FUN_00429170(lVar1,auStack_3c0,auStack_3a0,auStack_380,auStack_360);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::stringstream::~stringstream(asStack_1a0);
    std::__cxx11::stringstream::~stringstream(asStack_340);
  }
  return lVar1;
}


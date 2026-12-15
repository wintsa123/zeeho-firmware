// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、stringstream 的调用。
// rea decompile_all
// name: FUN_00416e70
// address: 0x416e70
// body: available
// range: 0x416e70-0x41703b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00416e70(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined1 auStack_380 [32];
  undefined1 auStack_360 [32];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  lVar1 = param_1 + 0x38;
  if (((*(uint *)(param_1 + 0x30) != param_2) || (*(uint *)(param_1 + 0x34) != param_3)) ||
     (*(char *)(param_1 + 0xa8) == '\0')) {
    *(uint *)(param_1 + 0x30) = param_2;
    *(uint *)(param_1 + 0x34) = param_3;
    FUN_004421f4(lVar1);
    FUN_00414bfc(asStack_340,2);
                    /* try { // try from 00416ed8 to 00416edb has its CatchHandler @ 004170bc */
    FUN_00414bfc(asStack_1a0,2);
                    /* try { // try from 00416efc to 00416f0f has its CatchHandler @ 004170b4 */
    FUN_00414f58((float)((double)*(uint *)(param_1 + 0x1a4) / 3.0),asStack_340,asStack_1a0,
                 *(uint *)(param_1 + 0x1a4),2);
    FUN_00414ed4(auStack_380,"TextureStepX");
                    /* try { // try from 00416f30 to 00416f33 has its CatchHandler @ 00417068 */
    FUN_00414ed4(auStack_360,"");
                    /* try { // try from 00416f44 to 00416f47 has its CatchHandler @ 0041703c */
    FUN_00443054((float)(1.0 / (double)param_2),asStack_1a0,auStack_380,auStack_360);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00416f64 to 00416f67 has its CatchHandler @ 004170b4 */
    FUN_00414ed4(auStack_380,"TextureStepY");
                    /* try { // try from 00416f7c to 00416f7f has its CatchHandler @ 00417074 */
    FUN_00414ed4(auStack_360,"");
                    /* try { // try from 00416f90 to 00416f93 has its CatchHandler @ 00417070 */
    FUN_00443054((float)(1.0 / (double)param_3),asStack_1a0,auStack_380,auStack_360);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00416fac to 00416faf has its CatchHandler @ 004170b4 */
    FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 00416fb8 to 00416fbb has its CatchHandler @ 004170ac */
    FUN_00443ba8(auStack_3a0,asStack_1a0);
                    /* try { // try from 00416fc8 to 00416fcb has its CatchHandler @ 004170a4 */
    FUN_00414ed4(auStack_380,&DAT_004453bb);
                    /* try { // try from 00416fd4 to 00416fd7 has its CatchHandler @ 0041709c */
    FUN_00414ed4(auStack_360,&DAT_004453bb);
                    /* try { // try from 00416fec to 00416fef has its CatchHandler @ 00417078 */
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


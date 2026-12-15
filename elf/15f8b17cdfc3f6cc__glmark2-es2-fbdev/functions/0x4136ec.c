// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_004136ec
// address: 0x4136ec
// body: available
// range: 0x4136ec-0x41389f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004136ec(undefined8 *param_1,undefined8 param_2)

{
  string *this;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  string asStack_a0 [32];
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  string local_8;
  
  FUN_00411f80(asStack_a0,&DAT_00447200);
                    /* try { // try from 00413724 to 00413727 has its CatchHandler @ 004138a0 */
  FUN_004293ac(param_1,param_2,asStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_00446f98;
                    /* try { // try from 00413744 to 00413747 has its CatchHandler @ 0041392c */
  FUN_00441cdc(param_1 + 0x10);
                    /* try { // try from 00413750 to 00413753 has its CatchHandler @ 00413924 */
  FUN_0042bc80(param_1 + 0x1f);
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
                    /* try { // try from 0041376c to 0041376f has its CatchHandler @ 0041391c */
  FUN_00411f80(auStack_140,"bump-render");
                    /* try { // try from 00413778 to 0041378b has its CatchHandler @ 00413914 */
  this = (string *)FUN_00410654(param_1 + 6,auStack_140);
  FUN_00411f80(auStack_120,"bump-render");
                    /* try { // try from 00413798 to 0041379b has its CatchHandler @ 0041390c */
  FUN_00411f80(auStack_100,&DAT_00447211);
                    /* try { // try from 004137a8 to 004137ab has its CatchHandler @ 00413904 */
  FUN_00411f80(auStack_e0,"How to render bumps");
                    /* try { // try from 004137b8 to 004137bb has its CatchHandler @ 004138fc */
  FUN_00411f80(auStack_c0,"off,normals,normals-tangent,height,high-poly");
                    /* try { // try from 004137d0 to 004137d3 has its CatchHandler @ 004138b4 */
  FUN_00429268(asStack_a0,auStack_120,auStack_100,auStack_e0,auStack_c0);
  std::__cxx11::string::operator=(this,asStack_a0);
  std::__cxx11::string::operator=(this + 0x20,asStack_80);
  std::__cxx11::string::operator=(this + 0x40,asStack_60);
  std::__cxx11::string::operator=(this + 0x60,asStack_40);
  local_158 = *(undefined8 *)(this + 0x80);
  local_150 = *(undefined8 *)(this + 0x88);
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  local_148 = *(undefined8 *)(this + 0x90);
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x80) = local_20;
  local_20 = 0;
  *(undefined8 *)(this + 0x88) = local_18;
  local_18 = 0;
  *(undefined8 *)(this + 0x90) = local_10;
  local_10 = 0;
  FUN_0040b33c(&local_158);
  this[0x98] = local_8;
  FUN_0040f9dc(asStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}


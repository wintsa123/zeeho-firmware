// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00423044
// address: 0x423044
// body: available
// range: 0x423044-0x423367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00423044(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  _Rb_tree_node_base *p_Var3;
  undefined1 *local_260;
  undefined8 uStack_258;
  undefined1 local_250 [16];
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [32];
  undefined1 auStack_200 [32];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_00422fc0(auStack_a0,"shading");
                    /* try { // try from 00423088 to 0042308b has its CatchHandler @ 00423368 */
  FUN_004293ac(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_00449038;
                    /* try { // try from 004230a8 to 004230ab has its CatchHandler @ 00423468 */
  FUN_00441cdc(param_1 + 0x10);
  *(undefined1 *)((long)param_1 + 0xfc) = 0;
  *(undefined8 *)((long)param_1 + 0x104) = 0;
  *(undefined8 *)((long)param_1 + 0x10c) = 0;
  *(undefined8 *)((long)param_1 + 0x114) = 0;
  FUN_00411990((long)param_1 + 0x11c);
                    /* try { // try from 004230d0 to 004230d3 has its CatchHandler @ 00423460 */
  FUN_0042bc80(param_1 + 0x2c);
                    /* try { // try from 004230d4 to 004230d7 has its CatchHandler @ 00423458 */
  lVar1 = FUN_0042e2d0();
  local_260 = local_250;
  p_Var3 = *(_Rb_tree_node_base **)(lVar1 + 0x18);
  uStack_258 = 0;
  local_250[0] = 0;
  for (; p_Var3 != (_Rb_tree_node_base *)(lVar1 + 8);
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
    if (DAT_0046d908 != '\0') {
      std::__cxx11::string::operator+=((string *)&local_260,",");
    }
                    /* try { // try from 00423118 to 00423157 has its CatchHandler @ 00423450 */
    std::__cxx11::string::operator+=((string *)&local_260,(string *)(p_Var3 + 0x20));
    DAT_0046d908 = '\x01';
  }
  param_1 = param_1 + 6;
  FUN_00422fc0(auStack_240,"shading");
                    /* try { // try from 00423160 to 00423173 has its CatchHandler @ 004233e4 */
  uVar2 = FUN_00410654(param_1,auStack_240);
  FUN_00422fc0(auStack_220,"shading");
                    /* try { // try from 00423180 to 00423183 has its CatchHandler @ 004233dc */
  FUN_00422fc0(auStack_200,"gouraud");
                    /* try { // try from 00423190 to 00423193 has its CatchHandler @ 004233d4 */
  FUN_00422fc0(auStack_140,"Which shading method to use");
                    /* try { // try from 004231a0 to 004231a3 has its CatchHandler @ 004233cc */
  FUN_00422fc0(auStack_a0,"gouraud,blinn-phong-inf,phong,cel");
                    /* try { // try from 004231b8 to 004231bb has its CatchHandler @ 0042337c */
  FUN_00429268(auStack_1e0,auStack_220,auStack_200,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00423204 to 00423207 has its CatchHandler @ 00423450 */
  FUN_00422fc0(auStack_240,"num-lights");
                    /* try { // try from 00423210 to 00423223 has its CatchHandler @ 00423410 */
  uVar2 = FUN_00410654(param_1,auStack_240);
  FUN_00422fc0(auStack_220,"num-lights");
                    /* try { // try from 00423230 to 00423233 has its CatchHandler @ 0042340c */
  FUN_00422fc0(auStack_200,&DAT_00444f11);
                    /* try { // try from 00423240 to 00423243 has its CatchHandler @ 00423408 */
  FUN_00422fc0(auStack_1e0,"The number of lights applied to the scene (phong only)");
                    /* try { // try from 00423250 to 00423253 has its CatchHandler @ 00423400 */
  FUN_00422fc0(auStack_a0,"");
                    /* try { // try from 00423268 to 0042326b has its CatchHandler @ 004233ec */
  FUN_00429268(auStack_140,auStack_220,auStack_200,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004232b4 to 004232b7 has its CatchHandler @ 00423450 */
  FUN_00422fc0(auStack_220,"model");
                    /* try { // try from 004232c0 to 004232d3 has its CatchHandler @ 00423448 */
  uVar2 = FUN_00410654(param_1,auStack_220);
  FUN_00422fc0(auStack_200,"model");
                    /* try { // try from 004232e0 to 004232e3 has its CatchHandler @ 00423440 */
  FUN_00422fc0(auStack_1e0,&DAT_00449120);
                    /* try { // try from 004232f0 to 004232f3 has its CatchHandler @ 00423438 */
  FUN_00422fc0(auStack_140,"Which model to use");
                    /* try { // try from 00423308 to 0042330b has its CatchHandler @ 00423414 */
  FUN_00429268(auStack_a0,auStack_200,auStack_1e0,auStack_140,&local_260);
  FUN_0040fa1c(uVar2,auStack_a0);
  FUN_0040f9dc(auStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}


// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00427948
// address: 0x427948
// body: available
// range: 0x427948-0x427d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00427948(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  _Rb_tree_node_base *p_Var3;
  undefined1 *local_2e0;
  undefined8 uStack_2d8;
  undefined1 local_2d0 [16];
  undefined1 auStack_2c0 [32];
  undefined1 auStack_2a0 [32];
  undefined1 auStack_280 [160];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_004278a8(auStack_a0,"texture");
                    /* try { // try from 0042798c to 0042798f has its CatchHandler @ 00427d94 */
  FUN_004293ac(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_00449670;
                    /* try { // try from 004279ac to 004279af has its CatchHandler @ 00427ec4 */
  FUN_00441cdc(param_1 + 0x10);
                    /* try { // try from 004279b8 to 004279bb has its CatchHandler @ 00427ebc */
  FUN_0042bc80(param_1 + 0x1f);
  *(undefined4 *)((long)param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *(undefined8 *)((long)param_1 + 0x1ac) = 0;
  *(undefined8 *)((long)param_1 + 0x1b4) = 0;
  FUN_00411990((long)param_1 + 0x1bc);
  *(undefined8 *)((long)param_1 + 0x1fc) = 0;
  *(undefined8 *)((long)param_1 + 0x204) = 0;
  *(undefined8 *)((long)param_1 + 0x20c) = 0;
  *(undefined8 *)((long)param_1 + 0x214) = 0;
  *(undefined4 *)((long)param_1 + 0x21c) = 0;
                    /* try { // try from 004279ec to 004279ef has its CatchHandler @ 00427eb4 */
  lVar1 = FUN_0042e2d0();
  local_2e0 = local_2d0;
  p_Var3 = *(_Rb_tree_node_base **)(lVar1 + 0x18);
  uStack_2d8 = 0;
  local_2d0[0] = 0;
  for (; p_Var3 != (_Rb_tree_node_base *)(lVar1 + 8);
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
    if (DAT_0046db90 != '\0') {
      std::__cxx11::string::operator+=((string *)&local_2e0,",");
    }
                    /* try { // try from 00427a30 to 00427a73 has its CatchHandler @ 00427eac */
    std::__cxx11::string::operator+=((string *)&local_2e0,(string *)(p_Var3 + 0x20));
    DAT_0046db90 = '\x01';
  }
  param_1 = param_1 + 6;
  FUN_004278a8(auStack_2a0,"model");
                    /* try { // try from 00427a7c to 00427a8f has its CatchHandler @ 00427e00 */
  uVar2 = FUN_00410654(param_1,auStack_2a0);
  FUN_004278a8(auStack_1e0,"model");
                    /* try { // try from 00427a9c to 00427a9f has its CatchHandler @ 00427df8 */
  FUN_004278a8(auStack_140,&DAT_004496d0);
                    /* try { // try from 00427aac to 00427aaf has its CatchHandler @ 00427df0 */
  FUN_004278a8(auStack_a0,"Which model to use");
                    /* try { // try from 00427ac4 to 00427ac7 has its CatchHandler @ 00427da8 */
  FUN_00429268(auStack_280,auStack_1e0,auStack_140,auStack_a0,&local_2e0);
  FUN_0040fa1c(uVar2,auStack_280);
  FUN_0040f9dc(auStack_280);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00427b08 to 00427b0b has its CatchHandler @ 00427eac */
  FUN_004278a8(auStack_2c0,"texture-filter");
                    /* try { // try from 00427b14 to 00427b27 has its CatchHandler @ 00427e4c */
  uVar2 = FUN_00410654(param_1,auStack_2c0);
  FUN_004278a8(auStack_2a0,"texture-filter");
                    /* try { // try from 00427b34 to 00427b37 has its CatchHandler @ 00427e44 */
  FUN_004278a8(auStack_280,"nearest");
                    /* try { // try from 00427b44 to 00427b47 has its CatchHandler @ 00427e3c */
  FUN_004278a8(auStack_140,"The texture filter to use");
                    /* try { // try from 00427b54 to 00427b57 has its CatchHandler @ 00427e34 */
  FUN_004278a8(auStack_a0,"nearest,linear,linear-shader,mipmap");
                    /* try { // try from 00427b6c to 00427b6f has its CatchHandler @ 00427e08 */
  FUN_00429268(auStack_1e0,auStack_2a0,auStack_280,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00427bb8 to 00427c33 has its CatchHandler @ 00427eac */
  std::__cxx11::string::operator=((string *)&local_2e0,"");
  lVar1 = FUN_0042add4();
  for (p_Var3 = *(_Rb_tree_node_base **)(lVar1 + 0x18); p_Var3 != (_Rb_tree_node_base *)(lVar1 + 8);
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
    if (DAT_0046db91 != '\0') {
      std::__cxx11::string::operator+=((string *)&local_2e0,",");
    }
    std::__cxx11::string::operator+=((string *)&local_2e0,(string *)(p_Var3 + 0x20));
    DAT_0046db91 = '\x01';
  }
  FUN_004278a8(auStack_2a0,"texture");
                    /* try { // try from 00427c3c to 00427c4f has its CatchHandler @ 00427e80 */
  uVar2 = FUN_00410654(param_1,auStack_2a0);
  FUN_004278a8(auStack_280,"texture");
                    /* try { // try from 00427c5c to 00427c5f has its CatchHandler @ 00427e78 */
  FUN_004278a8(auStack_1e0,"crate-base");
                    /* try { // try from 00427c6c to 00427c6f has its CatchHandler @ 00427e70 */
  FUN_004278a8(auStack_a0,"Which texture to use");
                    /* try { // try from 00427c84 to 00427c87 has its CatchHandler @ 00427e54 */
  FUN_00429268(auStack_140,auStack_280,auStack_1e0,auStack_a0,&local_2e0);
  FUN_0040fa1c(uVar2,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00427cc8 to 00427ccb has its CatchHandler @ 00427eac */
  FUN_004278a8(auStack_2c0,"texgen");
                    /* try { // try from 00427cd4 to 00427ce7 has its CatchHandler @ 00427ea8 */
  uVar2 = FUN_00410654(param_1,auStack_2c0);
  FUN_004278a8(auStack_2a0,"texgen");
                    /* try { // try from 00427cf4 to 00427cf7 has its CatchHandler @ 00427ea4 */
  FUN_004278a8(auStack_280,"false");
                    /* try { // try from 00427d04 to 00427d07 has its CatchHandler @ 00427ea0 */
  FUN_004278a8(auStack_1e0,"Whether to generate texcoords in the shader");
                    /* try { // try from 00427d14 to 00427d17 has its CatchHandler @ 00427e98 */
  FUN_004278a8(auStack_140,"false,true");
                    /* try { // try from 00427d2c to 00427d2f has its CatchHandler @ 00427e84 */
  FUN_00429268(auStack_a0,auStack_2a0,auStack_280,auStack_1e0,auStack_140);
  FUN_0040fa1c(uVar2,auStack_a0);
  FUN_0040f9dc(auStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}


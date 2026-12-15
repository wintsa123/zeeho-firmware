// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00421898
// address: 0x421898
// body: available
// range: 0x421898-0x421d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00421898(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  _Rb_tree_node_base *p_Var3;
  undefined1 *local_360;
  undefined8 uStack_358;
  undefined1 local_350 [16];
  undefined1 auStack_340 [32];
  undefined1 auStack_320 [160];
  undefined1 auStack_280 [160];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_0042113c(auStack_a0,"refract");
                    /* try { // try from 004218d8 to 004218db has its CatchHandler @ 00421d48 */
  FUN_004293ac(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_00448d28;
  param_1[0x10] = 0;
                    /* try { // try from 004218f4 to 004218f7 has its CatchHandler @ 00421e80 */
  lVar1 = FUN_0042e2d0();
  local_360 = local_350;
  p_Var3 = *(_Rb_tree_node_base **)(lVar1 + 0x18);
  uStack_358 = 0;
  local_350[0] = 0;
  for (; p_Var3 != (_Rb_tree_node_base *)(lVar1 + 8);
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
    if (DAT_0046d880 != '\0') {
      std::__cxx11::string::operator+=((string *)&local_360,",");
    }
                    /* try { // try from 0042193c to 0042197f has its CatchHandler @ 00421e78 */
    std::__cxx11::string::operator+=((string *)&local_360,(string *)(p_Var3 + 0x20));
    DAT_0046d880 = '\x01';
  }
  param_1 = param_1 + 6;
  FUN_0042113c(auStack_280,"model");
                    /* try { // try from 00421988 to 0042199b has its CatchHandler @ 00421da4 */
  uVar2 = FUN_00410654(param_1,auStack_280);
  FUN_0042113c(auStack_1e0,"model");
                    /* try { // try from 004219a8 to 004219ab has its CatchHandler @ 00421d9c */
  FUN_0042113c(auStack_140,"bunny");
                    /* try { // try from 004219b8 to 004219bb has its CatchHandler @ 00421d94 */
  FUN_0042113c(auStack_a0,"Which model to use");
                    /* try { // try from 004219d0 to 004219d3 has its CatchHandler @ 00421d5c */
  FUN_00429268(auStack_320,auStack_1e0,auStack_140,auStack_a0,&local_360);
  FUN_0040fa1c(uVar2,auStack_320);
  FUN_0040f9dc(auStack_320);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00421a14 to 00421a93 has its CatchHandler @ 00421e78 */
  std::__cxx11::string::operator=((string *)&local_360,"");
  lVar1 = FUN_0042add4();
  for (p_Var3 = *(_Rb_tree_node_base **)(lVar1 + 0x18); p_Var3 != (_Rb_tree_node_base *)(lVar1 + 8);
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
    if (DAT_0046d881 != '\0') {
      std::__cxx11::string::operator+=((string *)&local_360,",");
    }
    std::__cxx11::string::operator+=((string *)&local_360,(string *)(p_Var3 + 0x20));
    DAT_0046d881 = '\x01';
  }
  FUN_0042113c(auStack_320,"texture");
                    /* try { // try from 00421a9c to 00421aaf has its CatchHandler @ 00421de0 */
  uVar2 = FUN_00410654(param_1,auStack_320);
  FUN_0042113c(auStack_1e0,"texture");
                    /* try { // try from 00421abc to 00421abf has its CatchHandler @ 00421dd8 */
  FUN_0042113c(auStack_140,"nasa1");
                    /* try { // try from 00421acc to 00421acf has its CatchHandler @ 00421dd0 */
  FUN_0042113c(auStack_a0,"Which texture to use");
                    /* try { // try from 00421ae4 to 00421ae7 has its CatchHandler @ 00421dac */
  FUN_00429268(auStack_280,auStack_1e0,auStack_140,auStack_a0,&local_360);
  FUN_0040fa1c(uVar2,auStack_280);
  FUN_0040f9dc(auStack_280);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00421b28 to 00421b2b has its CatchHandler @ 00421e78 */
  FUN_0042113c(auStack_340,"index");
                    /* try { // try from 00421b34 to 00421b47 has its CatchHandler @ 00421e2c */
  uVar2 = FUN_00410654(param_1,auStack_340);
  FUN_0042113c(auStack_320,"index");
                    /* try { // try from 00421b54 to 00421b57 has its CatchHandler @ 00421e24 */
  FUN_0042113c(auStack_280,&DAT_00448eed);
                    /* try { // try from 00421b64 to 00421b67 has its CatchHandler @ 00421e1c */
  FUN_0042113c(auStack_140,"Index of refraction of the medium to simulate");
                    /* try { // try from 00421b70 to 00421b73 has its CatchHandler @ 00421e14 */
  FUN_0042113c(auStack_a0,"");
                    /* try { // try from 00421b88 to 00421b8b has its CatchHandler @ 00421de8 */
  FUN_00429268(auStack_1e0,auStack_320,auStack_280,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00421bd4 to 00421bd7 has its CatchHandler @ 00421e78 */
  FUN_0042113c(auStack_340,&DAT_00446e6e);
                    /* try { // try from 00421be0 to 00421bf3 has its CatchHandler @ 00421e58 */
  uVar2 = FUN_00410654(param_1,auStack_340);
  FUN_0042113c(auStack_320,&DAT_00446e6e);
                    /* try { // try from 00421c00 to 00421c03 has its CatchHandler @ 00421e54 */
  FUN_0042113c(auStack_280,"true");
                    /* try { // try from 00421c10 to 00421c13 has its CatchHandler @ 00421e50 */
  FUN_0042113c(auStack_1e0,"Whether to use VBOs for rendering");
                    /* try { // try from 00421c20 to 00421c23 has its CatchHandler @ 00421e48 */
  FUN_0042113c(auStack_a0,"false,true");
                    /* try { // try from 00421c38 to 00421c3b has its CatchHandler @ 00421e34 */
  FUN_00429268(auStack_140,auStack_320,auStack_280,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00421c84 to 00421c87 has its CatchHandler @ 00421e78 */
  FUN_0042113c(auStack_340,"interleave");
                    /* try { // try from 00421c90 to 00421ca3 has its CatchHandler @ 00421e74 */
  uVar2 = FUN_00410654(param_1,auStack_340);
  FUN_0042113c(auStack_320,"interleave");
                    /* try { // try from 00421cb0 to 00421cb3 has its CatchHandler @ 00421e70 */
  FUN_0042113c(auStack_280,"false");
                    /* try { // try from 00421cc0 to 00421cc3 has its CatchHandler @ 00421e6c */
  FUN_0042113c(auStack_1e0,"Whether to interleave vertex attribute data");
                    /* try { // try from 00421ccc to 00421ccf has its CatchHandler @ 00421e68 */
  FUN_0042113c(auStack_140,"false,true");
                    /* try { // try from 00421ce4 to 00421ce7 has its CatchHandler @ 00421e5c */
  FUN_00429268(auStack_a0,auStack_320,auStack_280,auStack_1e0,auStack_140);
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


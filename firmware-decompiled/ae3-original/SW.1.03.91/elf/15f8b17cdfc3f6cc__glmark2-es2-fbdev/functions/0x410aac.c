// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00410aac
// address: 0x410aac
// body: available
// range: 0x410aac-0x410dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410aac(undefined8 *param_1,undefined8 param_2)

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
  
  FUN_00410960(auStack_a0,"build");
                    /* try { // try from 00410aec to 00410aef has its CatchHandler @ 00410dc8 */
  FUN_004293ac(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_00446e08;
                    /* try { // try from 00410b0c to 00410b0f has its CatchHandler @ 00410ec8 */
  FUN_00441cdc(param_1 + 0x10);
  FUN_00411990(param_1 + 0x1f);
  param_1[0x27] = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
                    /* try { // try from 00410b28 to 00410b2b has its CatchHandler @ 00410ec0 */
  FUN_0042bc80(param_1 + 0x29);
  *(undefined1 *)(param_1 + 0x3e) = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
                    /* try { // try from 00410b38 to 00410b3b has its CatchHandler @ 00410eb8 */
  lVar1 = FUN_0042e2d0();
  local_260 = local_250;
  p_Var3 = *(_Rb_tree_node_base **)(lVar1 + 0x18);
  uStack_258 = 0;
  local_250[0] = 0;
  for (; p_Var3 != (_Rb_tree_node_base *)(lVar1 + 8);
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
    if (DAT_0046cd78 != '\0') {
      std::__cxx11::string::operator+=((string *)&local_260,",");
    }
                    /* try { // try from 00410b7c to 00410bbf has its CatchHandler @ 00410eb0 */
    std::__cxx11::string::operator+=((string *)&local_260,(string *)(p_Var3 + 0x20));
    DAT_0046cd78 = '\x01';
  }
  param_1 = param_1 + 6;
  FUN_00410960(auStack_240,&DAT_00446e6e);
                    /* try { // try from 00410bc8 to 00410bdb has its CatchHandler @ 00410e44 */
  uVar2 = FUN_00410654(param_1,auStack_240);
  FUN_00410960(auStack_220,&DAT_00446e6e);
                    /* try { // try from 00410be8 to 00410beb has its CatchHandler @ 00410e3c */
  FUN_00410960(auStack_200,"true");
                    /* try { // try from 00410bf8 to 00410bfb has its CatchHandler @ 00410e34 */
  FUN_00410960(auStack_140,"Whether to use VBOs for rendering");
                    /* try { // try from 00410c08 to 00410c0b has its CatchHandler @ 00410e2c */
  FUN_00410960(auStack_a0,"false,true");
                    /* try { // try from 00410c20 to 00410c23 has its CatchHandler @ 00410ddc */
  FUN_00429268(auStack_1e0,auStack_220,auStack_200,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00410c6c to 00410c6f has its CatchHandler @ 00410eb0 */
  FUN_00410960(auStack_240,"interleave");
                    /* try { // try from 00410c78 to 00410c8b has its CatchHandler @ 00410e70 */
  uVar2 = FUN_00410654(param_1,auStack_240);
  FUN_00410960(auStack_220,"interleave");
                    /* try { // try from 00410c98 to 00410c9b has its CatchHandler @ 00410e6c */
  FUN_00410960(auStack_200,"false");
                    /* try { // try from 00410ca8 to 00410cab has its CatchHandler @ 00410e68 */
  FUN_00410960(auStack_1e0,"Whether to interleave vertex attribute data");
                    /* try { // try from 00410cb4 to 00410cb7 has its CatchHandler @ 00410e60 */
  FUN_00410960(auStack_a0,"false,true");
                    /* try { // try from 00410ccc to 00410ccf has its CatchHandler @ 00410e4c */
  FUN_00429268(auStack_140,auStack_220,auStack_200,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00410d18 to 00410d1b has its CatchHandler @ 00410eb0 */
  FUN_00410960(auStack_220,"model");
                    /* try { // try from 00410d24 to 00410d37 has its CatchHandler @ 00410ea8 */
  uVar2 = FUN_00410654(param_1,auStack_220);
  FUN_00410960(auStack_200,"model");
                    /* try { // try from 00410d44 to 00410d47 has its CatchHandler @ 00410ea0 */
  FUN_00410960(auStack_1e0,"horse");
                    /* try { // try from 00410d54 to 00410d57 has its CatchHandler @ 00410e98 */
  FUN_00410960(auStack_140,"Which model to use");
                    /* try { // try from 00410d6c to 00410d6f has its CatchHandler @ 00410e74 */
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


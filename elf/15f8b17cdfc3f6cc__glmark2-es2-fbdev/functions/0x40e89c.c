// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0040e89c
// address: 0x40e89c
// body: available
// range: 0x40e89c-0x40eddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040e89c(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_460 [160];
  undefined1 auStack_3c0 [160];
  undefined1 auStack_320 [160];
  undefined1 auStack_280 [160];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_0040e6e0(auStack_a0,"buffer");
                    /* try { // try from 0040e8d8 to 0040e8db has its CatchHandler @ 0040ede0 */
  FUN_004293ac(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_00446a50;
                    /* try { // try from 0040e8f4 to 0040e913 has its CatchHandler @ 0040ef64 */
  puVar1 = operator_new(8);
  *puVar1 = 0;
  param_1[0x10] = puVar1;
  param_1 = param_1 + 6;
  FUN_0040e6e0(auStack_320,"interleave");
                    /* try { // try from 0040e91c to 0040e92f has its CatchHandler @ 0040ee44 */
  uVar2 = FUN_00410654(param_1,auStack_320);
  FUN_0040e6e0(auStack_280,"interleave");
                    /* try { // try from 0040e93c to 0040e93f has its CatchHandler @ 0040ee3c */
  FUN_0040e6e0(auStack_1e0,"false");
                    /* try { // try from 0040e94c to 0040e94f has its CatchHandler @ 0040ee34 */
  FUN_0040e6e0(auStack_140,"Whether to interleave vertex attribute data");
                    /* try { // try from 0040e95c to 0040e95f has its CatchHandler @ 0040ee2c */
  FUN_0040e6e0(auStack_a0,"false,true");
                    /* try { // try from 0040e974 to 0040e977 has its CatchHandler @ 0040edf4 */
  FUN_00429268(auStack_460,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_460);
  FUN_0040f9dc(auStack_460);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0040e9c0 to 0040e9c3 has its CatchHandler @ 0040ef64 */
  FUN_0040e6e0(auStack_320,"update-method");
                    /* try { // try from 0040e9cc to 0040e9df has its CatchHandler @ 0040ee5c */
  uVar2 = FUN_00410654(param_1,auStack_320);
  FUN_0040e6e0(auStack_280,"update-method");
                    /* try { // try from 0040e9ec to 0040e9ef has its CatchHandler @ 0040ee58 */
  FUN_0040e6e0(auStack_1e0,"map");
                    /* try { // try from 0040e9fc to 0040e9ff has its CatchHandler @ 0040ee54 */
  FUN_0040e6e0(auStack_140,"Which method to use to update vertex data");
                    /* try { // try from 0040ea0c to 0040ea0f has its CatchHandler @ 0040ee50 */
  FUN_0040e6e0(auStack_a0,"map,subdata");
                    /* try { // try from 0040ea24 to 0040ea27 has its CatchHandler @ 0040ee4c */
  FUN_00429268(auStack_3c0,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_3c0);
  FUN_0040f9dc(auStack_3c0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0040ea70 to 0040ea73 has its CatchHandler @ 0040ef64 */
  FUN_0040e6e0(auStack_3c0,"update-fraction");
                    /* try { // try from 0040ea7c to 0040ea8f has its CatchHandler @ 0040eea0 */
  uVar2 = FUN_00410654(param_1,auStack_3c0);
  FUN_0040e6e0(auStack_280,"update-fraction");
                    /* try { // try from 0040ea9c to 0040ea9f has its CatchHandler @ 0040ee98 */
  FUN_0040e6e0(auStack_1e0,&DAT_00449aa5);
                    /* try { // try from 0040eaac to 0040eaaf has its CatchHandler @ 0040ee90 */
  FUN_0040e6e0(auStack_140,
               "The fraction of the mesh length that is updated at every iteration (0.0-1.0)");
                    /* try { // try from 0040eabc to 0040eabf has its CatchHandler @ 0040ee88 */
  FUN_0040e6e0(auStack_a0,"");
                    /* try { // try from 0040ead4 to 0040ead7 has its CatchHandler @ 0040ee60 */
  FUN_00429268(auStack_320,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_320);
  FUN_0040f9dc(auStack_320);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0040eb20 to 0040eb23 has its CatchHandler @ 0040ef64 */
  FUN_0040e6e0(auStack_3c0,"update-dispersion");
                    /* try { // try from 0040eb2c to 0040eb3f has its CatchHandler @ 0040eee8 */
  uVar2 = FUN_00410654(param_1,auStack_3c0);
  FUN_0040e6e0(auStack_320,"update-dispersion");
                    /* try { // try from 0040eb4c to 0040eb4f has its CatchHandler @ 0040eee0 */
  FUN_0040e6e0(auStack_1e0,&DAT_00449977);
                    /* try { // try from 0040eb5c to 0040eb5f has its CatchHandler @ 0040eed8 */
  FUN_0040e6e0(auStack_140,"How dispersed the updates are [0.0 - 1.0]");
                    /* try { // try from 0040eb68 to 0040eb6b has its CatchHandler @ 0040eed0 */
  FUN_0040e6e0(auStack_a0,"");
                    /* try { // try from 0040eb80 to 0040eb83 has its CatchHandler @ 0040eeac */
  FUN_00429268(auStack_280,auStack_320,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_280);
  FUN_0040f9dc(auStack_280);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0040ebcc to 0040ebcf has its CatchHandler @ 0040ef64 */
  FUN_0040e6e0(auStack_3c0,"columns");
                    /* try { // try from 0040ebd8 to 0040ebeb has its CatchHandler @ 0040ef1c */
  uVar2 = FUN_00410654(param_1,auStack_3c0);
  FUN_0040e6e0(auStack_320,"columns");
                    /* try { // try from 0040ebf8 to 0040ebfb has its CatchHandler @ 0040ef18 */
  FUN_0040e6e0(auStack_280,&DAT_00446c9a);
                    /* try { // try from 0040ec08 to 0040ec0b has its CatchHandler @ 0040ef10 */
  FUN_0040e6e0(auStack_140,"The number of mesh subdivisions length-wise");
                    /* try { // try from 0040ec14 to 0040ec17 has its CatchHandler @ 0040ef08 */
  FUN_0040e6e0(auStack_a0,"");
                    /* try { // try from 0040ec2c to 0040ec2f has its CatchHandler @ 0040eeec */
  FUN_00429268(auStack_1e0,auStack_320,auStack_280,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0040ec78 to 0040ec7b has its CatchHandler @ 0040ef64 */
  FUN_0040e6e0(auStack_3c0,&DAT_00446cca);
                    /* try { // try from 0040ec84 to 0040ec97 has its CatchHandler @ 0040ef44 */
  uVar2 = FUN_00410654(param_1,auStack_3c0);
  FUN_0040e6e0(auStack_320,&DAT_00446cca);
                    /* try { // try from 0040eca4 to 0040eca7 has its CatchHandler @ 0040ef40 */
  FUN_0040e6e0(auStack_280,&DAT_00446ccf);
                    /* try { // try from 0040ecb4 to 0040ecb7 has its CatchHandler @ 0040ef3c */
  FUN_0040e6e0(auStack_1e0,"The number of mesh subdisivisions width-wise");
                    /* try { // try from 0040ecc0 to 0040ecc3 has its CatchHandler @ 0040ef34 */
  FUN_0040e6e0(auStack_a0,"");
                    /* try { // try from 0040ecd8 to 0040ecdb has its CatchHandler @ 0040ef20 */
  FUN_00429268(auStack_140,auStack_320,auStack_280,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0040ed24 to 0040ed27 has its CatchHandler @ 0040ef64 */
  FUN_0040e6e0(auStack_3c0,"buffer-usage");
                    /* try { // try from 0040ed30 to 0040ed43 has its CatchHandler @ 0040ef60 */
  uVar2 = FUN_00410654(param_1,auStack_3c0);
  FUN_0040e6e0(auStack_320,"buffer-usage");
                    /* try { // try from 0040ed50 to 0040ed53 has its CatchHandler @ 0040ef5c */
  FUN_0040e6e0(auStack_280,"static");
                    /* try { // try from 0040ed60 to 0040ed63 has its CatchHandler @ 0040ef58 */
  FUN_0040e6e0(auStack_1e0,"How the buffer will be used");
                    /* try { // try from 0040ed70 to 0040ed73 has its CatchHandler @ 0040ef54 */
  FUN_0040e6e0(auStack_140,"static,stream,dynamic");
                    /* try { // try from 0040ed88 to 0040ed8b has its CatchHandler @ 0040ef48 */
  FUN_00429268(auStack_a0,auStack_320,auStack_280,auStack_1e0,auStack_140);
  FUN_0040fa1c(uVar2,auStack_a0);
  FUN_0040f9dc(auStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}


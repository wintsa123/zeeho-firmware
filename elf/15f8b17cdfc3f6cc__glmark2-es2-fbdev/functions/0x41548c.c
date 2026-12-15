// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0041548c
// address: 0x41548c
// body: available
// range: 0x41548c-0x41555b inclusive
// range: 0x415580-0x415a4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041548c(undefined8 *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_460 [160];
  undefined1 auStack_3c0 [160];
  undefined1 auStack_320 [160];
  undefined1 auStack_280 [160];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_00414ed4(auStack_a0,"desktop");
                    /* try { // try from 004154c8 to 004154cb has its CatchHandler @ 00415a4c */
  FUN_004293ac(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_004478c8;
                    /* try { // try from 004154e4 to 004154e7 has its CatchHandler @ 00415bd0 */
  puVar2 = operator_new(0xa0);
  FUN_00416c30();
  *puVar2 = &PTR_LAB_00447768;
                    /* try { // try from 00415508 to 00415523 has its CatchHandler @ 00415a60 */
  uVar1 = (**(code **)(*param_2 + 0x60))(param_2);
  *(undefined4 *)((long)puVar2 + 0x24) = uVar1;
  FUN_00414ed4(auStack_a0,"effect-2d");
                    /* try { // try from 0041552c to 0041552f has its CatchHandler @ 0041555c */
  FUN_00416e30(puVar2 + 6,auStack_a0);
  std::__cxx11::string::_M_dispose();
  param_1[0x10] = puVar2;
  param_1 = param_1 + 6;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
                    /* try { // try from 00415554 to 00415557 has its CatchHandler @ 00415bd0 */
  FUN_00414ed4(auStack_320,"effect");
                    /* try { // try from 00415588 to 0041559b has its CatchHandler @ 00415ab0 */
  uVar3 = FUN_00410654(param_1,auStack_320);
  FUN_00414ed4(auStack_280,"effect");
                    /* try { // try from 004155a8 to 004155ab has its CatchHandler @ 00415aa8 */
  FUN_00414ed4(auStack_1e0,&DAT_00447b94);
                    /* try { // try from 004155b8 to 004155bb has its CatchHandler @ 00415aa0 */
  FUN_00414ed4(auStack_140,"The effect to use");
                    /* try { // try from 004155c8 to 004155cb has its CatchHandler @ 00415a98 */
  FUN_00414ed4(auStack_a0,"blur,shadow");
                    /* try { // try from 004155e0 to 004155e3 has its CatchHandler @ 00415a68 */
  FUN_00429268(auStack_460,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar3,auStack_460);
  FUN_0040f9dc(auStack_460);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041562c to 0041562f has its CatchHandler @ 00415bd0 */
  FUN_00414ed4(auStack_320,"windows");
                    /* try { // try from 00415638 to 0041564b has its CatchHandler @ 00415ac8 */
  uVar3 = FUN_00410654(param_1,auStack_320);
  FUN_00414ed4(auStack_280,"windows");
                    /* try { // try from 00415658 to 0041565b has its CatchHandler @ 00415ac4 */
  FUN_00414ed4(auStack_1e0,"4");
                    /* try { // try from 00415668 to 0041566b has its CatchHandler @ 00415ac0 */
  FUN_00414ed4(auStack_140,"the number of windows");
                    /* try { // try from 00415678 to 0041567b has its CatchHandler @ 00415abc */
  FUN_00414ed4(auStack_a0,"");
                    /* try { // try from 00415690 to 00415693 has its CatchHandler @ 00415ab8 */
  FUN_00429268(auStack_3c0,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar3,auStack_3c0);
  FUN_0040f9dc(auStack_3c0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004156dc to 004156df has its CatchHandler @ 00415bd0 */
  FUN_00414ed4(auStack_3c0,"window-size");
                    /* try { // try from 004156e8 to 004156fb has its CatchHandler @ 00415b10 */
  uVar3 = FUN_00410654(param_1,auStack_3c0);
  FUN_00414ed4(auStack_280,"window-size");
                    /* try { // try from 00415708 to 0041570b has its CatchHandler @ 00415b08 */
  FUN_00414ed4(auStack_1e0,&DAT_00447bd9);
                    /* try { // try from 00415718 to 0041571b has its CatchHandler @ 00415b00 */
  FUN_00414ed4(auStack_140,
               "the window size as a percentage of the minimum screen dimension [0.0 - 0.5]");
                    /* try { // try from 00415724 to 00415727 has its CatchHandler @ 00415af8 */
  FUN_00414ed4(auStack_a0,"");
                    /* try { // try from 0041573c to 0041573f has its CatchHandler @ 00415acc */
  FUN_00429268(auStack_320,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar3,auStack_320);
  FUN_0040f9dc(auStack_320);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00415788 to 0041578b has its CatchHandler @ 00415bd0 */
  FUN_00414ed4(auStack_3c0,"passes");
                    /* try { // try from 00415794 to 004157a7 has its CatchHandler @ 00415b54 */
  uVar3 = FUN_00410654(param_1,auStack_3c0);
  FUN_00414ed4(auStack_320,"passes");
                    /* try { // try from 004157b4 to 004157b7 has its CatchHandler @ 00415b4c */
  FUN_00414ed4(auStack_1e0,&DAT_00444f11);
                    /* try { // try from 004157c4 to 004157c7 has its CatchHandler @ 00415b44 */
  FUN_00414ed4(auStack_140,"the number of effect passes (effect dependent)");
                    /* try { // try from 004157d0 to 004157d3 has its CatchHandler @ 00415b3c */
  FUN_00414ed4(auStack_a0,"");
                    /* try { // try from 004157e8 to 004157eb has its CatchHandler @ 00415b18 */
  FUN_00429268(auStack_280,auStack_320,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar3,auStack_280);
  FUN_0040f9dc(auStack_280);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00415834 to 00415837 has its CatchHandler @ 00415bd0 */
  FUN_00414ed4(auStack_3c0,"blur-radius");
                    /* try { // try from 00415840 to 00415853 has its CatchHandler @ 00415b88 */
  uVar3 = FUN_00410654(param_1,auStack_3c0);
  FUN_00414ed4(auStack_320,"blur-radius");
                    /* try { // try from 00415860 to 00415863 has its CatchHandler @ 00415b84 */
  FUN_00414ed4(auStack_280,&DAT_00447bdc);
                    /* try { // try from 00415870 to 00415873 has its CatchHandler @ 00415b7c */
  FUN_00414ed4(auStack_140,"the blur effect radius (in pixels)");
                    /* try { // try from 0041587c to 0041587f has its CatchHandler @ 00415b74 */
  FUN_00414ed4(auStack_a0,"");
                    /* try { // try from 00415894 to 00415897 has its CatchHandler @ 00415b58 */
  FUN_00429268(auStack_1e0,auStack_320,auStack_280,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar3,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004158e0 to 004158e3 has its CatchHandler @ 00415bd0 */
  FUN_00414ed4(auStack_3c0,"separable");
                    /* try { // try from 004158ec to 004158ff has its CatchHandler @ 00415bb0 */
  uVar3 = FUN_00410654(param_1,auStack_3c0);
  FUN_00414ed4(auStack_320,"separable");
                    /* try { // try from 0041590c to 0041590f has its CatchHandler @ 00415bac */
  FUN_00414ed4(auStack_280,"true");
                    /* try { // try from 0041591c to 0041591f has its CatchHandler @ 00415ba8 */
  FUN_00414ed4(auStack_1e0,"use separable convolution for the blur effect");
                    /* try { // try from 0041592c to 0041592f has its CatchHandler @ 00415b9c */
  FUN_00414ed4(auStack_a0,"false,true");
                    /* try { // try from 00415944 to 00415947 has its CatchHandler @ 00415b8c */
  FUN_00429268(auStack_140,auStack_320,auStack_280,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar3,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00415990 to 00415993 has its CatchHandler @ 00415bd0 */
  FUN_00414ed4(auStack_3c0,"shadow-size");
                    /* try { // try from 0041599c to 004159af has its CatchHandler @ 00415bcc */
  uVar3 = FUN_00410654(param_1,auStack_3c0);
  FUN_00414ed4(auStack_320,"shadow-size");
                    /* try { // try from 004159bc to 004159bf has its CatchHandler @ 00415bc8 */
  FUN_00414ed4(auStack_280,&DAT_00446ccf);
                    /* try { // try from 004159cc to 004159cf has its CatchHandler @ 00415bc4 */
  FUN_00414ed4(auStack_1e0,"the size of the shadow (in pixels)");
                    /* try { // try from 004159dc to 004159df has its CatchHandler @ 00415bc0 */
  FUN_00414ed4(auStack_140,"");
                    /* try { // try from 004159f4 to 004159f7 has its CatchHandler @ 00415bb4 */
  FUN_00429268(auStack_a0,auStack_320,auStack_280,auStack_1e0,auStack_140);
  FUN_0040fa1c(uVar3,auStack_a0);
  FUN_0040f9dc(auStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}


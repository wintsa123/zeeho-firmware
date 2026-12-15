// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_004293ac
// address: 0x4293ac
// body: available
// range: 0x4293ac-0x429a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004293ac(undefined8 *param_1,undefined8 param_2,string *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_5a0 [160];
  undefined1 auStack_500 [160];
  undefined1 auStack_460 [160];
  undefined1 auStack_3c0 [160];
  undefined1 auStack_320 [160];
  undefined1 auStack_280 [160];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  *param_1 = &PTR_FUN_00449818;
  param_1[1] = param_2;
  std::__cxx11::string::string((string *)(param_1 + 2),param_3);
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 6;
  param_1[9] = param_1 + 7;
  param_1[10] = param_1 + 7;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  param_1[0xf] = 0;
                    /* try { // try from 0042941c to 0042941f has its CatchHandler @ 00429be0 */
  FUN_00428e8c(auStack_320,"duration");
                    /* try { // try from 00429428 to 0042943b has its CatchHandler @ 00429a98 */
  uVar2 = FUN_00410654(puVar1,auStack_320);
  FUN_00428e8c(auStack_280,"duration");
                    /* try { // try from 00429448 to 0042944b has its CatchHandler @ 00429a90 */
  FUN_00428e8c(auStack_1e0,&DAT_00449976);
                    /* try { // try from 00429458 to 0042945b has its CatchHandler @ 00429a88 */
  FUN_00428e8c(auStack_140,"The duration of each benchmark in seconds");
                    /* try { // try from 00429468 to 0042946b has its CatchHandler @ 00429a80 */
  FUN_00428e8c(auStack_a0,"");
                    /* try { // try from 00429480 to 00429483 has its CatchHandler @ 00429a38 */
  FUN_00429268(auStack_5a0,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_5a0);
  FUN_0040f9dc(auStack_5a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004294cc to 004294cf has its CatchHandler @ 00429be0 */
  FUN_00428e8c(auStack_320,"vertex-precision");
                    /* try { // try from 004294d8 to 004294eb has its CatchHandler @ 00429ab0 */
  uVar2 = FUN_00410654(puVar1,auStack_320);
  FUN_00428e8c(auStack_280,"vertex-precision");
                    /* try { // try from 004294f8 to 004294fb has its CatchHandler @ 00429aac */
  FUN_00428e8c(auStack_1e0,"default,default,default,default");
                    /* try { // try from 00429508 to 0042950b has its CatchHandler @ 00429aa8 */
  FUN_00428e8c(auStack_140,
               "The precision values for the vertex shader (\"int,float,sampler2d,samplercube\")");
                    /* try { // try from 00429514 to 00429517 has its CatchHandler @ 00429aa4 */
  FUN_00428e8c(auStack_a0,"");
                    /* try { // try from 0042952c to 0042952f has its CatchHandler @ 00429aa0 */
  FUN_00429268(auStack_500,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_500);
  FUN_0040f9dc(auStack_500);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00429578 to 0042957b has its CatchHandler @ 00429be0 */
  FUN_00428e8c(auStack_320,"fragment-precision");
                    /* try { // try from 00429584 to 00429597 has its CatchHandler @ 00429ac4 */
  uVar2 = FUN_00410654(puVar1,auStack_320);
  FUN_00428e8c(auStack_280,"fragment-precision");
                    /* try { // try from 004295a0 to 004295a3 has its CatchHandler @ 00429ac0 */
  FUN_00428e8c(auStack_1e0,"default,default,default,default");
                    /* try { // try from 004295b0 to 004295b3 has its CatchHandler @ 00429abc */
  FUN_00428e8c(auStack_140,
               "The precision values for the fragment shader (\"int,float,sampler2d,samplercube\")")
  ;
                    /* try { // try from 004295bc to 004295bf has its CatchHandler @ 00429ab8 */
  FUN_00428e8c(auStack_a0,"");
                    /* try { // try from 004295d4 to 004295d7 has its CatchHandler @ 00429ab4 */
  FUN_00429268(auStack_460,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_460);
  FUN_0040f9dc(auStack_460);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00429620 to 00429623 has its CatchHandler @ 00429be0 */
  FUN_00428e8c(auStack_320,"show-fps");
                    /* try { // try from 0042962c to 0042963f has its CatchHandler @ 00429ad8 */
  uVar2 = FUN_00410654(puVar1,auStack_320);
  FUN_00428e8c(auStack_280,"show-fps");
                    /* try { // try from 0042964c to 0042964f has its CatchHandler @ 00429ad4 */
  FUN_00428e8c(auStack_1e0,"false");
                    /* try { // try from 0042965c to 0042965f has its CatchHandler @ 00429ad0 */
  FUN_00428e8c(auStack_140,"Show live FPS counter");
                    /* try { // try from 0042966c to 0042966f has its CatchHandler @ 00429acc */
  FUN_00428e8c(auStack_a0,"false,true");
                    /* try { // try from 00429684 to 00429687 has its CatchHandler @ 00429ac8 */
  FUN_00429268(auStack_3c0,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_3c0);
  FUN_0040f9dc(auStack_3c0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004296d0 to 004296d3 has its CatchHandler @ 00429be0 */
  FUN_00428e8c(auStack_3c0,"fps-pos");
                    /* try { // try from 004296dc to 004296ef has its CatchHandler @ 00429b1c */
  uVar2 = FUN_00410654(puVar1,auStack_3c0);
  FUN_00428e8c(auStack_280,"fps-pos");
                    /* try { // try from 004296fc to 004296ff has its CatchHandler @ 00429b14 */
  FUN_00428e8c(auStack_1e0,&DAT_00449a9f);
                    /* try { // try from 0042970c to 0042970f has its CatchHandler @ 00429b0c */
  FUN_00428e8c(auStack_140,"The position on screen where to show FPS");
                    /* try { // try from 00429718 to 0042971b has its CatchHandler @ 00429b04 */
  FUN_00428e8c(auStack_a0,"");
                    /* try { // try from 00429730 to 00429733 has its CatchHandler @ 00429adc */
  FUN_00429268(auStack_320,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_320);
  FUN_0040f9dc(auStack_320);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0042977c to 0042977f has its CatchHandler @ 00429be0 */
  FUN_00428e8c(auStack_3c0,"fps-size");
                    /* try { // try from 00429788 to 0042979b has its CatchHandler @ 00429b64 */
  uVar2 = FUN_00410654(puVar1,auStack_3c0);
  FUN_00428e8c(auStack_320,"fps-size");
                    /* try { // try from 004297a8 to 004297ab has its CatchHandler @ 00429b5c */
  FUN_00428e8c(auStack_1e0,&DAT_00449ad2);
                    /* try { // try from 004297b8 to 004297bb has its CatchHandler @ 00429b54 */
  FUN_00428e8c(auStack_140,"The width of each glyph for the FPS");
                    /* try { // try from 004297c8 to 004297cb has its CatchHandler @ 00429b4c */
  FUN_00428e8c(auStack_a0,"");
                    /* try { // try from 004297e0 to 004297e3 has its CatchHandler @ 00429b28 */
  FUN_00429268(auStack_280,auStack_320,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_280);
  FUN_0040f9dc(auStack_280);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0042982c to 0042982f has its CatchHandler @ 00429be0 */
  FUN_00428e8c(auStack_3c0,"title");
                    /* try { // try from 00429838 to 0042984b has its CatchHandler @ 00429b98 */
  uVar2 = FUN_00410654(puVar1,auStack_3c0);
  FUN_00428e8c(auStack_320,"title");
                    /* try { // try from 00429854 to 00429857 has its CatchHandler @ 00429b94 */
  FUN_00428e8c(auStack_280,"");
                    /* try { // try from 00429864 to 00429867 has its CatchHandler @ 00429b8c */
  FUN_00428e8c(auStack_140,"The scene title to show");
                    /* try { // try from 00429870 to 00429873 has its CatchHandler @ 00429b84 */
  FUN_00428e8c(auStack_a0,"");
                    /* try { // try from 00429888 to 0042988b has its CatchHandler @ 00429b68 */
  FUN_00429268(auStack_1e0,auStack_320,auStack_280,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004298d4 to 004298d7 has its CatchHandler @ 00429be0 */
  FUN_00428e8c(auStack_3c0,"title-pos");
                    /* try { // try from 004298e0 to 004298f3 has its CatchHandler @ 00429bc0 */
  uVar2 = FUN_00410654(puVar1,auStack_3c0);
  FUN_00428e8c(auStack_320,"title-pos");
                    /* try { // try from 00429900 to 00429903 has its CatchHandler @ 00429bbc */
  FUN_00428e8c(auStack_280,"-0.7,-1.0");
                    /* try { // try from 00429910 to 00429913 has its CatchHandler @ 00429bb8 */
  FUN_00428e8c(auStack_1e0,"The position on screen where to show the title");
                    /* try { // try from 0042991c to 0042991f has its CatchHandler @ 00429bb0 */
  FUN_00428e8c(auStack_a0,"");
                    /* try { // try from 00429934 to 00429937 has its CatchHandler @ 00429b9c */
  FUN_00429268(auStack_140,auStack_320,auStack_280,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00429980 to 00429983 has its CatchHandler @ 00429be0 */
  FUN_00428e8c(auStack_3c0,"title-size");
                    /* try { // try from 0042998c to 0042999f has its CatchHandler @ 00429bdc */
  uVar2 = FUN_00410654(puVar1,auStack_3c0);
  FUN_00428e8c(auStack_320,"title-size");
                    /* try { // try from 004299a8 to 004299ab has its CatchHandler @ 00429bd8 */
  FUN_00428e8c(auStack_280,&DAT_00449ad2);
                    /* try { // try from 004299b8 to 004299bb has its CatchHandler @ 00429bd4 */
  FUN_00428e8c(auStack_1e0,"The width of each glyph in the title");
                    /* try { // try from 004299c4 to 004299c7 has its CatchHandler @ 00429bd0 */
  FUN_00428e8c(auStack_140,"");
                    /* try { // try from 004299dc to 004299df has its CatchHandler @ 00429bc4 */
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


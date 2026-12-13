// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_004193c4
// address: 0x4193c4
// body: available
// range: 0x4193c4-0x419843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004193c4(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_3c0 [160];
  undefined1 auStack_320 [160];
  undefined1 auStack_280 [160];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_00419340(auStack_a0,"function");
                    /* try { // try from 00419404 to 00419407 has its CatchHandler @ 00419844 */
  FUN_0041a288(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  puVar2 = param_1 + 6;
  *param_1 = &PTR_FUN_00447ff0;
                    /* try { // try from 0041942c to 0041942f has its CatchHandler @ 004199b4 */
  FUN_00419340(auStack_320,"fragment-steps");
                    /* try { // try from 00419438 to 0041944b has its CatchHandler @ 004198a8 */
  uVar1 = FUN_00410654(puVar2,auStack_320);
  FUN_00419340(auStack_280,"fragment-steps");
                    /* try { // try from 00419458 to 0041945b has its CatchHandler @ 004198a0 */
  FUN_00419340(auStack_1e0,&DAT_00444f11);
                    /* try { // try from 00419468 to 0041946b has its CatchHandler @ 00419898 */
  FUN_00419340(auStack_140,"The number of computational steps in the fragment shader");
                    /* try { // try from 00419478 to 0041947b has its CatchHandler @ 00419890 */
  FUN_00419340(auStack_a0,"");
                    /* try { // try from 00419490 to 00419493 has its CatchHandler @ 00419858 */
  FUN_00429268(auStack_3c0,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_3c0);
  FUN_0040f9dc(auStack_3c0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004194dc to 004194df has its CatchHandler @ 004199b4 */
  FUN_00419340(auStack_3c0,"fragment-function");
                    /* try { // try from 004194e8 to 004194fb has its CatchHandler @ 004198f4 */
  uVar1 = FUN_00410654(puVar2,auStack_3c0);
  FUN_00419340(auStack_280,"fragment-function");
                    /* try { // try from 00419508 to 0041950b has its CatchHandler @ 004198ec */
  FUN_00419340(auStack_1e0,"true");
                    /* try { // try from 00419518 to 0041951b has its CatchHandler @ 004198e4 */
  FUN_00419340(auStack_140,"Whether each computational step includes a function call");
                    /* try { // try from 00419528 to 0041952b has its CatchHandler @ 004198dc */
  FUN_00419340(auStack_a0,"false,true");
                    /* try { // try from 00419540 to 00419543 has its CatchHandler @ 004198b0 */
  FUN_00429268(auStack_320,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_320);
  FUN_0040f9dc(auStack_320);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041958c to 0041958f has its CatchHandler @ 004199b4 */
  FUN_00419340(auStack_3c0,"vertex-steps");
                    /* try { // try from 00419598 to 004195ab has its CatchHandler @ 00419938 */
  uVar1 = FUN_00410654(puVar2,auStack_3c0);
  FUN_00419340(auStack_320,"vertex-steps");
                    /* try { // try from 004195b4 to 004195b7 has its CatchHandler @ 0041992c */
  FUN_00419340(auStack_1e0,&DAT_00444f11);
                    /* try { // try from 004195c4 to 004195c7 has its CatchHandler @ 00419924 */
  FUN_00419340(auStack_140,"The number of computational steps in the vertex shader");
                    /* try { // try from 004195d0 to 004195d3 has its CatchHandler @ 0041991c */
  FUN_00419340(auStack_a0,"");
                    /* try { // try from 004195e8 to 004195eb has its CatchHandler @ 004198fc */
  FUN_00429268(auStack_280,auStack_320,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_280);
  FUN_0040f9dc(auStack_280);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00419634 to 00419637 has its CatchHandler @ 004199b4 */
  FUN_00419340(auStack_3c0,"vertex-function");
                    /* try { // try from 00419640 to 00419653 has its CatchHandler @ 0041996c */
  uVar1 = FUN_00410654(puVar2,auStack_3c0);
  FUN_00419340(auStack_320,"vertex-function");
                    /* try { // try from 0041965c to 0041965f has its CatchHandler @ 00419968 */
  FUN_00419340(auStack_280,"true");
                    /* try { // try from 0041966c to 0041966f has its CatchHandler @ 00419960 */
  FUN_00419340(auStack_140,"Whether each computational step includes an if-else clause");
                    /* try { // try from 00419678 to 0041967b has its CatchHandler @ 00419958 */
  FUN_00419340(auStack_a0,"false,true");
                    /* try { // try from 00419690 to 00419693 has its CatchHandler @ 0041993c */
  FUN_00429268(auStack_1e0,auStack_320,auStack_280,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004196dc to 004196df has its CatchHandler @ 004199b4 */
  FUN_00419340(auStack_3c0,"vertex-complexity");
                    /* try { // try from 004196e8 to 004196fb has its CatchHandler @ 00419994 */
  uVar1 = FUN_00410654(puVar2,auStack_3c0);
  FUN_00419340(auStack_320,"vertex-complexity");
                    /* try { // try from 00419708 to 0041970b has its CatchHandler @ 00419990 */
  FUN_00419340(auStack_280,"low");
                    /* try { // try from 00419718 to 0041971b has its CatchHandler @ 0041998c */
  FUN_00419340(auStack_1e0,"The complexity of each computational step in the vertex shader");
                    /* try { // try from 00419728 to 0041972b has its CatchHandler @ 00419984 */
  FUN_00419340(auStack_a0,"low,medium");
                    /* try { // try from 00419740 to 00419743 has its CatchHandler @ 00419970 */
  FUN_00429268(auStack_140,auStack_320,auStack_280,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041978c to 0041978f has its CatchHandler @ 004199b4 */
  FUN_00419340(auStack_3c0,"fragment-complexity");
                    /* try { // try from 00419798 to 004197ab has its CatchHandler @ 004199b0 */
  uVar1 = FUN_00410654(puVar2,auStack_3c0);
  FUN_00419340(auStack_320,"fragment-complexity");
                    /* try { // try from 004197b4 to 004197b7 has its CatchHandler @ 004199ac */
  FUN_00419340(auStack_280,"low");
                    /* try { // try from 004197c4 to 004197c7 has its CatchHandler @ 004199a8 */
  FUN_00419340(auStack_1e0,"The complexity of each computational step in the fragment shader");
                    /* try { // try from 004197d0 to 004197d3 has its CatchHandler @ 004199a4 */
  FUN_00419340(auStack_140,"low,medium");
                    /* try { // try from 004197e8 to 004197eb has its CatchHandler @ 00419998 */
  FUN_00429268(auStack_a0,auStack_320,auStack_280,auStack_1e0,auStack_140);
  FUN_0040fa1c(uVar1,auStack_a0);
  FUN_0040f9dc(auStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}


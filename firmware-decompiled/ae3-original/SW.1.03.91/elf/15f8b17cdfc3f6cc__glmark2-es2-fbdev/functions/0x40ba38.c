// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0040ba38
// address: 0x40ba38
// body: available
// range: 0x40ba38-0x40bef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040ba38(undefined8 param_1)

{
  undefined1 auStack_20 [32];
  
  FUN_0040b5f4(auStack_20,"build:use-vbo=false");
                    /* try { // try from 0040ba60 to 0040ba63 has its CatchHandler @ 0040bef8 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"build:use-vbo=true");
                    /* try { // try from 0040ba84 to 0040ba87 has its CatchHandler @ 0040bf0c */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"texture:texture-filter=nearest");
                    /* try { // try from 0040baa8 to 0040baab has its CatchHandler @ 0040bf10 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"texture:texture-filter=linear");
                    /* try { // try from 0040bacc to 0040bacf has its CatchHandler @ 0040bf14 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"texture:texture-filter=mipmap");
                    /* try { // try from 0040baf0 to 0040baf3 has its CatchHandler @ 0040bf18 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"shading:shading=gouraud");
                    /* try { // try from 0040bb14 to 0040bb17 has its CatchHandler @ 0040bf1c */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"shading:shading=blinn-phong-inf");
                    /* try { // try from 0040bb38 to 0040bb3b has its CatchHandler @ 0040bf20 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"shading:shading=phong");
                    /* try { // try from 0040bb5c to 0040bb5f has its CatchHandler @ 0040bf24 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"shading:shading=cel");
                    /* try { // try from 0040bb80 to 0040bb83 has its CatchHandler @ 0040bf28 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"bump:bump-render=high-poly");
                    /* try { // try from 0040bba4 to 0040bba7 has its CatchHandler @ 0040bf2c */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"bump:bump-render=normals");
                    /* try { // try from 0040bbc8 to 0040bbcb has its CatchHandler @ 0040bf30 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"bump:bump-render=height");
                    /* try { // try from 0040bbec to 0040bbef has its CatchHandler @ 0040bf34 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"effect2d:kernel=0,1,0;1,-4,1;0,1,0;");
                    /* try { // try from 0040bc10 to 0040bc13 has its CatchHandler @ 0040bf38 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"effect2d:kernel=1,1,1,1,1;1,1,1,1,1;1,1,1,1,1;");
                    /* try { // try from 0040bc34 to 0040bc37 has its CatchHandler @ 0040bf3c */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"pulsar:quads=5:texture=false:light=false");
                    /* try { // try from 0040bc58 to 0040bc5b has its CatchHandler @ 0040bf40 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"desktop:windows=4:effect=blur:blur-radius=5:passes=1:separable=true");
                    /* try { // try from 0040bc7c to 0040bc7f has its CatchHandler @ 0040bf44 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"desktop:windows=4:effect=shadow");
                    /* try { // try from 0040bca0 to 0040bca3 has its CatchHandler @ 0040bf48 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,
               "buffer:update-fraction=0.5:update-dispersion=0.9:columns=200:update-method=map:interleave=false"
              );
                    /* try { // try from 0040bcc4 to 0040bcc7 has its CatchHandler @ 0040bf4c */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,
               "buffer:update-fraction=0.5:update-dispersion=0.9:columns=200:update-method=subdata:interleave=false"
              );
                    /* try { // try from 0040bce8 to 0040bceb has its CatchHandler @ 0040bf50 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,
               "buffer:update-fraction=0.5:update-dispersion=0.9:columns=200:update-method=map:interleave=true"
              );
                    /* try { // try from 0040bd0c to 0040bd0f has its CatchHandler @ 0040bf54 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"ideas:speed=duration");
                    /* try { // try from 0040bd30 to 0040bd33 has its CatchHandler @ 0040bf58 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"jellyfish");
                    /* try { // try from 0040bd54 to 0040bd57 has its CatchHandler @ 0040bf5c */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"terrain");
                    /* try { // try from 0040bd78 to 0040bd7b has its CatchHandler @ 0040bf60 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"shadow");
                    /* try { // try from 0040bd9c to 0040bd9f has its CatchHandler @ 0040bf64 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"refract");
                    /* try { // try from 0040bdc0 to 0040bdc3 has its CatchHandler @ 0040bf68 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"conditionals:vertex-steps=0:fragment-steps=0");
                    /* try { // try from 0040bde4 to 0040bde7 has its CatchHandler @ 0040bf6c */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"conditionals:vertex-steps=0:fragment-steps=5");
                    /* try { // try from 0040be08 to 0040be0b has its CatchHandler @ 0040bf70 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"conditionals:vertex-steps=5:fragment-steps=0");
                    /* try { // try from 0040be2c to 0040be2f has its CatchHandler @ 0040bf74 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"function:fragment-steps=5:fragment-complexity=low");
                    /* try { // try from 0040be50 to 0040be53 has its CatchHandler @ 0040bf78 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"function:fragment-steps=5:fragment-complexity=medium");
                    /* try { // try from 0040be74 to 0040be77 has its CatchHandler @ 0040bf7c */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"loop:vertex-steps=5:fragment-steps=5:fragment-loop=false");
                    /* try { // try from 0040be98 to 0040be9b has its CatchHandler @ 0040bf80 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"loop:vertex-steps=5:fragment-steps=5:fragment-uniform=false");
                    /* try { // try from 0040bebc to 0040bebf has its CatchHandler @ 0040bf84 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_0040b5f4(auStack_20,"loop:vertex-steps=5:fragment-steps=5:fragment-uniform=true");
                    /* try { // try from 0040bee0 to 0040bee3 has its CatchHandler @ 0040bf88 */
  FUN_0040b5a8(param_1,auStack_20);
  std::__cxx11::string::_M_dispose();
  return;
}


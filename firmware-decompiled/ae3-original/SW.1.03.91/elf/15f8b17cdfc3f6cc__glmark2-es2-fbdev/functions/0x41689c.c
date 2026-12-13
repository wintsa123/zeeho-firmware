// 功能：功能未能确认；可见对 glGenTextures、glBindTexture 的调用。
// rea decompile_all
// name: FUN_0041689c
// address: 0x41689c
// body: available
// range: 0x41689c-0x416ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041689c(long param_1)

{
  int iVar1;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined1 auStack_380 [32];
  undefined1 auStack_360 [32];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  glGenTextures(1,param_1 + 0x20);
  glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x20));
  glTexParameteri(0xde1,0x2801,0x2601);
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,0x812f);
  glGenFramebuffers(1,param_1 + 0x24);
  glBindFramebuffer(0x8d40,*(undefined4 *)(param_1 + 0x24));
  if ((*(float *)(param_1 + 0x10) != 0.0) && (*(float *)(param_1 + 0x14) != 0.0)) {
    glTexImage2D(0xde1,0,0x1908,(int)*(float *)(param_1 + 0x10),(int)*(float *)(param_1 + 0x14),0,
                 0x1908,0x1401,0);
    glFramebufferTexture2D(0x8d40,0x8ce0,0xde1,*(undefined4 *)(param_1 + 0x20),0);
    iVar1 = glCheckFramebufferStatus(0x8d40);
    if (iVar1 != 0x8cd5) {
      FUN_004411f0("RenderObject::init: glCheckFramebufferStatus failed (0x%x)\n",iVar1);
    }
  }
  glBindFramebuffer(0x8d40,0);
  if (DAT_0046d120 == 0) {
    FUN_00414ed4(asStack_1a0,"/usr/share/glmark2/shaders/desktop.vert");
                    /* try { // try from 004169d8 to 004169db has its CatchHandler @ 00416ab4 */
    FUN_0040f73c(asStack_340,asStack_1a0,2);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 004169f0 to 004169f3 has its CatchHandler @ 00416b30 */
    FUN_00414ed4(auStack_360,"/usr/share/glmark2/shaders/desktop.frag");
                    /* try { // try from 00416a00 to 00416a03 has its CatchHandler @ 00416ac8 */
    FUN_0040f73c(asStack_1a0,auStack_360,2);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00416a14 to 00416a17 has its CatchHandler @ 00416b28 */
    FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 00416a20 to 00416a23 has its CatchHandler @ 00416b20 */
    FUN_00443ba8(auStack_3a0,asStack_1a0);
                    /* try { // try from 00416a30 to 00416a33 has its CatchHandler @ 00416b18 */
    FUN_00414ed4(auStack_380,&DAT_004453bb);
                    /* try { // try from 00416a3c to 00416a3f has its CatchHandler @ 00416b10 */
    FUN_00414ed4(auStack_360,&DAT_004453bb);
                    /* try { // try from 00416a54 to 00416a57 has its CatchHandler @ 00416ae0 */
    FUN_00429170(&DAT_0046d0a8,auStack_3c0,auStack_3a0,auStack_380,auStack_360);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::stringstream::~stringstream(asStack_1a0);
    std::__cxx11::stringstream::~stringstream(asStack_340);
  }
  *(undefined1 *)(param_1 + 0x2c) = 1;
  DAT_0046d120 = DAT_0046d120 + 1;
  return;
}


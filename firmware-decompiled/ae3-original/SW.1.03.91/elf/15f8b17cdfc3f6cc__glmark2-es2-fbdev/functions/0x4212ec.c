// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、glGetIntegerv 的调用。
// rea decompile_all
// name: FUN_004212ec
// address: 0x4212ec
// body: available
// range: 0x4212ec-0x421667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_004212ec(long param_1,uint param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined1 auStack_380 [32];
  uint local_360 [8];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (((DAT_0046d830 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 00421338 to 0042133b has its CatchHandler @ 00421668 */
    FUN_0042113c(&DAT_0046d838,"/usr/share/glmark2/shaders/depth.vert");
    __cxa_guard_release(&DAT_0046d830);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d838,&DAT_0046c760);
  }
  if (((DAT_0046d858 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 00421380 to 00421383 has its CatchHandler @ 00421680 */
    FUN_0042113c(&DAT_0046d860,"/usr/share/glmark2/shaders/depth.frag");
    __cxa_guard_release(&DAT_0046d858);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d860,&DAT_0046c760);
  }
  FUN_0040f73c(asStack_340,&DAT_0046d838,2);
                    /* try { // try from 004213c4 to 004213c7 has its CatchHandler @ 004216e8 */
  FUN_0040f73c(asStack_1a0,&DAT_0046d860,2);
                    /* try { // try from 004213d0 to 004213d3 has its CatchHandler @ 004216e0 */
  FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 004213dc to 004213df has its CatchHandler @ 004216d8 */
  FUN_00443ba8(auStack_3a0,asStack_1a0);
                    /* try { // try from 004213ec to 004213ef has its CatchHandler @ 004216d0 */
  FUN_0042113c(auStack_380,&DAT_004453bb);
                    /* try { // try from 004213f8 to 004213fb has its CatchHandler @ 004216c8 */
  FUN_0042113c(local_360,&DAT_004453bb);
                    /* try { // try from 00421410 to 00421413 has its CatchHandler @ 00421690 */
  cVar1 = FUN_00429170(param_1,auStack_3c0,auStack_3a0,auStack_380,local_360);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 0x78) = param_2;
    *(uint *)(param_1 + 0x7c) = param_3;
    *(uint *)(param_1 + 0x80) = param_2 << 1;
    *(uint *)(param_1 + 0x84) = param_3 << 1;
    local_360[0] = 0;
                    /* try { // try from 0042148c to 00421663 has its CatchHandler @ 004216e0 */
    glGetIntegerv(0xd33,local_360);
    if ((local_360[0] < *(uint *)(param_1 + 0x80)) || (local_360[0] < *(uint *)(param_1 + 0x84))) {
      *(uint *)(param_1 + 0x80) = local_360[0];
      *(int *)(param_1 + 0x84) = (int)((float)local_360[0] / ((float)param_2 / (float)param_3));
      FUN_00441140("DistanceRenderTarget::setup: original texture size (%u x %u), clamped to (%u x %u)\n"
                   ,*(int *)(param_1 + 0x78) << 1,*(int *)(param_1 + 0x7c) << 1);
    }
    glGenTextures(2,param_1 + 0x88);
    glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x88));
    glTexParameteri(0xde1,0x2801,0x2600);
    glTexParameteri(0xde1,0x2800,0x2600);
    glTexParameteri(0xde1,0x2802,0x812f);
    glTexParameteri(0xde1,0x2803,0x812f);
    glTexImage2D(0xde1,0,0x1902,*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),0,
                 0x1902,0x1405,0);
    glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x8c));
    glTexParameteri(0xde1,0x2801,0x2703);
    glTexParameteri(0xde1,0x2800,0x2601);
    glTexParameteri(0xde1,0x2802,0x812f);
    glTexParameteri(0xde1,0x2803,0x812f);
    glTexImage2D(0xde1,0,0x1908,*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),0,
                 0x1908,0x1401,0);
    glGenerateMipmap(0xde1);
    glBindTexture(0xde1,0);
    glGenFramebuffers(1,param_1 + 0x90);
    glBindFramebuffer(0x8d40,*(undefined4 *)(param_1 + 0x90));
    glFramebufferTexture2D(0x8d40,0x8d00,0xde1,*(undefined4 *)(param_1 + 0x88),0);
    glFramebufferTexture2D(0x8d40,0x8ce0,0xde1,*(undefined4 *)(param_1 + 0x8c),0);
    iVar2 = glCheckFramebufferStatus(0x8d40);
    if (iVar2 == 0x8cd5) {
      glBindFramebuffer(0x8d40,0);
      goto LAB_00421440;
    }
    FUN_004411f0("DistanceRenderTarget::setup: glCheckFramebufferStatus failed (0x%x)\n",iVar2);
  }
  cVar1 = '\0';
LAB_00421440:
  std::__cxx11::stringstream::~stringstream(asStack_1a0);
  std::__cxx11::stringstream::~stringstream(asStack_340);
  return cVar1;
}


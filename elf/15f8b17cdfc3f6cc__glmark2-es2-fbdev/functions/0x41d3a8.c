// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、glGenBuffers 的调用。
// rea decompile_all
// name: FUN_0041d3a8
// address: 0x41d3a8
// body: available
// range: 0x41d3a8-0x41d9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0041d898 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

byte FUN_0041d3a8(long param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ostream *this;
  int iVar8;
  int *piVar9;
  float fVar10;
  undefined1 auStack_528 [32];
  string asStack_508 [32];
  string asStack_4e8 [32];
  stringstream asStack_4c8 [16];
  long local_4b8;
  undefined8 auStack_4a8 [45];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (((DAT_0046d670 & 1) == 0) && (__cxa_guard_acquire(), (int)param_1 != 0)) {
                    /* try { // try from 0041d3ec to 0041d3ef has its CatchHandler @ 0041d9e0 */
    FUN_0041c3f0(&DAT_0046d678,"/usr/share/glmark2/models/jellyfish.jobj");
    __cxa_guard_release(&DAT_0046d670);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d678,&DAT_0046c760);
  }
  cVar1 = FUN_0041ca34(param_1,&DAT_0046d678);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar8 = (int)*(undefined8 *)(param_1 + 0xc0) - (int)*(undefined8 *)(param_1 + 0xb8);
  iVar3 = (int)*(undefined8 *)(param_1 + 0xd8) - (int)*(undefined8 *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(int *)(param_1 + 0x134) = iVar8;
  *(int *)(param_1 + 0x138) = iVar8;
  *(int *)(param_1 + 0x13c) = iVar3;
  iVar3 = iVar3 + iVar8;
  *(int *)(param_1 + 0x140) = iVar3;
  iVar8 = (int)*(undefined8 *)(param_1 + 0xf0) - (int)*(undefined8 *)(param_1 + 0xe8);
  iVar3 = iVar3 + iVar8;
  *(int *)(param_1 + 0x144) = iVar8;
  *(int *)(param_1 + 0x148) = iVar3;
  iVar8 = (int)*(undefined8 *)(param_1 + 0x108) - (int)*(undefined8 *)(param_1 + 0x100);
  *(int *)(param_1 + 0x14c) = iVar8;
  *(int *)(param_1 + 0x150) = iVar3 + iVar8;
  uVar5 = FUN_00443fe4();
  *(undefined4 *)(param_1 + 0x31c) = 0;
  *(double *)(param_1 + 0x328) = (double)uVar5 / 1000.0;
  fVar10 = (float)((double)((ulong)(long)((double)uVar5 / 1000.0) % 100000000) / 1000.0);
  *(float *)(param_1 + 800) = fVar10;
  *(uint *)(param_1 + 0x1e0) = ((uint)(long)(fVar10 * 30.0) & 0x1f) + 1;
  uVar4 = FUN_0041d000(param_1);
  if ((uVar4 & 0xff) == 0) {
    return 0;
  }
  if (((DAT_0046d698 & 1) == 0) && (__cxa_guard_acquire(), uVar4 != 0)) {
                    /* try { // try from 0041d528 to 0041d52b has its CatchHandler @ 0041d9f8 */
    FUN_0041c3f0(&DAT_0046d6a0,"/usr/share/glmark2/shaders/jellyfish.vert");
    __cxa_guard_release(&DAT_0046d698);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d6a0,&DAT_0046c760);
  }
  if (((DAT_0046d6c0 & 1) == 0) && (__cxa_guard_acquire(), uVar4 != 0)) {
                    /* try { // try from 0041d574 to 0041d577 has its CatchHandler @ 0041da08 */
    FUN_0041c3f0(&DAT_0046d6c8,"/usr/share/glmark2/shaders/jellyfish.frag");
    __cxa_guard_release(&DAT_0046d6c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d6c8,&DAT_0046c760);
  }
  FUN_0040f73c(asStack_340,&DAT_0046d6a0,2);
                    /* try { // try from 0041d5b8 to 0041d5bb has its CatchHandler @ 0041dad0 */
  FUN_0040f73c(asStack_1a0,&DAT_0046d6c8,2);
  lVar7 = param_1 + 0x218;
                    /* try { // try from 0041d5c8 to 0041d5cb has its CatchHandler @ 0041dac8 */
  FUN_00443ba8(auStack_528,asStack_340);
                    /* try { // try from 0041d5d4 to 0041d5d7 has its CatchHandler @ 0041da60 */
  FUN_00443ba8(asStack_508,asStack_1a0);
                    /* try { // try from 0041d5e4 to 0041d5e7 has its CatchHandler @ 0041da58 */
  FUN_0041c3f0(asStack_4e8,&DAT_004453bb);
                    /* try { // try from 0041d5f0 to 0041d5f3 has its CatchHandler @ 0041da50 */
  FUN_0041c3f0(asStack_4c8,&DAT_004453bb);
                    /* try { // try from 0041d608 to 0041d60b has its CatchHandler @ 0041da18 */
  cVar1 = FUN_00429170(lVar7,auStack_528,asStack_508,asStack_4e8,asStack_4c8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (cVar1 != '\0') {
                    /* try { // try from 0041d658 to 0041d65b has its CatchHandler @ 0041dac8 */
    FUN_0041c3f0(asStack_4c8,"aVertexPosition");
                    /* try { // try from 0041d664 to 0041d667 has its CatchHandler @ 0041da68 */
    lVar6 = FUN_0044230c(lVar7,asStack_4c8);
    *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(lVar6 + 4);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041d684 to 0041d687 has its CatchHandler @ 0041dac8 */
    FUN_0041c3f0(asStack_4c8,"aVertexNormal");
                    /* try { // try from 0041d690 to 0041d693 has its CatchHandler @ 0041da74 */
    lVar6 = FUN_0044230c(lVar7,asStack_4c8);
    *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(lVar6 + 4);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041d6b0 to 0041d6b3 has its CatchHandler @ 0041dac8 */
    FUN_0041c3f0(asStack_4c8,"aVertexColor");
                    /* try { // try from 0041d6bc to 0041d6bf has its CatchHandler @ 0041da78 */
    lVar6 = FUN_0044230c(lVar7,asStack_4c8);
    *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(lVar6 + 4);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041d6dc to 0041d6df has its CatchHandler @ 0041dac8 */
    FUN_0041c3f0(asStack_4c8,"aTextureCoord");
                    /* try { // try from 0041d6e8 to 0041d6eb has its CatchHandler @ 0041da7c */
    lVar7 = FUN_0044230c(lVar7,asStack_4c8);
    *(undefined4 *)(param_1 + 0x29c) = *(undefined4 *)(lVar7 + 4);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041d704 to 0041d7bf has its CatchHandler @ 0041dac8 */
    glGenBuffers(2,param_1 + 0x154);
    glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x154));
    glBufferData(0x8892,*(undefined4 *)(param_1 + 0x150),0,0x88e4);
    glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x134),
                    *(undefined8 *)(param_1 + 0xb8));
    glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(param_1 + 0x13c),
                    *(undefined8 *)(param_1 + 0xd0));
    glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0x140),*(undefined4 *)(param_1 + 0x144),
                    *(undefined8 *)(param_1 + 0xe8));
    glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0x14c),
                    *(undefined8 *)(param_1 + 0x100));
    glBindBuffer(0x8893,*(undefined4 *)(param_1 + 0x158));
    glBufferData(0x8893,*(long *)(param_1 + 0x120) - *(long *)(param_1 + 0x118),
                 *(long *)(param_1 + 0x118),0x88e4);
    glBindBuffer(0x8892,0);
    glBindBuffer(0x8893,0);
    FUN_0041c3f0(asStack_4c8,"jellyfish256");
                    /* try { // try from 0041d7d4 to 0041d7d7 has its CatchHandler @ 0041da80 */
    uVar4 = FUN_0042b014(asStack_4c8,param_1 + 0x15c,0x2601,0x2601,0);
    std::__cxx11::string::_M_dispose();
    if (((uVar4 & 0xff) != 0) && (*(int *)(param_1 + 0x15c) != 0)) {
      glBindTexture(0xde1,0);
      if (((DAT_0046d6e8 & 1) == 0) && (__cxa_guard_acquire(), uVar4 != 0)) {
                    /* try { // try from 0041d834 to 0041d837 has its CatchHandler @ 0041da84 */
        FUN_0041c3f0(&DAT_0046d6f0,"jellyfish-caustics-");
        __cxa_guard_release(&DAT_0046d6e8);
        __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d6f0,&DAT_0046c760);
      }
      piVar9 = (int *)(param_1 + 0x160);
      uVar4 = 1;
      do {
                    /* try { // try from 0041d874 to 0041d877 has its CatchHandler @ 0041dac8 */
        std::__cxx11::stringstream::stringstream(asStack_4c8,0x18);
        lVar7 = *(long *)(local_4b8 + -0x18);
        *(undefined8 *)((long)auStack_4a8 + lVar7) = 2;
                    /* try { // try from 0041d898 to 0041d8af has its CatchHandler @ 0041dac0 */
        this = std::operator<<(lVar7,0x30);
        std::ostream::operator<<(this,uVar4);
        std::__cxx11::string::string(asStack_508,(string *)&DAT_0046d6f0);
                    /* try { // try from 0041d8b8 to 0041d8bb has its CatchHandler @ 0041dab8 */
        std::__cxx11::stringbuf::str();
                    /* try { // try from 0041d8c4 to 0041d8c7 has its CatchHandler @ 0041da98 */
        std::__cxx11::string::operator+=(asStack_508,asStack_4e8);
        std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041d8e4 to 0041d94f has its CatchHandler @ 0041dab8 */
        bVar2 = FUN_0042b014(asStack_508,piVar9,0x2601,0x2601,0);
        if ((bVar2 == 0) || (*piVar9 == 0)) {
          FUN_004411f0("Caustics texture[%u] set up failed!!!\n",uVar4);
          std::__cxx11::string::_M_dispose();
          std::__cxx11::stringstream::~stringstream(asStack_4c8);
          goto LAB_0041d634;
        }
        glTexParameteri(0xde1,0x2802,0x2901);
        glTexParameteri(0xde1,0x2803,0x2901);
        glBindTexture(0xde1,0);
        std::__cxx11::string::_M_dispose();
        uVar4 = uVar4 + 1;
        std::__cxx11::stringstream::~stringstream(asStack_4c8);
        piVar9 = piVar9 + 1;
      } while (uVar4 != 0x21);
                    /* try { // try from 0041d974 to 0041d9db has its CatchHandler @ 0041dac8 */
      glIsEnabled(0xb44);
      *(uint *)(param_1 + 0x330) = (uint)bVar2;
      glIsEnabled(0xb71);
      *(uint *)(param_1 + 0x334) = (uint)bVar2;
      glIsEnabled(0xbe2);
      *(uint *)(param_1 + 0x338) = (uint)bVar2;
      glGetIntegerv(0x80c9,param_1 + 0x33c);
      glGetIntegerv(0x80c8,param_1 + 0x340);
      glBlendFunc(0x302,0x303);
      glEnable(0xbe2);
      glDisable(0xb44);
      glDisable(0xb71);
      goto LAB_0041d638;
    }
                    /* try { // try from 0041d7f8 to 0041d80b has its CatchHandler @ 0041dac8 */
    FUN_004411f0("Jellyfish texture set up failed!!!\n");
  }
LAB_0041d634:
  bVar2 = 0;
LAB_0041d638:
  std::__cxx11::stringstream::~stringstream(asStack_1a0);
  std::__cxx11::stringstream::~stringstream(asStack_340);
  return bVar2;
}


// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、sqrt 的调用。
// rea decompile_all
// name: FUN_004373c0
// address: 0x4373c0
// body: available
// range: 0x4373c0-0x437883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004373c0(float param_1,float param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ostream *poVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float afStack_480 [128];
  undefined1 auStack_1c8 [32];
  undefined1 auStack_1a8 [32];
  stringstream asStack_188 [16];
  ostream aoStack_178 [376];
  
  FUN_0043733c(asStack_188,"/usr/share/glmark2/shaders/terrain-texture.vert");
                    /* try { // try from 00437420 to 00437423 has its CatchHandler @ 00437884 */
  FUN_00442cfc(param_3,asStack_188);
  std::__cxx11::string::_M_dispose();
  FUN_0043733c(asStack_188,"/usr/share/glmark2/shaders/terrain-blur.frag");
                    /* try { // try from 00437444 to 00437447 has its CatchHandler @ 00437898 */
  FUN_00442cfc(param_4,asStack_188);
  std::__cxx11::string::_M_dispose();
  lVar5 = -((ulong)param_5 * 4 + 0x12 & 0x7fffffff0);
  fVar15 = 0.0;
  uVar1 = param_5 * 2 + 1;
  uVar10 = 0;
  if (param_1 < 1.0) {
    param_1 = 1.0;
  }
  for (; (uint)uVar10 < param_5 + 1; uVar10 = uVar10 + 1) {
    fVar12 = (param_1 + param_1) * param_1;
    dVar13 = sqrt((double)fVar12 * 3.141592653589793);
    fVar12 = expf(-((float)(uVar10 & 0xffffffff) * (float)(uVar10 & 0xffffffff)) / fVar12);
    fVar12 = (float)((1.0 / dVar13) * (double)fVar12);
    *(float *)((long)afStack_480 + uVar10 * 4 + lVar5 + 0x200) = fVar12;
    fVar15 = fVar15 + fVar12;
  }
  fVar12 = *(float *)((long)afStack_480 + lVar5 + 0x200);
  for (lVar11 = 0; (uint)lVar11 < param_5 + 1; lVar11 = lVar11 + 1) {
    std::__cxx11::stringstream::stringstream(asStack_188,0x18);
                    /* try { // try from 00437528 to 0043753f has its CatchHandler @ 004378c4 */
    poVar6 = std::operator<<(aoStack_178,"Kernel");
    std::ostream::operator<<(poVar6,(uint)lVar11);
    std::__cxx11::stringbuf::str();
    fVar14 = *(float *)((long)afStack_480 + lVar11 * 4 + lVar5 + 0x200);
                    /* try { // try from 00437550 to 00437553 has its CatchHandler @ 004378bc */
    FUN_0043733c(auStack_1a8,"");
                    /* try { // try from 00437564 to 00437567 has its CatchHandler @ 0043789c */
    FUN_00443054(fVar14 / (fVar15 + (fVar15 - fVar12)),param_4,auStack_1c8,auStack_1a8);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::stringstream::~stringstream(asStack_188);
  }
  FUN_0043733c(auStack_1a8,"TiltShift");
                    /* try { // try from 004375a0 to 004375a3 has its CatchHandler @ 004378e0 */
  FUN_0043733c(asStack_188,"");
                    /* try { // try from 004375b4 to 004375b7 has its CatchHandler @ 004378cc */
  FUN_00443054(param_2,param_4,auStack_1a8,asStack_188);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::stringstream::stringstream(asStack_188,0x18);
  if ((param_6 & 0xfffffffd) == 0) {
    if (param_2 == 1.0) {
      pcVar7 = "const float stepX = TextureStepX;";
    }
    else {
      pcVar7 = 
      "float stepX = TextureStepX * abs(TiltShift - TextureCoord.y) / abs(1.0 - TiltShift);";
    }
    poVar6 = std::operator<<(aoStack_178,pcVar7);
    std::endl<char,std::char_traits<char>>(poVar6);
  }
  if (param_6 - 1 < 2) {
    if (param_2 == 1.0) {
      pcVar7 = "const float stepY = TextureStepY;";
    }
    else {
      pcVar7 = 
      "float stepY = TextureStepY * abs(TiltShift - TextureCoord.y) / abs(1.0 - TiltShift);";
    }
    poVar6 = std::operator<<(aoStack_178,pcVar7);
    std::endl<char,std::char_traits<char>>(poVar6);
  }
                    /* try { // try from 004375f4 to 004377fb has its CatchHandler @ 00437904 */
  poVar6 = std::operator<<(aoStack_178,"result = ");
  std::endl<char,std::char_traits<char>>(poVar6);
  if (param_6 == 0) {
    for (uVar8 = 0; uVar8 < uVar1; uVar8 = uVar8 + 1) {
      iVar2 = uVar8 - param_5;
      poVar6 = std::operator<<(aoStack_178,"texture2D(Texture0, TextureCoord + vec2(");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar2);
      poVar6 = std::operator<<(poVar6,".0 * stepX, 0.0)) * Kernel");
      iVar3 = -iVar2;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar3);
      poVar6 = std::operator<<(poVar6," +");
      std::endl<char,std::char_traits<char>>(poVar6);
    }
LAB_004376c8:
    pcVar7 = "0.0 ;";
  }
  else {
    if (param_6 == 1) {
      for (uVar8 = 0; uVar8 < uVar1; uVar8 = uVar8 + 1) {
        iVar2 = uVar8 - param_5;
        poVar6 = std::operator<<(aoStack_178,"texture2D(Texture0, TextureCoord + vec2(0.0, ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar2);
        poVar6 = std::operator<<(poVar6,".0 * stepY)) * Kernel");
        iVar3 = -iVar2;
        if (-1 < iVar2) {
          iVar3 = iVar2;
        }
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar3);
        poVar6 = std::operator<<(poVar6," +");
        std::endl<char,std::char_traits<char>>(poVar6);
      }
      goto LAB_004376c8;
    }
    if ((param_6 & 0xfffffffd) != 0) goto LAB_004376dc;
    for (uVar8 = 0; uVar8 < uVar1; uVar8 = uVar8 + 1) {
      iVar3 = uVar8 - param_5;
      uVar9 = 0;
      do {
        iVar4 = uVar9 - param_5;
        poVar6 = std::operator<<(aoStack_178,"texture2D(Texture0, TextureCoord + vec2(");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar3);
        poVar6 = std::operator<<(poVar6,".0 * stepX, ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar4);
        poVar6 = std::operator<<(poVar6,".0 * stepY))");
        poVar6 = std::operator<<(poVar6," * Kernel");
        iVar2 = -iVar3;
        if (-1 < iVar3) {
          iVar2 = iVar3;
        }
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar2);
        poVar6 = std::operator<<(poVar6," * Kernel");
        iVar2 = -iVar4;
        if (-1 < iVar4) {
          iVar2 = iVar4;
        }
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar2);
        poVar6 = std::operator<<(poVar6," +");
        std::endl<char,std::char_traits<char>>(poVar6);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    pcVar7 = " 0.0;";
  }
  poVar6 = std::operator<<(aoStack_178,pcVar7);
  std::endl<char,std::char_traits<char>>(poVar6);
LAB_004376dc:
  FUN_0043733c(auStack_1a8,"$CONVOLUTION$");
                    /* try { // try from 00437824 to 00437827 has its CatchHandler @ 004378fc */
  std::__cxx11::stringbuf::str();
                    /* try { // try from 00437834 to 00437837 has its CatchHandler @ 004378e8 */
  FUN_00442d60(param_4,auStack_1a8,auStack_1c8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::stringstream::~stringstream(asStack_188);
  return;
}


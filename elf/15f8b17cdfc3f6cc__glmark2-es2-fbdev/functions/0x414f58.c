// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、sqrt 的调用。
// rea decompile_all
// name: FUN_00414f58
// address: 0x414f58
// body: available
// range: 0x414f58-0x4152f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00414f58(float param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ostream *poVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  double dVar10;
  undefined1 auStack_1c8 [32];
  undefined1 auStack_1a8 [32];
  stringstream asStack_188 [16];
  ostream aoStack_178 [376];
  
  FUN_00414ed4(asStack_188,"/usr/share/glmark2/shaders/desktop.vert");
                    /* try { // try from 00414fac to 00414faf has its CatchHandler @ 004152f4 */
  FUN_00442cfc(param_2,asStack_188);
  std::__cxx11::string::_M_dispose();
  FUN_00414ed4(asStack_188,"/usr/share/glmark2/shaders/desktop-blur.frag");
                    /* try { // try from 00414fd0 to 00414fd3 has its CatchHandler @ 00415308 */
  FUN_00442cfc(param_3,asStack_188);
  std::__cxx11::string::_M_dispose();
  uVar1 = param_4 * 2 + 1;
  uVar7 = 0;
  if (param_1 < 1.0) {
    param_1 = 1.0;
  }
  for (; uVar7 < param_4 + 1U; uVar7 = uVar7 + 1) {
    fVar9 = (param_1 + param_1) * param_1;
    dVar10 = sqrt((double)fVar9 * 3.141592653589793);
    fVar9 = expf(-((float)uVar7 * (float)uVar7) / fVar9);
    std::__cxx11::stringstream::stringstream(asStack_188,0x18);
                    /* try { // try from 00415070 to 00415087 has its CatchHandler @ 00415334 */
    poVar5 = std::operator<<(aoStack_178,"Kernel");
    std::ostream::operator<<(poVar5,uVar7);
    std::__cxx11::stringbuf::str();
                    /* try { // try from 00415090 to 00415093 has its CatchHandler @ 0041532c */
    FUN_00414ed4(auStack_1a8,"");
                    /* try { // try from 004150a4 to 004150a7 has its CatchHandler @ 0041530c */
    FUN_00443054((float)((1.0 / dVar10) * (double)fVar9),param_3,auStack_1c8,auStack_1a8);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::stringstream::~stringstream(asStack_188);
  }
  std::__cxx11::stringstream::stringstream(asStack_188,0x18);
                    /* try { // try from 004150e0 to 00415277 has its CatchHandler @ 00415358 */
  poVar5 = std::operator<<(aoStack_178,"result = ");
  std::endl<char,std::char_traits<char>>(poVar5);
  uVar7 = 0;
  if (param_5 == 0) {
    for (; uVar7 < uVar1; uVar7 = uVar7 + 1) {
      iVar2 = uVar7 - param_4;
      poVar5 = std::operator<<(aoStack_178,"texture2D(Texture0, TextureCoord + vec2(");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar2);
      poVar5 = std::operator<<(poVar5,".0 * TextureStepX, 0.0)) * Kernel");
      iVar3 = -iVar2;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar3);
      poVar5 = std::operator<<(poVar5," +");
      std::endl<char,std::char_traits<char>>(poVar5);
    }
  }
  else {
    if (param_5 != 1) {
      for (; uVar7 < uVar1; uVar7 = uVar7 + 1) {
        iVar3 = uVar7 - param_4;
        uVar8 = 0;
        do {
          iVar4 = uVar8 - param_4;
          poVar5 = std::operator<<(aoStack_178,"texture2D(Texture0, TextureCoord + vec2(");
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar3);
          poVar5 = std::operator<<(poVar5,".0 * TextureStepX, ");
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar4);
          poVar5 = std::operator<<(poVar5,".0 * TextureStepY))");
          poVar5 = std::operator<<(poVar5," * Kernel");
          iVar2 = -iVar3;
          if (-1 < iVar3) {
            iVar2 = iVar3;
          }
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar2);
          poVar5 = std::operator<<(poVar5," * Kernel");
          iVar2 = -iVar4;
          if (-1 < iVar4) {
            iVar2 = iVar4;
          }
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar2);
          poVar5 = std::operator<<(poVar5," +");
          std::endl<char,std::char_traits<char>>(poVar5);
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar1);
      }
      pcVar6 = " 0.0;";
      goto LAB_00415158;
    }
    for (; uVar7 < uVar1; uVar7 = uVar7 + 1) {
      iVar2 = uVar7 - param_4;
      poVar5 = std::operator<<(aoStack_178,"texture2D(Texture0, TextureCoord + vec2(0.0, ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar2);
      poVar5 = std::operator<<(poVar5,".0 * TextureStepY)) * Kernel");
      iVar3 = -iVar2;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar3);
      poVar5 = std::operator<<(poVar5," +");
      std::endl<char,std::char_traits<char>>(poVar5);
    }
  }
  pcVar6 = "0.0 ;";
LAB_00415158:
  poVar5 = std::operator<<(aoStack_178,pcVar6);
  std::endl<char,std::char_traits<char>>(poVar5);
  FUN_00414ed4(auStack_1a8,"$CONVOLUTION$");
                    /* try { // try from 004152a0 to 004152a3 has its CatchHandler @ 00415350 */
  std::__cxx11::stringbuf::str();
                    /* try { // try from 004152b0 to 004152b3 has its CatchHandler @ 0041533c */
  FUN_00442d60(param_3,auStack_1a8,auStack_1c8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::stringstream::~stringstream(asStack_188);
  return;
}


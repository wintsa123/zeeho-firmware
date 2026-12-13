// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、glGenBuffers 的调用。
// rea decompile_all
// name: FUN_00435940
// address: 0x435940
// body: available
// range: 0x435940-0x435e5b inclusive
// range: 0x436054-0x436057 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435940(long param_1)

{
  char cVar1;
  long lVar2;
  undefined1 auStack_e80 [32];
  undefined1 auStack_e60 [32];
  undefined1 auStack_e40 [32];
  undefined1 auStack_e20 [32];
  undefined1 auStack_e00 [32];
  undefined1 auStack_de0 [32];
  undefined1 auStack_dc0 [32];
  undefined1 auStack_da0 [32];
  undefined1 auStack_d80 [32];
  undefined1 auStack_d60 [32];
  undefined1 auStack_d40 [32];
  undefined1 auStack_d20 [32];
  stringstream asStack_d00 [416];
  stringstream asStack_b60 [416];
  stringstream asStack_9c0 [416];
  stringstream asStack_820 [416];
  stringstream asStack_680 [416];
  stringstream asStack_4e0 [416];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (*(char *)(param_1 + 0x658) != '\0') {
    return;
  }
  FUN_004357d0(auStack_e80,"/usr/share/glmark2/shaders/ideas-table.vert");
                    /* try { // try from 00435980 to 00435983 has its CatchHandler @ 0043604c */
  FUN_004357d0(auStack_e60,"/usr/share/glmark2/shaders/ideas-table.frag");
                    /* try { // try from 00435990 to 00435993 has its CatchHandler @ 00436044 */
  FUN_0040f73c(asStack_d00,auStack_e80,2);
                    /* try { // try from 004359a0 to 004359a3 has its CatchHandler @ 0043603c */
  FUN_0040f73c(asStack_b60,auStack_e60,2);
                    /* try { // try from 004359b0 to 004359b3 has its CatchHandler @ 00436034 */
  FUN_00443ba8(asStack_680,asStack_d00);
                    /* try { // try from 004359bc to 004359bf has its CatchHandler @ 00435eb8 */
  FUN_00443ba8(asStack_4e0,asStack_b60);
                    /* try { // try from 004359cc to 004359cf has its CatchHandler @ 00435eb0 */
  FUN_004357d0(asStack_340,&DAT_004453bb);
                    /* try { // try from 004359d8 to 004359db has its CatchHandler @ 00435ea8 */
  FUN_004357d0(asStack_1a0,&DAT_004453bb);
                    /* try { // try from 004359f0 to 004359f3 has its CatchHandler @ 00435e5c */
  cVar1 = FUN_00429170(param_1 + 0x318,asStack_680,asStack_4e0,asStack_340,asStack_1a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (cVar1 == '\0') {
                    /* try { // try from 00435a24 to 00435a53 has its CatchHandler @ 00436034 */
    FUN_004411f0("No valid program for table rendering.\n");
  }
  else {
    lVar2 = FUN_0044230c(param_1 + 0x318,&DAT_0046dfb8);
    *(undefined4 *)(param_1 + 0x650) = *(undefined4 *)(lVar2 + 4);
    FUN_004357d0(auStack_e40,"/usr/share/glmark2/shaders/ideas-paper.vert");
                    /* try { // try from 00435a60 to 00435a63 has its CatchHandler @ 0043602c */
    FUN_004357d0(auStack_e20,"/usr/share/glmark2/shaders/ideas-paper.frag");
                    /* try { // try from 00435a70 to 00435a73 has its CatchHandler @ 00436024 */
    FUN_0040f73c(asStack_9c0,auStack_e40,2);
                    /* try { // try from 00435a80 to 00435a83 has its CatchHandler @ 0043601c */
    FUN_0040f73c(asStack_820,auStack_e20,2);
                    /* try { // try from 00435a90 to 00435a93 has its CatchHandler @ 00436014 */
    FUN_00443ba8(asStack_680,asStack_9c0);
                    /* try { // try from 00435a9c to 00435a9f has its CatchHandler @ 00435f14 */
    FUN_00443ba8(asStack_4e0,asStack_820);
                    /* try { // try from 00435aa8 to 00435aab has its CatchHandler @ 00435f0c */
    FUN_004357d0(asStack_340,&DAT_004453bb);
                    /* try { // try from 00435ab4 to 00435ab7 has its CatchHandler @ 00435f04 */
    FUN_004357d0(asStack_1a0,&DAT_004453bb);
                    /* try { // try from 00435acc to 00435acf has its CatchHandler @ 00435ec0 */
    cVar1 = FUN_00429170(param_1 + 0x390,asStack_680,asStack_4e0,asStack_340,asStack_1a0);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    if (cVar1 == '\0') {
                    /* try { // try from 00435b00 to 00435b2b has its CatchHandler @ 00436014 */
      FUN_004411f0("No valid program for paper rendering.\n");
    }
    else {
      lVar2 = FUN_0044230c(param_1 + 0x390,&DAT_0046dfb8);
      *(undefined4 *)(param_1 + 0x64c) = *(undefined4 *)(lVar2 + 4);
      FUN_004357d0(auStack_e00,"/usr/share/glmark2/shaders/ideas-text.vert");
                    /* try { // try from 00435b38 to 00435b3b has its CatchHandler @ 0043600c */
      FUN_004357d0(auStack_de0,"/usr/share/glmark2/shaders/ideas-text.frag");
                    /* try { // try from 00435b48 to 00435b4b has its CatchHandler @ 00436004 */
      FUN_0040f73c(asStack_680,auStack_e00,2);
                    /* try { // try from 00435b58 to 00435b5b has its CatchHandler @ 00435ffc */
      FUN_0040f73c(asStack_4e0,auStack_de0,2);
                    /* try { // try from 00435b68 to 00435b6b has its CatchHandler @ 00435ff4 */
      FUN_00443ba8(auStack_d40,asStack_680);
                    /* try { // try from 00435b74 to 00435b77 has its CatchHandler @ 00435f70 */
      FUN_00443ba8(auStack_d20,asStack_4e0);
                    /* try { // try from 00435b80 to 00435b83 has its CatchHandler @ 00435f68 */
      FUN_004357d0(asStack_340,&DAT_004453bb);
                    /* try { // try from 00435b8c to 00435b8f has its CatchHandler @ 00435f60 */
      FUN_004357d0(asStack_1a0,&DAT_004453bb);
                    /* try { // try from 00435ba4 to 00435ba7 has its CatchHandler @ 00435f1c */
      cVar1 = FUN_00429170(param_1 + 0x408,auStack_d40,auStack_d20,asStack_340,asStack_1a0);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      if (cVar1 == '\0') {
                    /* try { // try from 00435bd8 to 00435c03 has its CatchHandler @ 00435ff4 */
        FUN_004411f0("No valid program for text rendering.\n");
      }
      else {
        lVar2 = FUN_0044230c(param_1 + 0x408,&DAT_0046dfb8);
        *(undefined4 *)(param_1 + 0x650) = *(undefined4 *)(lVar2 + 4);
        FUN_004357d0(auStack_dc0,"/usr/share/glmark2/shaders/ideas-under-table.vert");
                    /* try { // try from 00435c10 to 00435c13 has its CatchHandler @ 00435fec */
        FUN_004357d0(auStack_da0,"/usr/share/glmark2/shaders/ideas-under-table.frag");
                    /* try { // try from 00435c20 to 00435c23 has its CatchHandler @ 00435fe4 */
        FUN_0040f73c(asStack_340,auStack_dc0,2);
                    /* try { // try from 00435c30 to 00435c33 has its CatchHandler @ 00435fdc */
        FUN_0040f73c(asStack_1a0,auStack_da0,2);
                    /* try { // try from 00435c40 to 00435c43 has its CatchHandler @ 00435fd4 */
        FUN_00443ba8(auStack_d80,asStack_340);
                    /* try { // try from 00435c4c to 00435c4f has its CatchHandler @ 00435fcc */
        FUN_00443ba8(auStack_d60,asStack_1a0);
                    /* try { // try from 00435c5c to 00435c5f has its CatchHandler @ 00435fc4 */
        FUN_004357d0(auStack_d40,&DAT_004453bb);
                    /* try { // try from 00435c68 to 00435c6b has its CatchHandler @ 00435fbc */
        FUN_004357d0(auStack_d20,&DAT_004453bb);
                    /* try { // try from 00435c80 to 00435c83 has its CatchHandler @ 00435f78 */
        cVar1 = FUN_00429170(param_1 + 0x480,auStack_d80,auStack_d60,auStack_d40,auStack_d20);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        if (cVar1 == '\0') {
                    /* try { // try from 00435cb4 to 00435dbb has its CatchHandler @ 00435fd4 */
          FUN_004411f0("No valid program for under table rendering.\n");
        }
        else {
          lVar2 = FUN_0044230c(param_1 + 0x480,&DAT_0046dfb8);
          *(undefined4 *)(param_1 + 0x654) = *(undefined4 *)(lVar2 + 4);
          FUN_00436cd8(param_1,*(undefined4 *)(param_1 + 0x650));
          FUN_00436cd8(param_1 + 0x58,*(undefined4 *)(param_1 + 0x650));
          FUN_00436cd8(param_1 + 0xb0,*(undefined4 *)(param_1 + 0x650));
          FUN_00436cd8(param_1 + 0x108,*(undefined4 *)(param_1 + 0x650));
          FUN_00436cd8(param_1 + 0x160,*(undefined4 *)(param_1 + 0x650));
          FUN_00436cd8(param_1 + 0x1b8,*(undefined4 *)(param_1 + 0x650));
          FUN_00436cd8(param_1 + 0x210,*(undefined4 *)(param_1 + 0x650));
          FUN_00436cd8(param_1 + 0x268,*(undefined4 *)(param_1 + 0x650));
          FUN_00436cd8(param_1 + 0x2c0,*(undefined4 *)(param_1 + 0x650));
          glGenBuffers(2,param_1 + 0x624);
          glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x624));
          glBufferData(0x8892,*(undefined4 *)(param_1 + 0x620),0,0x88e4);
          glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0x610),*(undefined4 *)(param_1 + 0x614),
                          *(undefined8 *)(param_1 + 0x5f8));
          glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0x618),*(undefined4 *)(param_1 + 0x61c),
                          &DAT_0046dfd8);
          glBindBuffer(0x8893,*(undefined4 *)(param_1 + 0x628));
          glBufferData(0x8893,*(long *)(param_1 + 0x638) - *(long *)(param_1 + 0x630),
                       *(long *)(param_1 + 0x630),0x88e4);
          *(undefined1 *)(param_1 + 0x658) = 1;
        }
        std::__cxx11::stringstream::~stringstream(asStack_1a0);
        std::__cxx11::stringstream::~stringstream(asStack_340);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
      std::__cxx11::stringstream::~stringstream(asStack_4e0);
      std::__cxx11::stringstream::~stringstream(asStack_680);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    std::__cxx11::stringstream::~stringstream(asStack_820);
    std::__cxx11::stringstream::~stringstream(asStack_9c0);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  std::__cxx11::stringstream::~stringstream(asStack_b60);
  std::__cxx11::stringstream::~stringstream(asStack_d00);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}


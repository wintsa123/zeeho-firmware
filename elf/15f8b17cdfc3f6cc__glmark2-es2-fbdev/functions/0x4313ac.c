// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、glGenBuffers 的调用。
// rea decompile_all
// name: FUN_004313ac
// address: 0x4313ac
// body: available
// range: 0x4313ac-0x43183b inclusive
// range: 0x4319b8-0x4319bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004313ac(long param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_b00 [32];
  undefined1 auStack_ae0 [32];
  undefined1 auStack_ac0 [32];
  undefined1 auStack_aa0 [32];
  undefined1 auStack_a80 [32];
  undefined1 auStack_a60 [32];
  undefined1 auStack_a40 [32];
  undefined1 auStack_a20 [32];
  undefined1 auStack_a00 [32];
  undefined1 auStack_9e0 [32];
  stringstream asStack_9c0 [416];
  stringstream asStack_820 [416];
  stringstream asStack_680 [416];
  stringstream asStack_4e0 [416];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (*(char *)(param_1 + 0x758) != '\0') {
    return;
  }
  FUN_00431328(auStack_b00,"/usr/share/glmark2/shaders/ideas-logo.vert");
                    /* try { // try from 004313ec to 004313ef has its CatchHandler @ 004319b0 */
  FUN_00431328(auStack_ae0,"/usr/share/glmark2/shaders/ideas-logo.frag");
                    /* try { // try from 004313fc to 004313ff has its CatchHandler @ 004319a8 */
  FUN_0040f73c(asStack_9c0,auStack_b00,2);
                    /* try { // try from 0043140c to 0043140f has its CatchHandler @ 004319a0 */
  FUN_0040f73c(asStack_820,auStack_ae0,2);
  lVar3 = param_1 + 0x118;
                    /* try { // try from 0043141c to 0043141f has its CatchHandler @ 00431998 */
  FUN_00443ba8(asStack_680,asStack_9c0);
                    /* try { // try from 00431428 to 0043142b has its CatchHandler @ 00431898 */
  FUN_00443ba8(asStack_4e0,asStack_820);
                    /* try { // try from 00431438 to 0043143b has its CatchHandler @ 00431890 */
  FUN_00431328(asStack_340,&DAT_004453bb);
                    /* try { // try from 00431444 to 00431447 has its CatchHandler @ 00431888 */
  FUN_00431328(asStack_1a0,&DAT_004453bb);
                    /* try { // try from 0043145c to 0043145f has its CatchHandler @ 0043183c */
  cVar1 = FUN_00429170(lVar3,asStack_680,asStack_4e0,asStack_340,asStack_1a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (cVar1 == '\0') {
                    /* try { // try from 00431490 to 004314d7 has its CatchHandler @ 00431998 */
    FUN_004411f0("No valid program for normal logo rendering\n");
  }
  else {
    lVar2 = FUN_0044230c(lVar3,&DAT_0046ded0);
    *(undefined4 *)(param_1 + 0x344) = *(undefined4 *)(lVar2 + 4);
    lVar3 = FUN_0044230c(lVar3,&DAT_0046def0);
    *(undefined4 *)(param_1 + 0x340) = *(undefined4 *)(lVar3 + 4);
    FUN_00431328(auStack_ac0,"/usr/share/glmark2/shaders/ideas-logo-flat.vert");
                    /* try { // try from 004314e4 to 004314e7 has its CatchHandler @ 00431990 */
    FUN_00431328(auStack_aa0,"/usr/share/glmark2/shaders/ideas-logo-flat.frag");
                    /* try { // try from 004314f4 to 004314f7 has its CatchHandler @ 00431988 */
    FUN_0040f73c(asStack_680,auStack_ac0,2);
                    /* try { // try from 00431504 to 00431507 has its CatchHandler @ 00431980 */
    FUN_0040f73c(asStack_4e0,auStack_aa0,2);
                    /* try { // try from 00431514 to 00431517 has its CatchHandler @ 00431978 */
    FUN_00443ba8(auStack_a00,asStack_680);
                    /* try { // try from 00431520 to 00431523 has its CatchHandler @ 004318f4 */
    FUN_00443ba8(auStack_9e0,asStack_4e0);
                    /* try { // try from 0043152c to 0043152f has its CatchHandler @ 004318ec */
    FUN_00431328(asStack_340,&DAT_004453bb);
                    /* try { // try from 00431538 to 0043153b has its CatchHandler @ 004318e4 */
    FUN_00431328(asStack_1a0,&DAT_004453bb);
                    /* try { // try from 00431550 to 00431553 has its CatchHandler @ 004318a0 */
    cVar1 = FUN_00429170(param_1 + 400,auStack_a00,auStack_9e0,asStack_340,asStack_1a0);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    if (cVar1 == '\0') {
                    /* try { // try from 00431584 to 004315af has its CatchHandler @ 00431978 */
      FUN_004411f0("No valid program for flat logo rendering\n");
    }
    else {
      lVar3 = FUN_0044230c(param_1 + 400,&DAT_0046ded0);
      *(undefined4 *)(param_1 + 0x348) = *(undefined4 *)(lVar3 + 4);
      FUN_00431328(auStack_a80,"/usr/share/glmark2/shaders/ideas-logo-shadow.vert");
                    /* try { // try from 004315bc to 004315bf has its CatchHandler @ 00431970 */
      FUN_00431328(auStack_a60,"/usr/share/glmark2/shaders/ideas-logo-shadow.frag");
                    /* try { // try from 004315cc to 004315cf has its CatchHandler @ 00431968 */
      FUN_0040f73c(asStack_340,auStack_a80,2);
                    /* try { // try from 004315dc to 004315df has its CatchHandler @ 00431960 */
      FUN_0040f73c(asStack_1a0,auStack_a60,2);
                    /* try { // try from 004315ec to 004315ef has its CatchHandler @ 00431958 */
      FUN_00443ba8(auStack_a40,asStack_340);
                    /* try { // try from 004315f8 to 004315fb has its CatchHandler @ 00431950 */
      FUN_00443ba8(auStack_a20,asStack_1a0);
                    /* try { // try from 00431604 to 00431607 has its CatchHandler @ 00431948 */
      FUN_00431328(auStack_a00,&DAT_004453bb);
                    /* try { // try from 00431610 to 00431613 has its CatchHandler @ 00431940 */
      FUN_00431328(auStack_9e0,&DAT_004453bb);
                    /* try { // try from 00431628 to 0043162b has its CatchHandler @ 004318fc */
      cVar1 = FUN_00429170(param_1 + 0x208,auStack_a40,auStack_a20,auStack_a00,auStack_9e0);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      if (cVar1 == '\0') {
                    /* try { // try from 0043165c to 004317bb has its CatchHandler @ 00431958 */
        FUN_004411f0("No valid program for shadow logo rendering\n");
      }
      else {
        lVar3 = FUN_0044230c(param_1 + 0x208,&DAT_0046ded0);
        *(undefined4 *)(param_1 + 0x34c) = *(undefined4 *)(lVar3 + 4);
        glGenBuffers(2,param_1 + 0x10c);
        glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x10c));
        glBufferData(0x8892,*(undefined4 *)(param_1 + 0x108),0,0x88e4);
        glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4),
                        *(undefined8 *)(param_1 + 0x10));
        glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc),
                        *(undefined8 *)(param_1 + 0x28));
        glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4),
                        *(undefined8 *)(param_1 + 0x40));
        glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xec),
                        *(undefined8 *)(param_1 + 0x58));
        glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xf4),
                        *(undefined8 *)(param_1 + 0x70));
        glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xfc),
                        *(undefined8 *)(param_1 + 0x88));
        glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104),
                        *(undefined8 *)(param_1 + 0xa0));
        glBindBuffer(0x8893,*(undefined4 *)(param_1 + 0x110));
        glBufferData(0x8893,*(long *)(param_1 + 0xc0) - *(long *)(param_1 + 0xb8),
                     *(long *)(param_1 + 0xb8),0x88e4);
        glGenTextures(1,param_1 + 0x354);
        glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x354));
        glTexParameteri(0xde1,0x2802,0x2901);
        glTexParameteri(0xde1,0x2803,0x2901);
        glTexParameteri(0xde1,0x2800,0x2600);
        glTexParameteri(0xde1,0x2801,0x2600);
        glTexImage2D(0xde1,0,0x1906,0x20,0x20,0,0x1906,0x1401,param_1 + 0x358);
        *(undefined1 *)(param_1 + 0x758) = 1;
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
  return;
}


// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、glGenBuffers 的调用。
// rea decompile_all
// name: FUN_0043008c
// address: 0x43008c
// body: available
// range: 0x43008c-0x4302db inclusive
// range: 0x4303dc-0x4303df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043008c(long param_1)

{
  char cVar1;
  undefined1 auStack_780 [32];
  undefined1 auStack_760 [32];
  undefined1 auStack_740 [32];
  undefined1 auStack_720 [32];
  undefined1 auStack_700 [32];
  undefined1 auStack_6e0 [32];
  undefined1 auStack_6c0 [32];
  undefined1 auStack_6a0 [32];
  stringstream asStack_680 [416];
  stringstream asStack_4e0 [416];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (*(char *)(param_1 + 0x1a8) != '\0') {
    return;
  }
  FUN_0042ff94(auStack_780,"/usr/share/glmark2/shaders/ideas-lamp-lit.vert");
                    /* try { // try from 004300c8 to 004300cb has its CatchHandler @ 004303d4 */
  FUN_0042ff94(auStack_760,"/usr/share/glmark2/shaders/ideas-lamp-lit.frag");
                    /* try { // try from 004300d8 to 004300db has its CatchHandler @ 004303cc */
  FUN_0040f73c(asStack_680,auStack_780,2);
                    /* try { // try from 004300e8 to 004300eb has its CatchHandler @ 004303c4 */
  FUN_0040f73c(asStack_4e0,auStack_760,2);
                    /* try { // try from 004300f4 to 004300f7 has its CatchHandler @ 004303bc */
  FUN_00443ba8(auStack_6c0,asStack_680);
                    /* try { // try from 00430100 to 00430103 has its CatchHandler @ 00430338 */
  FUN_00443ba8(auStack_6a0,asStack_4e0);
                    /* try { // try from 00430110 to 00430113 has its CatchHandler @ 00430330 */
  FUN_0042ff94(asStack_340,&DAT_004453bb);
                    /* try { // try from 0043011c to 0043011f has its CatchHandler @ 00430328 */
  FUN_0042ff94(asStack_1a0,&DAT_004453bb);
                    /* try { // try from 00430134 to 00430137 has its CatchHandler @ 004302dc */
  cVar1 = FUN_00429170(param_1,auStack_6c0,auStack_6a0,asStack_340,asStack_1a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (cVar1 == '\0') {
                    /* try { // try from 00430168 to 0043017f has its CatchHandler @ 004303bc */
    FUN_004411f0("No valid program for lit lamp rendering\n");
  }
  else {
    FUN_0042ff94(auStack_740,"/usr/share/glmark2/shaders/ideas-lamp-unlit.vert");
                    /* try { // try from 0043018c to 0043018f has its CatchHandler @ 004303b4 */
    FUN_0042ff94(auStack_720,"/usr/share/glmark2/shaders/ideas-lamp-unlit.frag");
                    /* try { // try from 0043019c to 0043019f has its CatchHandler @ 004303ac */
    FUN_0040f73c(asStack_340,auStack_740,2);
                    /* try { // try from 004301ac to 004301af has its CatchHandler @ 004303a4 */
    FUN_0040f73c(asStack_1a0,auStack_720,2);
                    /* try { // try from 004301bc to 004301bf has its CatchHandler @ 0043039c */
    FUN_00443ba8(auStack_700,asStack_340);
                    /* try { // try from 004301c8 to 004301cb has its CatchHandler @ 00430394 */
    FUN_00443ba8(auStack_6e0,asStack_1a0);
                    /* try { // try from 004301d4 to 004301d7 has its CatchHandler @ 0043038c */
    FUN_0042ff94(auStack_6c0,&DAT_004453bb);
                    /* try { // try from 004301e0 to 004301e3 has its CatchHandler @ 00430384 */
    FUN_0042ff94(auStack_6a0,&DAT_004453bb);
                    /* try { // try from 004301f8 to 004301fb has its CatchHandler @ 00430340 */
    cVar1 = FUN_00429170(param_1 + 0x78,auStack_700,auStack_6e0,auStack_6c0,auStack_6a0);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    if (cVar1 == '\0') {
                    /* try { // try from 0043022c to 0043027f has its CatchHandler @ 0043039c */
      FUN_004411f0("No valid program for unlit lamp rendering.\n");
    }
    else {
      glGenBuffers(2,param_1 + 0x1a0);
      glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x1a0));
      glBufferData(0x8892,*(long *)(param_1 + 0x178) - *(long *)(param_1 + 0x170),
                   *(long *)(param_1 + 0x170),0x88e4);
      glBindBuffer(0x8893,*(undefined4 *)(param_1 + 0x1a4));
      glBufferData(0x8893,*(long *)(param_1 + 400) - *(long *)(param_1 + 0x188),
                   *(long *)(param_1 + 0x188),0x88e4);
      *(undefined1 *)(param_1 + 0x1a8) = 1;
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
  return;
}


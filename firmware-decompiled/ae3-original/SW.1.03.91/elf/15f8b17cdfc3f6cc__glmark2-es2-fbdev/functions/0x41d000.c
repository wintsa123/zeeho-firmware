// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、glGenBuffers 的调用。
// rea decompile_all
// name: FUN_0041d000
// address: 0x41d000
// body: available
// range: 0x41d000-0x41d2df inclusive
// range: 0x41d37c-0x41d3a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0041d000(long param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined1 auStack_380 [32];
  undefined8 local_360 [4];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (((DAT_0046d620 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 0041d044 to 0041d047 has its CatchHandler @ 0041d2e0 */
    FUN_0041c3f0(&DAT_0046d628,"/usr/share/glmark2/shaders/gradient.vert");
    __cxa_guard_release(&DAT_0046d620);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d628,&DAT_0046c760);
  }
  if (((DAT_0046d648 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 0041d08c to 0041d08f has its CatchHandler @ 0041d2f8 */
    FUN_0041c3f0(&DAT_0046d650,"/usr/share/glmark2/shaders/gradient.frag");
    __cxa_guard_release(&DAT_0046d648);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d650,&DAT_0046c760);
  }
  FUN_0040f73c(asStack_340,&DAT_0046d628,2);
                    /* try { // try from 0041d0d0 to 0041d0d3 has its CatchHandler @ 0041d374 */
  FUN_0040f73c(asStack_1a0,&DAT_0046d650,2);
                    /* try { // try from 0041d0dc to 0041d0df has its CatchHandler @ 0041d36c */
  FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 0041d0e8 to 0041d0eb has its CatchHandler @ 0041d354 */
  FUN_00443ba8(auStack_3a0,asStack_1a0);
                    /* try { // try from 0041d0f8 to 0041d0fb has its CatchHandler @ 0041d34c */
  FUN_0041c3f0(auStack_380,&DAT_004453bb);
                    /* try { // try from 0041d104 to 0041d107 has its CatchHandler @ 0041d344 */
  FUN_0041c3f0(local_360,&DAT_004453bb);
                    /* try { // try from 0041d11c to 0041d11f has its CatchHandler @ 0041d308 */
  cVar1 = FUN_00429170(param_1,auStack_3c0,auStack_3a0,auStack_380,local_360);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (cVar1 != '\0') {
                    /* try { // try from 0041d158 to 0041d15b has its CatchHandler @ 0041d36c */
    FUN_0041c3f0(local_360,"position");
                    /* try { // try from 0041d164 to 0041d167 has its CatchHandler @ 0041d35c */
    lVar3 = FUN_0044230c(param_1,local_360);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(lVar3 + 4);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041d184 to 0041d187 has its CatchHandler @ 0041d36c */
    FUN_0041c3f0(local_360,&DAT_00448710);
                    /* try { // try from 0041d190 to 0041d193 has its CatchHandler @ 0041d368 */
    lVar4 = FUN_0044230c(param_1,local_360);
    lVar3 = param_1 + 0x88;
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(lVar4 + 4);
    std::__cxx11::string::_M_dispose();
    local_360[0] = 0xbf800000bf800000;
                    /* try { // try from 0041d1b8 to 0041d2db has its CatchHandler @ 0041d36c */
    FUN_0041eb44(lVar3,local_360);
    local_360[0] = 0xbf8000003f800000;
    FUN_0041eb44(lVar3,local_360);
    local_360[0] = 0x3f800000bf800000;
    FUN_0041eb44(lVar3,local_360);
    local_360[0] = 0x3f8000003f800000;
    FUN_0041eb44(lVar3,local_360);
    lVar3 = param_1 + 0xa0;
    local_360[0] = 0x3f8000003f800000;
    FUN_0041eb44(lVar3,local_360);
    local_360[0] = 0x3f8000003f800000;
    FUN_0041eb44(lVar3,local_360);
    local_360[0] = 0;
    FUN_0041eb44(lVar3,local_360);
    local_360[0] = 0;
    FUN_0041eb44(lVar3,local_360);
    *(int *)(param_1 + 0x80) =
         (int)*(undefined8 *)(param_1 + 0x90) - (int)*(undefined8 *)(param_1 + 0x88);
    glGenBuffers(1,param_1 + 0x84);
    glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x84));
    glBufferData(0x8892,((*(long *)(param_1 + 0xa8) - *(long *)(param_1 + 0xa0) >> 3) +
                        (*(long *)(param_1 + 0x90) - *(long *)(param_1 + 0x88) >> 3)) * 8,0,0x88e4);
    glBufferSubData(0x8892,0,*(long *)(param_1 + 0x90) - *(long *)(param_1 + 0x88));
    glBufferSubData(0x8892,*(undefined4 *)(param_1 + 0x80),
                    *(long *)(param_1 + 0xa8) - *(long *)(param_1 + 0xa0));
    glBindBuffer(0x8892,0);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1a0);
  std::__cxx11::stringstream::~stringstream(asStack_340);
  return cVar1;
}


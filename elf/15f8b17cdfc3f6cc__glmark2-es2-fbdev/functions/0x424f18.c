// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、glGenBuffers 的调用。
// rea decompile_all
// name: FUN_00424f18
// address: 0x424f18
// body: available
// range: 0x424f18-0x42530b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00424f18(long param_1,undefined4 *param_2,undefined4 param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined1 auStack_420 [32];
  undefined1 auStack_400 [64];
  undefined1 auStack_3c0 [64];
  undefined8 local_380 [8];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if ((undefined4 *)(param_1 + 0xd0) != param_2) {
    *(undefined4 *)(param_1 + 0xd0) = *param_2;
    *(undefined4 *)(param_1 + 0xd4) = param_2[1];
    *(undefined4 *)(param_1 + 0xd8) = param_2[2];
    *(undefined4 *)(param_1 + 0xdc) = param_2[3];
    *(undefined4 *)(param_1 + 0xe0) = param_2[4];
    *(undefined4 *)(param_1 + 0xe4) = param_2[5];
    *(undefined4 *)(param_1 + 0xe8) = param_2[6];
    *(undefined4 *)(param_1 + 0xec) = param_2[7];
    *(undefined4 *)(param_1 + 0xf0) = param_2[8];
    *(undefined4 *)(param_1 + 0xf4) = param_2[9];
    *(undefined4 *)(param_1 + 0xf8) = param_2[10];
    *(undefined4 *)(param_1 + 0xfc) = param_2[0xb];
    *(undefined4 *)(param_1 + 0x100) = param_2[0xc];
    *(undefined4 *)(param_1 + 0x104) = param_2[0xd];
    *(undefined4 *)(param_1 + 0x108) = param_2[0xe];
    *(undefined4 *)(param_1 + 0x10c) = param_2[0xf];
  }
  *(undefined4 *)(param_1 + 0x118) = param_3;
  if (((DAT_0046daa8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0046daa8), iVar3 != 0)) {
    DAT_0046dab0 = 0x3e99999a;
    DAT_0046dab4 = 0x3e99999a;
    DAT_0046dab8 = 0x3f8000003e99999a;
    __cxa_guard_release(&DAT_0046daa8);
    __cxa_atexit(&LAB_00411918,&DAT_0046dab0,&DAT_0046c760);
  }
  if (((DAT_0046dac0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 00425048 to 0042504b has its CatchHandler @ 0042530c */
    FUN_00424800(&DAT_0046dac8,"/usr/share/glmark2/shaders/shadow.vert");
    __cxa_guard_release(&DAT_0046dac0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046dac8,&DAT_0046c760);
  }
  if (((DAT_0046dae8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 00425090 to 00425093 has its CatchHandler @ 00425324 */
    FUN_00424800(&DAT_0046daf0,"/usr/share/glmark2/shaders/shadow.frag");
    __cxa_guard_release(&DAT_0046dae8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046daf0,&DAT_0046c760);
  }
  FUN_0040f73c(asStack_340,&DAT_0046dac8,2);
                    /* try { // try from 004250d4 to 004250d7 has its CatchHandler @ 004253b8 */
  FUN_0040f73c(asStack_1a0,&DAT_0046daf0,2);
                    /* try { // try from 004250e4 to 004250e7 has its CatchHandler @ 004253b0 */
  FUN_00424800(auStack_3c0,"MaterialDiffuse");
                    /* try { // try from 004250f4 to 004250f7 has its CatchHandler @ 00425360 */
  FUN_00424800(local_380,"");
                    /* try { // try from 00425108 to 0042510b has its CatchHandler @ 00425334 */
  FUN_0044346c(asStack_340,auStack_3c0,&DAT_0046dab0,local_380);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00425124 to 00425127 has its CatchHandler @ 004253b0 */
  FUN_00443ba8(auStack_420,asStack_340);
                    /* try { // try from 00425130 to 00425133 has its CatchHandler @ 0042539c */
  FUN_00443ba8(auStack_400,asStack_1a0);
                    /* try { // try from 00425140 to 00425143 has its CatchHandler @ 00425394 */
  FUN_00424800(auStack_3c0,&DAT_004453bb);
                    /* try { // try from 0042514c to 0042514f has its CatchHandler @ 0042538c */
  FUN_00424800(local_380,&DAT_004453bb);
                    /* try { // try from 00425164 to 00425167 has its CatchHandler @ 00425368 */
  cVar2 = FUN_00429170(param_1,auStack_420,auStack_400,auStack_3c0,local_380);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (cVar2 != '\0') {
                    /* try { // try from 004251a0 to 004251a3 has its CatchHandler @ 004253b0 */
    FUN_00424800(local_380,"position");
                    /* try { // try from 004251ac to 004251af has its CatchHandler @ 004253a4 */
    lVar4 = FUN_0044230c(param_1,local_380);
    lVar1 = param_1 + 0x120;
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(lVar4 + 4);
    std::__cxx11::string::_M_dispose();
    local_380[0] = 0xbf800000bf800000;
                    /* try { // try from 004251d4 to 004252d3 has its CatchHandler @ 004253b0 */
    FUN_0041eb44(lVar1,local_380);
    local_380[0] = 0xbf8000003f800000;
    FUN_0041eb44(lVar1,local_380);
    local_380[0] = 0x3f800000bf800000;
    FUN_0041eb44(lVar1,local_380);
    local_380[0] = 0x3f8000003f800000;
    FUN_0041eb44(lVar1,local_380);
    glGenBuffers(1,param_1 + 0x114);
    glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x114));
    glBufferData(0x8892,*(long *)(param_1 + 0x128) - *(long *)(param_1 + 0x120),
                 *(long *)(param_1 + 0x120),0x88e4);
    glBindBuffer(0x8892,0);
    lVar1 = param_1 + 0x78;
    FUN_004412a4(auStack_400,0x3f000000,0x3f000000);
    FUN_0040fc14(lVar1,auStack_400);
    FUN_004412f0(auStack_3c0,0x3f000000,0x3f000000);
    FUN_0040fc14(lVar1,auStack_3c0);
    FUN_0040fc14(lVar1,(undefined4 *)(param_1 + 0xd0));
    FUN_00441708(local_380,DAT_0046db10,DAT_0046db14,DAT_0046db18,0,0,0,0,0x3f800000);
    FUN_0040fc14(lVar1,local_380);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1a0);
  std::__cxx11::stringstream::~stringstream(asStack_340);
  return cVar2;
}


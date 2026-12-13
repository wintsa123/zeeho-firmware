// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_00425610
// address: 0x425610
// body: available
// range: 0x425610-0x425b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00425610(long *param_1,undefined8 param_2)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  float fVar7;
  undefined1 auStack_3f8 [32];
  void *local_3d8;
  undefined8 *local_3d0;
  undefined8 *local_3c8;
  undefined1 local_3b8;
  char local_3b7;
  undefined8 local_3b4;
  float local_3ac;
  undefined8 local_3a8;
  float local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined4 local_380;
  undefined4 uStack_37c;
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (((DAT_0046db20 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0042565c to 0042565f has its CatchHandler @ 00425b38 */
    FUN_00424800(&DAT_0046db28,"/usr/share/glmark2/shaders/light-basic.vert");
    __cxa_guard_release(&DAT_0046db20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046db28,&DAT_0046c760);
  }
  if (((DAT_0046db48 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 004256a4 to 004256a7 has its CatchHandler @ 00425b50 */
    FUN_00424800(&DAT_0046db50,"/usr/share/glmark2/shaders/light-basic.frag");
    __cxa_guard_release(&DAT_0046db48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046db50,&DAT_0046c760);
  }
  if (((DAT_0046db70 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0046db70), iVar4 != 0)) {
    DAT_0046db78 = 0x3f8000003f800000;
    DAT_0046db80 = 0x3f8000003f800000;
    __cxa_guard_release(&DAT_0046db70);
    __cxa_atexit(&LAB_00411918,&DAT_0046db78,&DAT_0046c760);
  }
  FUN_0040f73c(asStack_340,&DAT_0046db28,2);
                    /* try { // try from 00425730 to 00425733 has its CatchHandler @ 00425c28 */
  FUN_0040f73c(asStack_1a0,&DAT_0046db50,2);
                    /* try { // try from 00425740 to 00425743 has its CatchHandler @ 00425c20 */
  FUN_00424800(&local_3b8,"LightSourcePosition");
                    /* try { // try from 00425750 to 00425753 has its CatchHandler @ 00425b8c */
  FUN_00424800(&local_380,"");
                    /* try { // try from 00425768 to 0042576b has its CatchHandler @ 00425b60 */
  FUN_0044346c(asStack_340,&local_3b8,&DAT_0046db10,&local_380);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00425788 to 0042578b has its CatchHandler @ 00425c20 */
  FUN_00424800(&local_3b8,"MaterialDiffuse");
                    /* try { // try from 00425794 to 00425797 has its CatchHandler @ 00425b98 */
  FUN_00424800(&local_380,"");
                    /* try { // try from 004257ac to 004257af has its CatchHandler @ 00425b94 */
  FUN_0044346c(asStack_340,&local_3b8,&DAT_0046db78,&local_380);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004257cc to 004257cf has its CatchHandler @ 00425c20 */
  FUN_00443ba8(auStack_3f8,asStack_340);
                    /* try { // try from 004257d8 to 004257db has its CatchHandler @ 00425bd0 */
  FUN_00443ba8(&local_3d8,asStack_1a0);
                    /* try { // try from 004257e8 to 004257eb has its CatchHandler @ 00425bc8 */
  FUN_00424800(&local_3b8,&DAT_004453bb);
                    /* try { // try from 004257f4 to 004257f7 has its CatchHandler @ 00425bc0 */
  FUN_00424800(&local_380,&DAT_004453bb);
                    /* try { // try from 0042580c to 0042580f has its CatchHandler @ 00425b9c */
  cVar2 = FUN_00429170(param_1 + 0x3d,auStack_3f8,&local_3d8,&local_3b8,&local_380);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  cVar3 = '\0';
  if (cVar2 == '\0') goto LAB_00425ae0;
                    /* try { // try from 00425838 to 0042583b has its CatchHandler @ 00425c20 */
  FUN_0042e2d0();
  local_3b8 = 0;
  local_3b7 = '\0';
  local_3b4 = 0;
  local_3ac = 0.0;
  local_3a8 = 0;
  local_3a0 = 0.0;
  local_398 = 0;
  uStack_390 = 0;
  local_388 = 0;
                    /* try { // try from 00425868 to 0042586b has its CatchHandler @ 00425c18 */
  FUN_00424800(&local_380,"horse");
                    /* try { // try from 00425874 to 00425877 has its CatchHandler @ 00425bd8 */
  cVar2 = FUN_0042f35c(&local_3b8,&local_380);
  std::__cxx11::string::_M_dispose();
  cVar3 = '\0';
  if (cVar2 != '\0') {
    if (local_3b7 == '\0') {
                    /* try { // try from 004258c4 to 004258c7 has its CatchHandler @ 00425c18 */
      FUN_0042db20(&local_3b8);
    }
    local_380 = 1;
    local_3d8 = (void *)0x0;
    local_3d0 = (undefined8 *)0x0;
    local_3c8 = (undefined8 *)0x0;
    uStack_37c = 3;
                    /* try { // try from 004258b8 to 004258bb has its CatchHandler @ 00425c10 */
    FUN_00411df8(&local_3d8,0,&local_380);
    local_380 = 2;
    uStack_37c = 3;
    if (local_3d0 == local_3c8) {
      FUN_00411df8(&local_3d8,local_3d0,&local_380);
    }
    else {
      if (local_3d0 != (undefined8 *)0x0) {
        *local_3d0 = 0x300000002;
      }
      local_3d0 = local_3d0 + 1;
    }
    plVar1 = param_1 + 0x52;
                    /* try { // try from 00425908 to 0042592f has its CatchHandler @ 00425c10 */
    FUN_0042e13c(&local_3b8,plVar1,&local_3d8);
    FUN_00424800(&local_380,&DAT_00446e6e);
                    /* try { // try from 00425938 to 0042593b has its CatchHandler @ 00425bf0 */
    lVar5 = FUN_00410654(param_2,&local_380);
    iVar4 = std::__cxx11::string::compare((char *)(lVar5 + 0x20));
    *(bool *)(param_1 + 0x6a) = iVar4 == 0;
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0042596c to 0042596f has its CatchHandler @ 00425c10 */
    FUN_00424800(&local_380,"interleave");
                    /* try { // try from 00425978 to 0042597b has its CatchHandler @ 00425c0c */
    lVar5 = FUN_00410654(param_2,&local_380);
    iVar4 = std::__cxx11::string::compare((char *)(lVar5 + 0x20));
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 004259a0 to 00425b23 has its CatchHandler @ 00425c10 */
    FUN_0042bd14(plVar1,0);
    FUN_0042bd24(plVar1,iVar4 == 0);
    if ((char)param_1[0x6a] == '\0') {
      FUN_0042c804(plVar1);
    }
    else {
      FUN_0042ca54(plVar1);
    }
    *(float *)((long)param_1 + 0x33c) = (local_3b4._4_4_ + local_3a8._4_4_) * 0.5;
    *(float *)(param_1 + 0x67) = ((float)local_3a8 + (float)local_3b4) * 0.5;
    *(float *)(param_1 + 0x68) = (local_3ac + local_3a0) * 0.5;
    fVar7 = sqrtf((local_3a8._4_4_ - local_3b4._4_4_) * (local_3a8._4_4_ - local_3b4._4_4_) +
                  ((float)local_3a8 - (float)local_3b4) * ((float)local_3a8 - (float)local_3b4) +
                  (local_3a0 - local_3ac) * (local_3a0 - local_3ac));
    fVar7 = fVar7 * 0.5;
    *(float *)((long)param_1 + 0x344) = fVar7;
    fVar7 = atanf(fVar7 / (fVar7 + 2.0));
    FUN_004414b0(&local_380,((fVar7 + fVar7) / 3.1415927) * 180.0,
                 (float)*(int *)(*param_1 + 8) / (float)*(int *)(*param_1 + 0xc),0x40000000,
                 0x42480000);
    FUN_0041bbd8(param_1 + 0x4f,&local_380);
    cVar3 = FUN_004249a4(param_1 + 1,*(undefined4 *)(*param_1 + 8),*(undefined4 *)(*param_1 + 0xc));
    if (cVar3 == '\0') {
      pcVar6 = "Failed to set up the render target for the depth pass\n";
LAB_00425ac4:
      FUN_004411f0(pcVar6);
      cVar3 = '\0';
    }
    else {
      cVar3 = FUN_00424f18(param_1 + 0x13,param_1[0x50] + -0x40,(int)param_1[0x12]);
      if (cVar3 == '\0') {
        pcVar6 = "Failed to set up the ground renderer\n";
        goto LAB_00425ac4;
      }
    }
    if (local_3d8 != (void *)0x0) {
      operator_delete(local_3d8);
    }
  }
  FUN_0041191c(&local_398);
LAB_00425ae0:
  std::__cxx11::stringstream::~stringstream(asStack_1a0);
  std::__cxx11::stringstream::~stringstream(asStack_340);
  return cVar3;
}


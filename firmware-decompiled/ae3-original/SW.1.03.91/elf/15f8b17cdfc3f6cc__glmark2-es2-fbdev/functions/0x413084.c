// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、stringstream 的调用。
// rea decompile_all
// name: FUN_00413084
// address: 0x413084
// body: available
// range: 0x413084-0x4135cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00413084(long param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  float local_420;
  float fStack_41c;
  float local_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined1 auStack_3f8 [32];
  undefined4 local_3d8 [8];
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined1 auStack_398 [32];
  undefined1 uStack_378;
  char local_377;
  undefined1 auStack_358 [24];
  stringstream asStack_340 [416];
  undefined4 local_1a0;
  undefined4 local_19c;
  
  if (((DAT_0046cf88 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 004130c8 to 004130cb has its CatchHandler @ 004135cc */
    FUN_00411f80(&DAT_0046cf90,"/usr/share/glmark2/shaders/bump-height.vert");
    __cxa_guard_release(&DAT_0046cf88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046cf90,&DAT_0046c760);
  }
  if (((DAT_0046cfb0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 00413110 to 00413113 has its CatchHandler @ 004135e4 */
    FUN_00411f80(&DAT_0046cfb8,"/usr/share/glmark2/shaders/bump-height.frag");
    __cxa_guard_release(&DAT_0046cfb0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046cfb8,&DAT_0046c760);
  }
  if (((DAT_0046cfd8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0046cfd8), iVar3 != 0)) {
    DAT_0046cfe0 = 20.0;
    DAT_0046cfe4 = 20.0;
    _DAT_0046cfe8 = 0x3f80000041200000;
    __cxa_guard_release(&DAT_0046cfd8);
    __cxa_atexit(&LAB_00411918,&DAT_0046cfe0,&DAT_0046c760);
  }
  FUN_00413f40(&uStack_378);
                    /* try { // try from 004131a0 to 004131a3 has its CatchHandler @ 004136e4 */
  FUN_00411f80(&local_1a0,"asteroid-low");
                    /* try { // try from 004131ac to 004131af has its CatchHandler @ 004135f4 */
  cVar1 = FUN_0042f35c(&uStack_378,&local_1a0);
  std::__cxx11::string::_M_dispose();
  uVar2 = 0;
  if (cVar1 != '\0') {
    if (local_377 == '\0') {
                    /* try { // try from 00413244 to 00413247 has its CatchHandler @ 004136e4 */
      FUN_0042db20(&uStack_378);
    }
    local_420 = DAT_0046cfe0;
    fStack_41c = DAT_0046cfe4;
    local_418 = DAT_0046cfe8;
    FUN_00413f60(&local_420);
    local_420 = local_420 + 0.0;
    fStack_41c = fStack_41c + 0.0;
    local_418 = local_418 + 1.0;
    FUN_00413f60(&local_420);
    local_1a0 = 1;
    local_410 = 0;
    uStack_408 = 0;
    local_400 = 0;
    local_19c = 3;
                    /* try { // try from 00413238 to 0041323b has its CatchHandler @ 004136dc */
    FUN_00413fc8(&local_410,&local_1a0);
    local_19c = 3;
    local_1a0 = 2;
                    /* try { // try from 00413264 to 004132c3 has its CatchHandler @ 004136dc */
    FUN_00413fc8(&local_410,&local_1a0);
    local_19c = 2;
    local_1a0 = 3;
    FUN_00413fc8(&local_410,&local_1a0);
    local_1a0 = 4;
    local_19c = 3;
    FUN_00413fc8(&local_410,&local_1a0);
    FUN_0042e13c(&uStack_378,param_1 + 0xf8,&local_410);
    FUN_0040f73c(asStack_340,&DAT_0046cf90,2);
                    /* try { // try from 004132d4 to 004132d7 has its CatchHandler @ 004136d4 */
    FUN_0040f73c(&local_1a0,&DAT_0046cfb8,2);
                    /* try { // try from 004132e4 to 004132e7 has its CatchHandler @ 004136cc */
    FUN_00411f80(&local_3b8,"LightSourcePosition");
                    /* try { // try from 004132f4 to 004132f7 has its CatchHandler @ 00413640 */
    FUN_00411f80(auStack_398,"");
                    /* try { // try from 0041330c to 0041330f has its CatchHandler @ 00413610 */
    FUN_0044346c(&local_1a0,&local_3b8,&DAT_0046cfe0,auStack_398);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041332c to 0041332f has its CatchHandler @ 004136cc */
    FUN_00411f80(&local_3b8,"LightSourceHalfVector");
                    /* try { // try from 00413338 to 0041333b has its CatchHandler @ 0041364c */
    FUN_00411f80(auStack_398,"");
                    /* try { // try from 0041334c to 0041334f has its CatchHandler @ 00413648 */
    FUN_00443364(&local_1a0,&local_3b8,&local_420,auStack_398);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041336c to 0041336f has its CatchHandler @ 004136cc */
    FUN_00411f80(&local_3b8,"TextureStepX");
                    /* try { // try from 00413378 to 0041337b has its CatchHandler @ 00413654 */
    FUN_00411f80(auStack_398,"");
                    /* try { // try from 00413390 to 00413393 has its CatchHandler @ 00413650 */
    FUN_00443054(0x3a800000,&local_1a0,&local_3b8,auStack_398);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 004133b0 to 004133b3 has its CatchHandler @ 004136cc */
    FUN_00411f80(&local_3b8,"TextureStepY");
                    /* try { // try from 004133bc to 004133bf has its CatchHandler @ 0041365c */
    FUN_00411f80(auStack_398,"");
                    /* try { // try from 004133d4 to 004133d7 has its CatchHandler @ 00413658 */
    FUN_00443054(0x3a800000,&local_1a0,&local_3b8,auStack_398);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    lVar5 = param_1 + 0x80;
                    /* try { // try from 004133f4 to 004133f7 has its CatchHandler @ 004136cc */
    FUN_00443ba8(auStack_3f8,asStack_340);
                    /* try { // try from 00413400 to 00413403 has its CatchHandler @ 00413694 */
    FUN_00443ba8(local_3d8,&local_1a0);
                    /* try { // try from 00413410 to 00413413 has its CatchHandler @ 0041368c */
    FUN_00411f80(&local_3b8,&DAT_004453bb);
                    /* try { // try from 0041341c to 0041341f has its CatchHandler @ 00413684 */
    FUN_00411f80(auStack_398,&DAT_004453bb);
                    /* try { // try from 00413434 to 00413437 has its CatchHandler @ 00413660 */
    cVar1 = FUN_00429170(lVar5,auStack_3f8,local_3d8,&local_3b8,auStack_398);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    uVar2 = 0;
    if (cVar1 != '\0') {
      local_3b8 = 0;
      uStack_3b0 = 0;
      local_3a8 = 0;
                    /* try { // try from 00413474 to 00413477 has its CatchHandler @ 004136c4 */
      FUN_00411f80(auStack_398,"position");
                    /* try { // try from 00413480 to 00413497 has its CatchHandler @ 0041369c */
      lVar4 = FUN_0044230c(lVar5,auStack_398);
      local_3d8[0] = *(undefined4 *)(lVar4 + 4);
      FUN_00410230(&local_3b8,local_3d8);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 004134ac to 004134af has its CatchHandler @ 004136c4 */
      FUN_00411f80(auStack_398,"normal");
                    /* try { // try from 004134b8 to 004134cf has its CatchHandler @ 004136b4 */
      lVar4 = FUN_0044230c(lVar5,auStack_398);
      local_3d8[0] = *(undefined4 *)(lVar4 + 4);
      FUN_00410230(&local_3b8,local_3d8);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 004134e4 to 004134e7 has its CatchHandler @ 004136c4 */
      FUN_00411f80(auStack_398,"texcoord");
                    /* try { // try from 004134f0 to 00413507 has its CatchHandler @ 004136b8 */
      lVar4 = FUN_0044230c(lVar5,auStack_398);
      local_3d8[0] = *(undefined4 *)(lVar4 + 4);
      FUN_00410230(&local_3b8,local_3d8);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041351c to 0041351f has its CatchHandler @ 004136c4 */
      FUN_00411f80(auStack_398,"tangent");
                    /* try { // try from 00413528 to 0041353f has its CatchHandler @ 004136bc */
      lVar5 = FUN_0044230c(lVar5,auStack_398);
      local_3d8[0] = *(undefined4 *)(lVar5 + 4);
      FUN_00410230(&local_3b8,local_3d8);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 00413550 to 00413563 has its CatchHandler @ 004136c4 */
      FUN_0042c7b0(param_1 + 0xf8,&local_3b8);
      FUN_00411f80(auStack_398,"asteroid-height-map");
                    /* try { // try from 00413578 to 0041357b has its CatchHandler @ 004136c0 */
      uVar2 = FUN_0042b014(auStack_398,param_1 + 0x1a0,0x2600,0x2600,0);
      std::__cxx11::string::_M_dispose();
      FUN_0040fdc0(&local_3b8);
    }
    std::__cxx11::stringstream::~stringstream((stringstream *)&local_1a0);
    std::__cxx11::stringstream::~stringstream(asStack_340);
    FUN_00413fb8(&local_410);
  }
  FUN_0041191c(auStack_358);
  return uVar2;
}


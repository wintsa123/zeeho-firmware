// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、stringstream 的调用。
// rea decompile_all
// name: FUN_004125ac
// address: 0x4125ac
// body: available
// range: 0x4125ac-0x4129ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004125ac(long param_1)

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
  undefined1 auStack_378 [32];
  undefined1 auStack_358 [24];
  stringstream asStack_340 [416];
  undefined4 local_1a0;
  undefined4 local_19c;
  
  if (((DAT_0046ceb8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 004125f0 to 004125f3 has its CatchHandler @ 004129ac */
    FUN_00411f80(&DAT_0046cec0,"/usr/share/glmark2/shaders/bump-normals.vert");
    __cxa_guard_release(&DAT_0046ceb8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046cec0,&DAT_0046c760);
  }
  if (((DAT_0046cee0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 00412638 to 0041263b has its CatchHandler @ 004129c4 */
    FUN_00411f80(&DAT_0046cee8,"/usr/share/glmark2/shaders/bump-normals.frag");
    __cxa_guard_release(&DAT_0046cee0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046cee8,&DAT_0046c760);
  }
  if (((DAT_0046cf08 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0046cf08), iVar3 != 0)) {
    DAT_0046cf10 = 20.0;
    DAT_0046cf14 = 20.0;
    _DAT_0046cf18 = 0x3f80000041200000;
    __cxa_guard_release(&DAT_0046cf08);
    __cxa_atexit(&LAB_00411918,&DAT_0046cf10,&DAT_0046c760);
  }
  FUN_00413f40(auStack_378);
                    /* try { // try from 004126c8 to 004126cb has its CatchHandler @ 00412aac */
  FUN_00411f80(&local_1a0,"asteroid-low");
                    /* try { // try from 004126d4 to 004126d7 has its CatchHandler @ 004129d4 */
  cVar1 = FUN_0042f35c(auStack_378,&local_1a0);
  std::__cxx11::string::_M_dispose();
  uVar2 = 0;
  if (cVar1 != '\0') {
    local_420 = DAT_0046cf10;
    fStack_41c = DAT_0046cf14;
    local_418 = DAT_0046cf18;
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
                    /* try { // try from 00412758 to 0041279b has its CatchHandler @ 00412aa4 */
    FUN_00413fc8(&local_410,&local_1a0);
    local_1a0 = 3;
    local_19c = 2;
    FUN_00413fc8(&local_410,&local_1a0);
    FUN_0042e13c(auStack_378,param_1 + 0xf8,&local_410);
    FUN_0040f73c(asStack_340,&DAT_0046cec0,2);
                    /* try { // try from 004127ac to 004127af has its CatchHandler @ 00412a9c */
    FUN_0040f73c(&local_1a0,&DAT_0046cee8,2);
                    /* try { // try from 004127bc to 004127bf has its CatchHandler @ 00412a94 */
    FUN_00411f80(&local_3b8,"LightSourcePosition");
                    /* try { // try from 004127cc to 004127cf has its CatchHandler @ 00412a20 */
    FUN_00411f80(auStack_398,"");
                    /* try { // try from 004127e4 to 004127e7 has its CatchHandler @ 004129f0 */
    FUN_0044346c(&local_1a0,&local_3b8,&DAT_0046cf10,auStack_398);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00412804 to 00412807 has its CatchHandler @ 00412a94 */
    FUN_00411f80(&local_3b8,"LightSourceHalfVector");
                    /* try { // try from 00412810 to 00412813 has its CatchHandler @ 00412a2c */
    FUN_00411f80(auStack_398,"");
                    /* try { // try from 00412824 to 00412827 has its CatchHandler @ 00412a28 */
    FUN_00443364(&local_1a0,&local_3b8,&local_420,auStack_398);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    lVar5 = param_1 + 0x80;
                    /* try { // try from 00412844 to 00412847 has its CatchHandler @ 00412a94 */
    FUN_00443ba8(auStack_3f8,asStack_340);
                    /* try { // try from 00412850 to 00412853 has its CatchHandler @ 00412a64 */
    FUN_00443ba8(local_3d8,&local_1a0);
                    /* try { // try from 00412860 to 00412863 has its CatchHandler @ 00412a5c */
    FUN_00411f80(&local_3b8,&DAT_004453bb);
                    /* try { // try from 0041286c to 0041286f has its CatchHandler @ 00412a54 */
    FUN_00411f80(auStack_398,&DAT_004453bb);
                    /* try { // try from 00412884 to 00412887 has its CatchHandler @ 00412a30 */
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
                    /* try { // try from 004128c4 to 004128c7 has its CatchHandler @ 00412a8c */
      FUN_00411f80(auStack_398,"position");
                    /* try { // try from 004128d0 to 004128e7 has its CatchHandler @ 00412a6c */
      lVar4 = FUN_0044230c(lVar5,auStack_398);
      local_3d8[0] = *(undefined4 *)(lVar4 + 4);
      FUN_00410230(&local_3b8,local_3d8);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 004128fc to 004128ff has its CatchHandler @ 00412a8c */
      FUN_00411f80(auStack_398,"texcoord");
                    /* try { // try from 00412908 to 0041291f has its CatchHandler @ 00412a84 */
      lVar5 = FUN_0044230c(lVar5,auStack_398);
      local_3d8[0] = *(undefined4 *)(lVar5 + 4);
      FUN_00410230(&local_3b8,local_3d8);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 00412930 to 00412943 has its CatchHandler @ 00412a8c */
      FUN_0042c7b0(param_1 + 0xf8,&local_3b8);
      FUN_00411f80(auStack_398,"asteroid-normal-map");
                    /* try { // try from 00412958 to 0041295b has its CatchHandler @ 00412a88 */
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


// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_00412004
// address: 0x412004
// body: available
// range: 0x412004-0x412487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00412004(long param_1,undefined8 param_2)

{
  string *psVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  float local_440;
  float fStack_43c;
  float local_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  string asStack_418 [32];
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
  
  if (((DAT_0046ce40 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0041204c to 0041204f has its CatchHandler @ 00412488 */
    FUN_00411f80(&DAT_0046ce48,"/usr/share/glmark2/shaders/bump-poly.vert");
    __cxa_guard_release(&DAT_0046ce40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046ce48,&DAT_0046c760);
  }
  if (((DAT_0046ce68 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 00412094 to 00412097 has its CatchHandler @ 004124a0 */
    FUN_00411f80(&DAT_0046ce70,"/usr/share/glmark2/shaders/bump-poly.frag");
    __cxa_guard_release(&DAT_0046ce68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046ce70,&DAT_0046c760);
  }
  if (((DAT_0046ce90 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 004120dc to 004120df has its CatchHandler @ 004124b0 */
    FUN_00411f80(&DAT_0046ce20,"asteroid-low");
    __cxa_guard_release(&DAT_0046ce90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046ce20,&DAT_0046c760);
  }
  if (((DAT_0046ce98 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 00412124 to 00412127 has its CatchHandler @ 004124c0 */
    FUN_00411f80(&DAT_0046ce00,"asteroid-high");
    __cxa_guard_release(&DAT_0046ce98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046ce00,&DAT_0046c760);
  }
  if (((DAT_0046cea0 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0046cea0), iVar4 != 0)) {
    DAT_0046cea8 = 20.0;
    DAT_0046ceac = 20.0;
    _DAT_0046ceb0 = 0x3f80000041200000;
    __cxa_guard_release(&DAT_0046cea0);
    __cxa_atexit(&LAB_00411918,&DAT_0046cea8,&DAT_0046c760);
  }
  FUN_00413f40(&uStack_378);
  local_440 = DAT_0046cea8;
  fStack_43c = DAT_0046ceac;
  local_438 = DAT_0046ceb0;
  FUN_00413f60(&local_440);
  local_440 = local_440 + 0.0;
  fStack_43c = fStack_43c + 0.0;
  local_438 = local_438 + 1.0;
  FUN_00413f60(&local_440);
  cVar2 = FUN_0040d2ec(param_2,"high-poly");
  psVar1 = (string *)&DAT_0046ce20;
  if (cVar2 != '\0') {
    psVar1 = (string *)&DAT_0046ce00;
  }
                    /* try { // try from 0041220c to 0041220f has its CatchHandler @ 004125a4 */
  std::__cxx11::string::string(asStack_418,psVar1);
                    /* try { // try from 00412218 to 0041221b has its CatchHandler @ 0041259c */
  cVar3 = FUN_0042f35c(&uStack_378,asStack_418);
  cVar2 = '\0';
  if (cVar3 != '\0') {
    if (local_377 == '\0') {
                    /* try { // try from 0041225c to 0041225f has its CatchHandler @ 0041259c */
      FUN_0042db20(&uStack_378);
    }
    local_1a0 = 1;
    local_430 = 0;
    uStack_428 = 0;
    local_420 = 0;
    local_19c = 3;
                    /* try { // try from 00412250 to 00412253 has its CatchHandler @ 00412594 */
    FUN_00413fc8(&local_430,&local_1a0);
    local_1a0 = 2;
    local_19c = 3;
                    /* try { // try from 00412278 to 004122a3 has its CatchHandler @ 00412594 */
    FUN_00413fc8(&local_430,&local_1a0);
    FUN_0042e13c(&uStack_378,param_1 + 0xf8,&local_430);
    FUN_0040f73c(asStack_340,&DAT_0046ce48,2);
                    /* try { // try from 004122b4 to 004122b7 has its CatchHandler @ 0041258c */
    FUN_0040f73c(&local_1a0,&DAT_0046ce70,2);
                    /* try { // try from 004122c4 to 004122c7 has its CatchHandler @ 00412584 */
    FUN_00411f80(&local_3b8,"LightSourcePosition");
                    /* try { // try from 004122d4 to 004122d7 has its CatchHandler @ 00412514 */
    FUN_00411f80(auStack_398,"");
                    /* try { // try from 004122ec to 004122ef has its CatchHandler @ 004124d0 */
    FUN_0044346c(&local_1a0,&local_3b8,&DAT_0046cea8,auStack_398);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041230c to 0041230f has its CatchHandler @ 00412584 */
    FUN_00411f80(&local_3b8,"LightSourceHalfVector");
                    /* try { // try from 00412318 to 0041231b has its CatchHandler @ 00412520 */
    FUN_00411f80(auStack_398,"");
                    /* try { // try from 0041232c to 0041232f has its CatchHandler @ 0041251c */
    FUN_00443364(&local_1a0,&local_3b8,&local_440,auStack_398);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    lVar6 = param_1 + 0x80;
                    /* try { // try from 0041234c to 0041234f has its CatchHandler @ 00412584 */
    FUN_00443ba8(auStack_3f8,asStack_340);
                    /* try { // try from 00412358 to 0041235b has its CatchHandler @ 00412558 */
    FUN_00443ba8(local_3d8,&local_1a0);
                    /* try { // try from 00412368 to 0041236b has its CatchHandler @ 00412550 */
    FUN_00411f80(&local_3b8,&DAT_004453bb);
                    /* try { // try from 00412374 to 00412377 has its CatchHandler @ 00412548 */
    FUN_00411f80(auStack_398,&DAT_004453bb);
                    /* try { // try from 0041238c to 0041238f has its CatchHandler @ 00412524 */
    cVar2 = FUN_00429170(lVar6,auStack_3f8,local_3d8,&local_3b8,auStack_398);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    if (cVar2 != '\0') {
      local_3b8 = 0;
      uStack_3b0 = 0;
      local_3a8 = 0;
                    /* try { // try from 004123cc to 004123cf has its CatchHandler @ 0041257c */
      FUN_00411f80(auStack_398,"position");
                    /* try { // try from 004123d8 to 004123ef has its CatchHandler @ 00412560 */
      lVar5 = FUN_0044230c(lVar6,auStack_398);
      local_3d8[0] = *(undefined4 *)(lVar5 + 4);
      FUN_00410230(&local_3b8,local_3d8);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 00412404 to 00412407 has its CatchHandler @ 0041257c */
      FUN_00411f80(auStack_398,"normal");
                    /* try { // try from 00412410 to 00412427 has its CatchHandler @ 00412578 */
      lVar6 = FUN_0044230c(lVar6,auStack_398);
      local_3d8[0] = *(undefined4 *)(lVar6 + 4);
      FUN_00410230(&local_3b8,local_3d8);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 00412438 to 0041243b has its CatchHandler @ 0041257c */
      FUN_0042c7b0(param_1 + 0xf8,&local_3b8);
      FUN_0040fdc0(&local_3b8);
    }
    std::__cxx11::stringstream::~stringstream((stringstream *)&local_1a0);
    std::__cxx11::stringstream::~stringstream(asStack_340);
    FUN_00413fb8(&local_430);
  }
  std::__cxx11::string::_M_dispose();
  FUN_0041191c(auStack_358);
  return cVar2;
}


// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、stringstream 的调用。
// rea decompile_all
// name: FUN_00437e38
// address: 0x437e38
// body: available
// range: 0x437e38-0x438047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00437e38(char param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined8 local_380;
  undefined1 auStack_360 [32];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (param_1 != '\0') {
    DAT_0046e0c0 = (void *)0x0;
  }
  if (DAT_0046e0c0 == (void *)0x0) {
    pvVar1 = operator_new(0x78);
                    /* try { // try from 00437e70 to 00437e73 has its CatchHandler @ 00438048 */
    FUN_00441cdc();
    DAT_0046e0c0 = pvVar1;
    FUN_00437db4(asStack_1a0,"/usr/share/glmark2/shaders/terrain-texture.vert");
                    /* try { // try from 00437e94 to 00437e97 has its CatchHandler @ 00438060 */
    FUN_0040f73c(asStack_340,asStack_1a0,2);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00437eac to 00437eaf has its CatchHandler @ 004380f0 */
    FUN_00437db4(auStack_360,"/usr/share/glmark2/shaders/terrain-overlay.frag");
                    /* try { // try from 00437ebc to 00437ebf has its CatchHandler @ 00438070 */
    FUN_0040f73c(asStack_1a0,auStack_360,2);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0c0;
                    /* try { // try from 00437ed4 to 00437ed7 has its CatchHandler @ 004380e8 */
    FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 00437ee0 to 00437ee3 has its CatchHandler @ 004380c8 */
    FUN_00443ba8(auStack_3a0,asStack_1a0);
                    /* try { // try from 00437ef0 to 00437ef3 has its CatchHandler @ 004380c0 */
    FUN_00437db4(&local_380,&DAT_004453bb);
                    /* try { // try from 00437efc to 00437eff has its CatchHandler @ 004380b8 */
    FUN_00437db4(auStack_360,&DAT_004453bb);
                    /* try { // try from 00437f14 to 00437f17 has its CatchHandler @ 00438088 */
    FUN_00429170(pvVar1,auStack_3c0,auStack_3a0,&local_380,auStack_360);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00437f3c to 00437f53 has its CatchHandler @ 004380e8 */
    FUN_00441e54(DAT_0046e0c0);
    pvVar1 = DAT_0046e0c0;
    FUN_00437db4(auStack_360,"tDiffuse");
                    /* try { // try from 00437f5c to 00437f6b has its CatchHandler @ 004380d0 */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = (ulong)local_380._4_4_ << 0x20;
    FUN_00441fe4(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0c0;
                    /* try { // try from 00437f84 to 00437f87 has its CatchHandler @ 004380e8 */
    FUN_00437db4(auStack_360,"opacity");
                    /* try { // try from 00437f90 to 00437fa3 has its CatchHandler @ 004380dc */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = CONCAT44(local_380._4_4_,0x3f800000);
    FUN_00441fac(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0c0;
                    /* try { // try from 00437fbc to 00437fbf has its CatchHandler @ 004380e8 */
    FUN_00437db4(auStack_360,"uvOffset");
                    /* try { // try from 00437fc8 to 00437fd7 has its CatchHandler @ 004380e0 */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = 0;
    FUN_00441ef8(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0c0;
                    /* try { // try from 00437ff0 to 00437ff3 has its CatchHandler @ 004380e8 */
    FUN_00437db4(auStack_360,"uvScale");
                    /* try { // try from 00437ffc to 0043800f has its CatchHandler @ 004380e4 */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = 0x3f8000003f800000;
    FUN_00441ef8(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043801c to 0043801f has its CatchHandler @ 004380e8 */
    FUN_00441e70(DAT_0046e0c0);
    std::__cxx11::stringstream::~stringstream(asStack_1a0);
    std::__cxx11::stringstream::~stringstream(asStack_340);
  }
  return DAT_0046e0c0;
}


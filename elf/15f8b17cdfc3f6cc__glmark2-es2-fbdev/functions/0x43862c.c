// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、stringstream 的调用。
// rea decompile_all
// name: FUN_0043862c
// address: 0x43862c
// body: available
// range: 0x43862c-0x438873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0043862c(undefined8 param_1,char param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined8 local_380;
  undefined1 auStack_360 [32];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (param_2 != '\0') {
    DAT_0046e0e0 = (void *)0x0;
  }
  if (DAT_0046e0e0 == (void *)0x0) {
    pvVar1 = operator_new(0x78);
                    /* try { // try from 00438668 to 0043866b has its CatchHandler @ 00438874 */
    FUN_00441cdc();
    DAT_0046e0e0 = pvVar1;
    FUN_004385a8(asStack_1a0,"/usr/share/glmark2/shaders/terrain-texture.vert");
                    /* try { // try from 0043868c to 0043868f has its CatchHandler @ 0043888c */
    FUN_0040f73c(asStack_340,asStack_1a0,2);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 004386a4 to 004386a7 has its CatchHandler @ 00438920 */
    FUN_004385a8(auStack_360,"/usr/share/glmark2/shaders/terrain-normalmap.frag");
                    /* try { // try from 004386b4 to 004386b7 has its CatchHandler @ 0043889c */
    FUN_0040f73c(asStack_1a0,auStack_360,2);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0e0;
                    /* try { // try from 004386cc to 004386cf has its CatchHandler @ 00438918 */
    FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 004386d8 to 004386db has its CatchHandler @ 004388f4 */
    FUN_00443ba8(auStack_3a0,asStack_1a0);
                    /* try { // try from 004386e8 to 004386eb has its CatchHandler @ 004388ec */
    FUN_004385a8(&local_380,&DAT_004453bb);
                    /* try { // try from 004386f4 to 004386f7 has its CatchHandler @ 004388e4 */
    FUN_004385a8(auStack_360,&DAT_004453bb);
                    /* try { // try from 0043870c to 0043870f has its CatchHandler @ 004388b4 */
    FUN_00429170(pvVar1,auStack_3c0,auStack_3a0,&local_380,auStack_360);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00438734 to 0043874b has its CatchHandler @ 00438918 */
    FUN_00441e54(DAT_0046e0e0);
    pvVar1 = DAT_0046e0e0;
    FUN_004385a8(auStack_360,"heightMap");
                    /* try { // try from 00438754 to 00438763 has its CatchHandler @ 004388fc */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = (ulong)local_380._4_4_ << 0x20;
    FUN_00441fe4(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0e0;
                    /* try { // try from 0043877c to 0043877f has its CatchHandler @ 00438918 */
    FUN_004385a8(auStack_360,"resolution");
                    /* try { // try from 00438788 to 00438793 has its CatchHandler @ 00438908 */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    FUN_00441ef8(uVar2,param_1);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0e0;
                    /* try { // try from 004387ac to 004387af has its CatchHandler @ 00438918 */
    FUN_004385a8(auStack_360,"height");
                    /* try { // try from 004387b8 to 004387cf has its CatchHandler @ 0043890c */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = CONCAT44(local_380._4_4_,0x3d4ccccd);
    FUN_00441fac(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0e0;
                    /* try { // try from 004387e8 to 004387eb has its CatchHandler @ 00438918 */
    FUN_004385a8(auStack_360,"uvOffset");
                    /* try { // try from 004387f4 to 00438803 has its CatchHandler @ 00438910 */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = 0;
    FUN_00441ef8(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0e0;
                    /* try { // try from 0043881c to 0043881f has its CatchHandler @ 00438918 */
    FUN_004385a8(auStack_360,"uvScale");
                    /* try { // try from 00438828 to 0043883b has its CatchHandler @ 00438914 */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = 0x3f8000003f800000;
    FUN_00441ef8(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00438848 to 0043884b has its CatchHandler @ 00438918 */
    FUN_00441e70(DAT_0046e0e0);
    std::__cxx11::stringstream::~stringstream(asStack_1a0);
    std::__cxx11::stringstream::~stringstream(asStack_340);
  }
  return DAT_0046e0e0;
}


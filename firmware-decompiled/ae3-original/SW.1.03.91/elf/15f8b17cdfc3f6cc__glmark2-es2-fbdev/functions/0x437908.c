// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、stringstream 的调用。
// rea decompile_all
// name: FUN_00437908
// address: 0x437908
// body: available
// range: 0x437908-0x437b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00437908(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4,
                   uint param_5,undefined4 *param_6)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined8 local_380;
  undefined1 auStack_360 [32];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (param_3 != '\0') {
    DAT_0046e0b0 = (void *)0x0;
  }
  if (DAT_0046e0b0 == (void *)0x0) {
    pvVar1 = operator_new(0x78);
                    /* try { // try from 0043795c to 0043795f has its CatchHandler @ 00437b8c */
    FUN_00441cdc();
    DAT_0046e0b0 = pvVar1;
    FUN_00414bfc(asStack_340,2);
                    /* try { // try from 00437978 to 0043797b has its CatchHandler @ 00437c34 */
    FUN_00414bfc(asStack_1a0,2);
                    /* try { // try from 00437994 to 004379af has its CatchHandler @ 00437c2c */
    FUN_004373c0(param_1,param_2,asStack_340,asStack_1a0,param_4,param_5);
    if ((param_5 & 0xfffffffd) == 0) {
      FUN_0043733c(&local_380,"TextureStepX");
      uVar3 = *param_6;
                    /* try { // try from 004379c0 to 004379c3 has its CatchHandler @ 00437bcc */
      FUN_0043733c(auStack_360,"");
                    /* try { // try from 004379d4 to 004379d7 has its CatchHandler @ 00437ba4 */
      FUN_00443054(uVar3,asStack_1a0,&local_380,auStack_360);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    if (param_5 - 1 < 2) {
                    /* try { // try from 00437a00 to 00437a03 has its CatchHandler @ 00437c2c */
      FUN_0043733c(&local_380,"TextureStepY");
      uVar3 = param_6[1];
                    /* try { // try from 00437a14 to 00437a17 has its CatchHandler @ 00437bd8 */
      FUN_0043733c(auStack_360,"");
                    /* try { // try from 00437a28 to 00437a2b has its CatchHandler @ 00437bd4 */
      FUN_00443054(uVar3,asStack_1a0,&local_380,auStack_360);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    pvVar1 = DAT_0046e0b0;
                    /* try { // try from 00437a48 to 00437a4b has its CatchHandler @ 00437c2c */
    FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 00437a54 to 00437a57 has its CatchHandler @ 00437c10 */
    FUN_00443ba8(auStack_3a0,asStack_1a0);
                    /* try { // try from 00437a64 to 00437a67 has its CatchHandler @ 00437c08 */
    FUN_0043733c(&local_380,&DAT_004453bb);
                    /* try { // try from 00437a70 to 00437a73 has its CatchHandler @ 00437c00 */
    FUN_0043733c(auStack_360,&DAT_004453bb);
                    /* try { // try from 00437a88 to 00437a8b has its CatchHandler @ 00437bdc */
    FUN_00429170(pvVar1,auStack_3c0,auStack_3a0,&local_380,auStack_360);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00437ab0 to 00437ac7 has its CatchHandler @ 00437c2c */
    FUN_00441e54(DAT_0046e0b0);
    pvVar1 = DAT_0046e0b0;
    FUN_0043733c(auStack_360,"Texture0");
                    /* try { // try from 00437ad0 to 00437adf has its CatchHandler @ 00437c18 */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = (ulong)local_380._4_4_ << 0x20;
    FUN_00441fe4(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0b0;
                    /* try { // try from 00437af8 to 00437afb has its CatchHandler @ 00437c2c */
    FUN_0043733c(auStack_360,"uvOffset");
                    /* try { // try from 00437b04 to 00437b13 has its CatchHandler @ 00437c24 */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = 0;
    FUN_00441ef8(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
    pvVar1 = DAT_0046e0b0;
                    /* try { // try from 00437b2c to 00437b2f has its CatchHandler @ 00437c2c */
    FUN_0043733c(auStack_360,"uvScale");
                    /* try { // try from 00437b38 to 00437b4b has its CatchHandler @ 00437c28 */
    uVar2 = FUN_0044230c(pvVar1,auStack_360);
    local_380 = 0x3f8000003f800000;
    FUN_00441ef8(uVar2,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00437b58 to 00437b5b has its CatchHandler @ 00437c2c */
    FUN_00441e70(DAT_0046e0b0);
    std::__cxx11::stringstream::~stringstream(asStack_1a0);
    std::__cxx11::stringstream::~stringstream(asStack_340);
  }
  return DAT_0046e0b0;
}


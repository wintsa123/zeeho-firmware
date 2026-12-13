// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、stringstream 的调用。
// rea decompile_all
// name: FUN_00438b34
// address: 0x438b34
// body: available
// range: 0x438b34-0x438d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00438b34(long param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined8 local_380;
  undefined1 auStack_360 [32];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  FUN_00438ab0(asStack_1a0,"/usr/share/glmark2/shaders/terrain-texture.vert");
                    /* try { // try from 00438b68 to 00438b6b has its CatchHandler @ 00438d08 */
  FUN_0040f73c(asStack_340,asStack_1a0,2);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00438b80 to 00438b83 has its CatchHandler @ 00438d9c */
  FUN_00438ab0(auStack_360,"/usr/share/glmark2/shaders/terrain-overlay.frag");
                    /* try { // try from 00438b90 to 00438b93 has its CatchHandler @ 00438d1c */
  FUN_0040f73c(asStack_1a0,auStack_360,2);
  std::__cxx11::string::_M_dispose();
  lVar1 = param_1 + 0xb0;
                    /* try { // try from 00438ba8 to 00438bab has its CatchHandler @ 00438d94 */
  FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 00438bb4 to 00438bb7 has its CatchHandler @ 00438d74 */
  FUN_00443ba8(auStack_3a0,asStack_1a0);
                    /* try { // try from 00438bc4 to 00438bc7 has its CatchHandler @ 00438d6c */
  FUN_00438ab0(&local_380,&DAT_004453bb);
                    /* try { // try from 00438bd0 to 00438bd3 has its CatchHandler @ 00438d64 */
  FUN_00438ab0(auStack_360,&DAT_004453bb);
                    /* try { // try from 00438be8 to 00438beb has its CatchHandler @ 00438d34 */
  cVar2 = FUN_00429170(lVar1,auStack_3c0,auStack_3a0,&local_380,auStack_360);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (cVar2 != '\0') {
                    /* try { // try from 00438c18 to 00438c2b has its CatchHandler @ 00438d94 */
    FUN_00441e54(lVar1);
    FUN_00438ab0(auStack_360,"tDiffuse");
                    /* try { // try from 00438c34 to 00438c43 has its CatchHandler @ 00438d7c */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = (ulong)local_380._4_4_ << 0x20;
    FUN_00441fe4(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00438c58 to 00438c5b has its CatchHandler @ 00438d94 */
    FUN_00438ab0(auStack_360,"opacity");
                    /* try { // try from 00438c64 to 00438c6f has its CatchHandler @ 00438d88 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    FUN_00441fac(uVar3,param_1 + 0x130);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00438c84 to 00438c87 has its CatchHandler @ 00438d94 */
    FUN_00438ab0(auStack_360,"uvOffset");
                    /* try { // try from 00438c90 to 00438c9f has its CatchHandler @ 00438d8c */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = 0;
    FUN_00441ef8(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00438cb4 to 00438cb7 has its CatchHandler @ 00438d94 */
    FUN_00438ab0(auStack_360,"uvScale");
                    /* try { // try from 00438cc0 to 00438cd3 has its CatchHandler @ 00438d90 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = 0x3f8000003f800000;
    FUN_00441ef8(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00438ce0 to 00438ce3 has its CatchHandler @ 00438d94 */
    FUN_00441e70(lVar1);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1a0);
  std::__cxx11::stringstream::~stringstream(asStack_340);
  return;
}


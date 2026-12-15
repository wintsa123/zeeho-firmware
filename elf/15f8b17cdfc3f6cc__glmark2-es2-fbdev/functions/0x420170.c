// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_00420170
// address: 0x420170
// body: available
// range: 0x420170-0x42050b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00420170(long param_1)

{
  uint uVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined4 local_12c;
  uint local_128 [6];
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined4 local_e0 [8];
  undefined4 local_c0 [3];
  undefined8 local_b4 [4];
  undefined4 local_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined4 local_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 local_4c;
  undefined8 local_44;
  undefined8 local_3c;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  FUN_0041fa10(local_c0,"texture");
                    /* try { // try from 004201ac to 004201af has its CatchHandler @ 0042050c */
  lVar5 = FUN_00410654(param_1 + 0x30,local_c0);
  uVar4 = FUN_0040d2ec(lVar5 + 0x20,"true");
  uVar4 = uVar4 & 0xff;
  std::__cxx11::string::_M_dispose();
  FUN_0041fa10(local_c0,"light");
                    /* try { // try from 004201e4 to 004201e7 has its CatchHandler @ 00420520 */
  lVar5 = FUN_00410654(param_1 + 0x30,local_c0);
  cVar3 = FUN_0040d2ec(lVar5 + 0x20,"true");
  std::__cxx11::string::_M_dispose();
  local_c0[2] = 0;
  local_c0[0] = 0xbf800000;
  local_c0[1] = 0xbf800000;
  local_b4[0] = 0x3f800000;
  local_b4[1] = 0x3ecccccd00000000;
  local_b4[2] = 0;
  local_b4[3] = 0;
  local_94 = 0x3f800000;
  local_90 = 0x3f800000bf800000;
  local_88 = 0;
  local_84 = 0x3f80000000000000;
  local_7c = 0x3ecccccd00000000;
  local_74 = 0x3f80000000000000;
  local_6c = 0;
  local_64 = 0x3f800000;
  local_60 = 0x3f8000003f800000;
  local_58 = 0;
  local_54 = 0;
  local_4c = 0x3ecccccd3f800000;
  local_44 = 0x3f8000003f800000;
  local_3c = 0;
  local_34 = 0x3f800000;
  local_30 = 0xbf8000003f800000;
  local_28 = 0;
  local_24 = 0x3f8000003f800000;
  local_1c = 0x3f8000003f800000;
  local_14 = 0x3f800000;
  local_c = 0;
  local_4 = 0x3f800000;
  local_128[0] = 0;
  local_128[1] = 1;
  local_128[2] = 2;
  local_128[3] = 0;
  local_128[4] = 2;
  local_128[5] = 3;
  uStack_110 = 0;
  local_e0[0] = 3;
  local_108 = 0;
  uStack_100 = 0;
                    /* try { // try from 004202d8 to 004203df has its CatchHandler @ 0042055c */
  FUN_00410230(&uStack_110,local_e0);
  local_e0[0] = 4;
  FUN_00410230(&uStack_110,local_e0);
  if (uVar4 != 0) {
    local_e0[0] = 2;
    FUN_00410230(&uStack_110,local_e0);
  }
  if (cVar3 != '\0') {
    local_e0[0] = 3;
    FUN_00410230(&uStack_110,local_e0);
  }
  lVar5 = param_1 + 0x100;
  FUN_0042c0fc(lVar5,&uStack_110);
  lVar6 = 0;
  do {
    uVar1 = local_128[lVar6];
    FUN_0042c190(lVar5);
    uVar2 = (ulong)uVar1;
    FUN_0042c2d4(lVar5,0,local_c0 + uVar2 * 0xc,0);
    FUN_0042c354(lVar5,1,local_b4 + uVar2 * 6,0);
    if (uVar4 != 0) {
      FUN_0042c25c(lVar5,2,local_b4 + uVar2 * 6 + 2,0);
    }
    if (cVar3 != '\0') {
      FUN_0042c2d4(lVar5,uVar4 + 2,local_b4 + uVar2 * 6 + 3,0);
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 != 6);
  FUN_0042ca54(lVar5);
  param_1 = param_1 + 0x88;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
                    /* try { // try from 004203f8 to 004203fb has its CatchHandler @ 00420554 */
  FUN_0041fa10(local_e0,"position");
                    /* try { // try from 00420404 to 0042041b has its CatchHandler @ 00420524 */
  lVar6 = FUN_0044230c(param_1,local_e0);
  local_12c = *(undefined4 *)(lVar6 + 4);
  FUN_00410230(&local_f8,&local_12c);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00420430 to 00420433 has its CatchHandler @ 00420554 */
  FUN_0041fa10(local_e0,"vtxcolor");
                    /* try { // try from 0042043c to 00420453 has its CatchHandler @ 00420548 */
  lVar6 = FUN_0044230c(param_1,local_e0);
  local_12c = *(undefined4 *)(lVar6 + 4);
  FUN_00410230(&local_f8,&local_12c);
  std::__cxx11::string::_M_dispose();
  if (uVar4 != 0) {
                    /* try { // try from 0042046c to 0042046f has its CatchHandler @ 00420554 */
    FUN_0041fa10(local_e0,"texcoord");
                    /* try { // try from 00420478 to 0042048f has its CatchHandler @ 0042054c */
    lVar6 = FUN_0044230c(param_1,local_e0);
    local_12c = *(undefined4 *)(lVar6 + 4);
    FUN_00410230(&local_f8,&local_12c);
    std::__cxx11::string::_M_dispose();
  }
  if (cVar3 != '\0') {
                    /* try { // try from 004204a8 to 004204ab has its CatchHandler @ 00420554 */
    FUN_0041fa10(local_e0,"normal");
                    /* try { // try from 004204b4 to 004204cb has its CatchHandler @ 00420550 */
    lVar6 = FUN_0044230c(param_1,local_e0);
    local_12c = *(undefined4 *)(lVar6 + 4);
    FUN_00410230(&local_f8,&local_12c);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 004204dc to 004204df has its CatchHandler @ 00420554 */
  FUN_0042c7b0(lVar5,&local_f8);
  FUN_0040fdc0(&local_f8);
  FUN_0040fdc0(&uStack_110);
  return;
}


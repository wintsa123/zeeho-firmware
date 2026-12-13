// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00119b28
// address: 0x119b28
// body: available
// range: 0x119b28-0x119f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00119b28(undefined1 param_1 [16],undefined1 param_2 [16],int param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  
  uVar8 = param_1._0_8_;
  uVar5 = param_1._12_4_ & 0x7fffffff;
  if (0x3ffc2fff < uVar5) {
    uVar3 = 0x3ffe - (uVar5 >> 0x10);
    uVar2 = -0x400 << (ulong)(uVar3 & 0x1f);
    uVar5 = (0x200 << (ulong)(uVar3 & 0x1f)) + uVar5 & uVar2;
    if (uVar3 == 0) {
      uVar3 = uVar5 + 0xc002b400 >> 8;
    }
    else if (uVar3 == 1) {
      uVar3 = uVar5 + 0xc0036800 >> 9;
    }
    else {
      uVar3 = uVar5 + 0xc003d000 >> 10;
    }
    if (param_3 == 0) {
      uVar8 = FUN_00156600(uVar8,0);
    }
    else {
      uVar8 = FUN_00156600(0,uVar8,uVar8,uVar5,param_2._8_8_ ^ 0x8000000000000000,uVar2,0,
                           (ulong)uVar5 << 0x20);
      uVar8 = FUN_00156600(param_2._0_8_,uVar8);
    }
    uVar6 = FUN_00155e20(uVar8,uVar8);
    uVar11 = *(undefined8 *)(&DAT_001999b0 + (ulong)(uVar3 + 2) * 0x10);
    uVar7 = FUN_00155e20(uVar6,0xcb0b54908754bde0);
    uVar7 = FUN_00154488(uVar7,0x2dcf7da2d6d5444);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00156600(uVar7,0x6c16a566e42c0375);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00154488(uVar7,0x5555555555395023);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00156600(uVar7,0);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00155e20(uVar7,uVar11);
    uVar7 = FUN_00154488(uVar7,*(undefined8 *)(&DAT_001999b0 + (ulong)(uVar3 + 3) * 0x10));
    uVar9 = FUN_00155e20(uVar6,0xdc71839de75b2787);
    uVar9 = FUN_00154488(uVar9,0xc6aaa51aa02ab41);
    uVar9 = FUN_00155e20(uVar9,uVar6);
    uVar9 = FUN_00156600(uVar9,0xa019e7121e080d88);
    uVar9 = FUN_00155e20(uVar9,uVar6);
    uVar9 = FUN_00154488(uVar9,0x1111111110fe195d);
    uVar9 = FUN_00155e20(uVar9,uVar6);
    uVar9 = FUN_00156600(uVar9,0x5555555555555555);
    uVar6 = FUN_00155e20(uVar9,uVar6);
    uVar6 = FUN_00154488(uVar6,0);
    uVar8 = FUN_00155e20(uVar6,uVar8);
    uVar8 = FUN_00155e20(uVar8,*(undefined8 *)(&DAT_001999b0 + (ulong)uVar3 * 0x10));
    uVar8 = FUN_00154488(uVar7,uVar8);
    auVar10 = FUN_00154488(uVar11,uVar8);
    uVar1 = auVar10._8_8_ ^ 0x8000000000000000;
    if (-1 < (long)param_1._8_8_) {
      uVar1 = auVar10._8_8_;
    }
    auVar10._8_8_ = uVar1;
    return auVar10;
  }
  if (uVar5 < 0x3fc60000) {
    iVar4 = FUN_00155cd8(uVar8,0,0x3fc5ffff,param_1._8_8_ & 0x7fffffffffffffff);
    if (iVar4 < 0) {
      FUN_00155e20(uVar8,uVar8);
    }
    iVar4 = FUN_001572d0(uVar8);
    if (iVar4 == 0) {
      return param_1;
    }
  }
  uVar6 = FUN_00155e20(uVar8,uVar8);
  uVar7 = FUN_00155e20(uVar6,0x7aceb2022a9a9180);
  uVar7 = FUN_00156600(uVar7,0xc7bc660b060ef365);
  uVar7 = FUN_00155e20(uVar7,uVar6);
  uVar7 = FUN_00154488(uVar7,0x80538a9a41957115);
  uVar7 = FUN_00155e20(uVar7,uVar6);
  uVar7 = FUN_00156600(uVar7,0x16c7de65c2ea551f);
  uVar7 = FUN_00155e20(uVar7,uVar6);
  uVar7 = FUN_00154488(uVar7,0x38fa38527474b8f5);
  uVar7 = FUN_00155e20(uVar7,uVar6);
  uVar7 = FUN_00156600(uVar7,0xa01a019e7a626296);
  uVar7 = FUN_00155e20(uVar7,uVar6);
  uVar7 = FUN_00154488(uVar7,0x11111111110e7340);
  uVar7 = FUN_00155e20(uVar7,uVar6);
  uVar7 = FUN_00156600(uVar7,0x5555555555555550);
  uVar6 = FUN_00155e20(uVar7,uVar6);
  uVar6 = FUN_00155e20(uVar6,uVar8);
  auVar10 = FUN_00154488(uVar6,uVar8);
  return auVar10;
}


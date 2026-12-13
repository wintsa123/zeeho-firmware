// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0014e300
// address: 0x14e300
// body: available
// range: 0x14e300-0x14e8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014e300(undefined1 param_1 [16],undefined8 param_2,undefined1 (*param_3) [16],
                 undefined1 (*param_4) [16],int param_5)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar10;
  undefined1 auVar9 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar10 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  uVar4 = param_1._12_4_ & 0x7fffffff;
  if (0x3ffc2fff < uVar4) {
    uVar2 = 0x3ffe - (uVar4 >> 0x10);
    uVar4 = (0x200 << (ulong)(uVar2 & 0x1f)) + uVar4 & -0x400 << (ulong)(uVar2 & 0x1f);
    if (uVar2 == 0) {
      uVar4 = uVar4 + 0xc002b400 >> 8;
    }
    else if (uVar2 == 1) {
      uVar4 = uVar4 + 0xc0036800 >> 9;
    }
    else {
      uVar4 = uVar4 + 0xc003d000 >> 10;
    }
    if (param_5 == 0) {
      uVar7 = FUN_00156600(uVar7,0);
    }
    else {
      uVar7 = FUN_00156600(0,uVar7);
      uVar7 = FUN_00156600(param_2,uVar7);
    }
    uVar5 = FUN_00155e20(uVar7,uVar7);
    uVar6 = FUN_00155e20(uVar5,0xdc71839de75b2787);
    uVar6 = FUN_00154488(uVar6,0xc6aaa51aa02ab41);
    uVar6 = FUN_00155e20(uVar6,uVar5);
    uVar6 = FUN_00156600(uVar6,0xa019e7121e080d88);
    uVar6 = FUN_00155e20(uVar6,uVar5);
    uVar6 = FUN_00154488(uVar6,0x1111111110fe195d);
    uVar6 = FUN_00155e20(uVar6,uVar5);
    uVar6 = FUN_00156600(uVar6,0x5555555555555555);
    uVar6 = FUN_00155e20(uVar6,uVar5);
    uVar6 = FUN_00154488(uVar6,0);
    uVar7 = FUN_00155e20(uVar6,uVar7);
    uVar6 = FUN_00155e20(uVar5,0xcb0b54908754bde0);
    uVar6 = FUN_00154488(uVar6,0x2dcf7da2d6d5444);
    uVar6 = FUN_00155e20(uVar6,uVar5);
    uVar6 = FUN_00156600(uVar6,0x6c16a566e42c0375);
    uVar6 = FUN_00155e20(uVar6,uVar5);
    uVar6 = FUN_00154488(uVar6,0x5555555555395023);
    uVar6 = FUN_00155e20(uVar6,uVar5);
    uVar6 = FUN_00156600(uVar6,0);
    uVar5 = FUN_00155e20(uVar6,uVar5);
    uVar12 = *(undefined8 *)(&DAT_001999b0 + (ulong)uVar4 * 0x10);
    uVar11 = *(undefined8 *)(&DAT_001999b0 + (ulong)(uVar4 + 2) * 0x10);
    uVar6 = FUN_00155e20(uVar11,uVar5);
    uVar6 = FUN_00154488(uVar6,*(undefined8 *)(&DAT_001999b0 + (ulong)(uVar4 + 3) * 0x10));
    uVar8 = FUN_00155e20(uVar12,uVar7);
    uVar6 = FUN_00154488(uVar6,uVar8);
    auVar9 = FUN_00154488(uVar6,uVar11);
    uVar1 = auVar9._8_8_ ^ 0x8000000000000000;
    if (-1 < (long)uVar10) {
      uVar1 = auVar9._8_8_;
    }
    *(ulong *)(*param_3 + 8) = uVar1;
    *(long *)*param_3 = auVar9._0_8_;
    uVar7 = FUN_00155e20(uVar11,uVar7);
    uVar5 = FUN_00155e20(uVar12,uVar5);
    uVar7 = FUN_00156600(uVar7,uVar5);
    uVar7 = FUN_00156600(*(undefined8 *)(&DAT_001999b0 + (ulong)(uVar4 + 1) * 0x10),uVar7);
    auVar9 = FUN_00154488(uVar7,uVar12);
    *param_4 = auVar9;
    return;
  }
  if (uVar4 < 0x3fc60000) {
    iVar3 = FUN_00155cd8(uVar7,0,0x3fc5ffff,uVar10 & 0x7fffffffffffffff);
    if (iVar3 < 0) {
      FUN_00155e20(uVar7,uVar7);
    }
    iVar3 = FUN_001572d0(uVar7);
    if (iVar3 == 0) {
      *(ulong *)(*param_3 + 8) = uVar10;
      *(undefined8 *)*param_3 = uVar7;
      *(undefined8 *)(*param_4 + 8) = 0x3fff000000000000;
      *(undefined8 *)*param_4 = 0;
      return;
    }
  }
  uVar5 = FUN_00155e20(uVar7,uVar7);
  uVar6 = FUN_00155e20(uVar5,0x7aceb2022a9a9180);
  uVar6 = FUN_00156600(uVar6,0xc7bc660b060ef365);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00154488(uVar6,0x80538a9a41957115);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00156600(uVar6,0x16c7de65c2ea551f);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00154488(uVar6,0x38fa38527474b8f5);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00156600(uVar6,0xa01a019e7a626296);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00154488(uVar6,0x11111111110e7340);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00156600(uVar6,0x5555555555555550);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  auVar9 = FUN_00154488(uVar6,uVar7);
  *param_3 = auVar9;
  uVar7 = FUN_00155e20(uVar5,0xcaf7c3fb4523414c);
  uVar7 = FUN_00156600(uVar7,0x601ed3d4ca48944b);
  uVar7 = FUN_00155e20(uVar7,uVar5);
  uVar7 = FUN_00154488(uVar7,0x1e9262d7adff4373);
  uVar7 = FUN_00155e20(uVar7,uVar5);
  uVar7 = FUN_00156600(uVar7,0xaa8142a22044b51f);
  uVar7 = FUN_00155e20(uVar7,uVar5);
  uVar7 = FUN_00154488(uVar7,0xa0195cebe6f3d3a5);
  uVar7 = FUN_00155e20(uVar7,uVar5);
  uVar7 = FUN_00156600(uVar7,0x6c16c16a463dfd0d);
  uVar7 = FUN_00155e20(uVar7,uVar5);
  uVar7 = FUN_00154488(uVar7,0x5555555555516f30);
  uVar7 = FUN_00155e20(uVar7,uVar5);
  uVar7 = FUN_00156600(uVar7,0xfffffffffffffffb);
  uVar7 = FUN_00155e20(uVar7,uVar5);
  auVar9 = FUN_00154488(uVar7,0);
  *param_4 = auVar9;
  return;
}


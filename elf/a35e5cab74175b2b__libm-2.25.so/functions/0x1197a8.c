// 功能：功能未能确认；可见调用方 cosl。
// rea decompile_all
// name: FUN_001197a8
// address: 0x1197a8
// body: available
// range: 0x1197a8-0x119b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001197a8(undefined1 param_1 [16],undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  
  uVar5 = param_1._0_8_;
  uVar3 = param_1._12_4_ & 0x7fffffff;
  if (0x3ffc2fff < uVar3) {
    uVar1 = 0x3ffe - (uVar3 >> 0x10);
    uVar3 = (0x200 << (ulong)(uVar1 & 0x1f)) + uVar3 & -0x400 << (ulong)(uVar1 & 0x1f);
    if (uVar1 == 0) {
      uVar4 = (ulong)(uVar3 + 0xc002b400 >> 8);
    }
    else if (uVar1 == 1) {
      uVar4 = (ulong)(uVar3 + 0xc0036800 >> 9);
    }
    else {
      uVar4 = (ulong)(uVar3 + 0xc003d000 >> 10);
    }
    uVar5 = FUN_00156600(0,uVar5);
    uVar5 = FUN_00156600(param_2,uVar5);
    uVar6 = FUN_00155e20(uVar5,uVar5);
    uVar9 = *(undefined8 *)(&DAT_001999b0 + uVar4 * 0x10);
    uVar7 = FUN_00155e20(uVar6,0xdc71839de75b2787);
    uVar7 = FUN_00154488(uVar7,0xc6aaa51aa02ab41);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00156600(uVar7,0xa019e7121e080d88);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00154488(uVar7,0x1111111110fe195d);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00156600(uVar7,0x5555555555555555);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00154488(uVar7,0);
    uVar5 = FUN_00155e20(uVar7,uVar5);
    uVar5 = FUN_00155e20(uVar5,*(undefined8 *)(&DAT_001999b0 + (ulong)((int)uVar4 + 2) * 0x10));
    uVar7 = FUN_00155e20(uVar6,0xcb0b54908754bde0);
    uVar7 = FUN_00154488(uVar7,0x2dcf7da2d6d5444);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00156600(uVar7,0x6c16a566e42c0375);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00154488(uVar7,0x5555555555395023);
    uVar7 = FUN_00155e20(uVar7,uVar6);
    uVar7 = FUN_00156600(uVar7,0);
    uVar6 = FUN_00155e20(uVar7,uVar6);
    uVar6 = FUN_00155e20(uVar6,uVar9);
    uVar5 = FUN_00156600(uVar5,uVar6);
    uVar5 = FUN_00156600(*(undefined8 *)(&DAT_001999b0 + (ulong)((int)uVar4 + 1) * 0x10),uVar5);
    auVar8 = FUN_00154488(uVar5,uVar9);
    return auVar8;
  }
  if (uVar3 < 0x3fc60000) {
    iVar2 = FUN_001572d0();
    if (iVar2 == 0) {
      return ZEXT816(0x3fff000000000000) << 0x40;
    }
  }
  uVar5 = FUN_00155e20(uVar5,uVar5);
  uVar6 = FUN_00155e20(uVar5,0xcaf7c3fb4523414c);
  uVar6 = FUN_00156600(uVar6,0x601ed3d4ca48944b);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00154488(uVar6,0x1e9262d7adff4373);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00156600(uVar6,0xaa8142a22044b51f);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00154488(uVar6,0xa0195cebe6f3d3a5);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00156600(uVar6,0x6c16c16a463dfd0d);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00154488(uVar6,0x5555555555516f30);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00156600(uVar6,0xfffffffffffffffb);
  uVar5 = FUN_00155e20(uVar6,uVar5);
  auVar8 = FUN_00154488(uVar5,0);
  return auVar8;
}


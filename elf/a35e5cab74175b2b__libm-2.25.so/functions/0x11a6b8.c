// 功能：功能未能确认；函数体调用了 FUN_00154488、FUN_00155cd8。
// rea decompile_all
// name: atanl
// address: 0x11a6b8
// body: available
// range: 0x11a6b8-0x11aa8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] atanl(undefined1 param_1 [16])

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar12;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  uVar12 = param_1._8_8_;
  uVar5 = param_1._0_8_;
  uVar1 = param_1._12_4_ & 0x7fffffff;
  if (0x7ffeffff < uVar1) {
    if (((uVar12 & 0xffff00000000) != 0 || param_1._0_4_ != 0) ||
        (param_1._8_4_ != 0 || param_1._4_4_ != 0)) {
      auVar10 = FUN_00154488(uVar5,uVar5);
      return auVar10;
    }
LAB_0011a704:
    if ((long)uVar12 < 0) {
      auVar9._8_8_ = 0xbfff921fb54442d1;
      auVar9._0_8_ = 0x8469898cc51701b8;
      return auVar9;
    }
    auVar11._8_8_ = 0x3fff921fb54442d1;
    auVar11._0_8_ = 0x8469898cc51701b8;
    return auVar11;
  }
  if (uVar1 < 0x3fc50001) {
    iVar3 = FUN_00155cd8(uVar5,0,0x3fc50000,uVar12 & 0x7fffffffffffffff);
    if (iVar3 < 0) {
      FUN_00155e20(uVar5,uVar5);
    }
    uVar4 = FUN_00154488(uVar5,0xf4397b050cae44c6);
    iVar3 = FUN_00155b90(uVar4,0);
    if (0 < iVar3) {
      return param_1;
    }
  }
  else if (0x4071ffff < uVar1) goto LAB_0011a704;
  if (uVar1 < 0x40024800) {
    uVar4 = FUN_00155e20(uVar5,0);
    FUN_00154488(uVar4,0);
    iVar3 = FUN_001572d0();
    uVar4 = FUN_001573c8();
    uVar4 = FUN_00155e20(uVar4,0);
    uVar6 = FUN_00156600(uVar5,uVar4);
    uVar5 = FUN_00155e20(uVar5,uVar4);
    uVar5 = FUN_00154488(uVar5,0);
    uVar5 = FUN_001550b0(uVar6,uVar5);
    uVar4 = *(undefined8 *)(&DAT_001645a0 + (long)iVar3 * 0x10);
  }
  else {
    uVar5 = FUN_001550b0(0,uVar5);
    uVar4 = 0x8469898cc51701b8;
  }
  uVar6 = FUN_00155e20(uVar5,uVar5);
  uVar7 = FUN_00155e20(uVar6,0xf524bc181b8eb29);
  uVar7 = FUN_00156600(uVar7,0x6d31990549187861);
  uVar7 = FUN_00155e20(uVar7,uVar6);
  uVar7 = FUN_00156600(uVar7,0xdd6d814e207a0ebd);
  uVar7 = FUN_00155e20(uVar7,uVar6);
  uVar7 = FUN_00156600(uVar7,0x8bd7e11d01fa01e3);
  uVar7 = FUN_00155e20(uVar7,uVar6);
  uVar7 = FUN_00156600(uVar7,0xa2f490c7a11f5b33);
  uVar8 = FUN_00155e20(uVar5,uVar6);
  uVar7 = FUN_00155e20(uVar7,uVar8);
  uVar8 = FUN_00154488(uVar6,0x8eef12b24e5081a4);
  uVar8 = FUN_00155e20(uVar8,uVar6);
  uVar8 = FUN_00154488(uVar8,0xd0980d5a33414452);
  uVar8 = FUN_00155e20(uVar8,uVar6);
  uVar8 = FUN_00154488(uVar8,0xcc7e9e531b762a1e);
  uVar8 = FUN_00155e20(uVar8,uVar6);
  uVar8 = FUN_00154488(uVar8,0x80bf5635df24276c);
  uVar6 = FUN_00155e20(uVar8,uVar6);
  uVar6 = FUN_00154488(uVar6,0x7a376c95b8d788f9);
  uVar6 = FUN_001550b0(uVar7,uVar6);
  uVar5 = FUN_00154488(uVar6,uVar5);
  auVar10 = FUN_00154488(uVar5,uVar4);
  uVar2 = auVar10._8_8_ ^ 0x8000000000000000;
  if (-1 < (long)uVar12) {
    uVar2 = auVar10._8_8_;
  }
  auVar10._8_8_ = uVar2;
  return auVar10;
}


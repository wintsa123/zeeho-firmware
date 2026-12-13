// 功能：功能未能确认；检查条件 param_3 != 1。
// rea decompile_all
// name: FUN_00119f88
// address: 0x119f88
// body: available
// range: 0x119f88-0x11a43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00119f88(undefined1 param_1 [16],undefined1 param_2 [16],int param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  int iVar3;
  ulong uVar4;
  int unaff_w25;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  uVar4 = param_2._8_8_;
  uVar9 = param_2._0_8_;
  uVar11 = param_1._8_8_;
  uVar10 = param_1._0_8_;
  uVar1 = param_1._12_4_ & 0x7fffffff;
  if (uVar1 < 0x3fc60000) {
    auVar12 = FUN_001572d0();
    if (auVar12._0_4_ == 0) {
      if (((param_3 == -1 && param_1._0_4_ == 0) && (param_1._8_4_ == 0 && param_1._4_4_ == 0)) &&
          (uVar11 & 0x7fffffff00000000) == 0) {
        auVar12 = FUN_001550b0(0,uVar10);
        return auVar12;
      }
      if (param_3 != 1) {
        auVar12 = FUN_001550b0(0,uVar10);
        return auVar12;
      }
      iVar3 = FUN_00155cd8(uVar10,0);
      if (iVar3 < 0) {
        FUN_00155e20(uVar10,uVar10);
        return param_1;
      }
      return param_1;
    }
  }
  else {
    auVar12._8_8_ = uVar11 >> 0x20;
    auVar12._0_8_ = 0x3ffe5941;
    if (0x3ffe5941 < uVar1) {
      unaff_w25 = 1;
      if ((long)uVar11 < 0) {
        uVar4 = uVar4 ^ 0x8000000000000000;
        unaff_w25 = -1;
      }
      uVar10 = FUN_00156600(0x8469898cc51701b8,uVar10);
      uVar9 = FUN_00156600(0xa67cc74020bbea64,uVar9,uVar9,uVar4);
      auVar12 = FUN_00154488(uVar9,uVar10);
      uVar10 = auVar12._0_8_;
      uVar9 = 0;
    }
  }
  uVar5 = FUN_00155e20(uVar10,uVar10,auVar12._0_8_,auVar12._8_8_);
  uVar6 = FUN_00155e20(uVar5,0x42af7f6c9afb5414);
  uVar6 = FUN_00154488(uVar6,0x32d7127d77284935);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00156600(uVar6,0x5d55d33bef12ec7d);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00154488(uVar6,0x391eb3b36183dba9);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar6 = FUN_00156600(uVar6,0x5c078dc5b638ebb1);
  uVar7 = FUN_00155e20(uVar10,uVar5);
  uVar8 = FUN_00156600(uVar5,0xc560dc18c7d3a0e5);
  uVar8 = FUN_00155e20(uVar8,uVar5);
  uVar8 = FUN_00154488(uVar8,0x101a5b27166a9f60);
  uVar8 = FUN_00155e20(uVar8,uVar5);
  uVar8 = FUN_00156600(uVar8,0x4d1adca0129f6133);
  uVar8 = FUN_00155e20(uVar8,uVar5);
  uVar8 = FUN_00154488(uVar8,0x97eea94eb65df7f4);
  uVar8 = FUN_00155e20(uVar8,uVar5);
  uVar8 = FUN_00156600(uVar8,0xf64714e95ad56d1a);
  uVar6 = FUN_001550b0(uVar6,uVar8);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,uVar9);
  uVar5 = FUN_00155e20(uVar6,uVar5);
  uVar9 = FUN_00154488(uVar5,uVar9);
  uVar5 = FUN_00155e20(uVar7,0x5555555555555555);
  uVar9 = FUN_00154488(uVar5,uVar9);
  auVar12 = FUN_00154488(uVar10,uVar9);
  uVar5 = auVar12._0_8_;
  if (uVar1 < 0x3ffe5942) {
    if (param_3 != 1) {
      uVar5 = FUN_001550b0(0,uVar5);
      uVar10 = FUN_00156600(0,uVar10);
      uVar9 = FUN_00156600(uVar9,uVar10);
      uVar9 = FUN_00155e20(uVar9,0);
      uVar10 = FUN_00155e20(0,0);
      uVar10 = FUN_00154488(uVar10,0);
      uVar9 = FUN_00154488(uVar9,uVar10);
      uVar9 = FUN_00155e20(uVar9,uVar5);
      auVar12 = FUN_00154488(uVar9,0);
    }
  }
  else {
    uVar6 = FUN_001573c8(param_3);
    uVar7 = FUN_00155e20(uVar5);
    uVar5 = FUN_00154488(uVar5,uVar6);
    uVar5 = FUN_001550b0(uVar7,uVar5);
    uVar9 = FUN_00156600(uVar5,uVar9);
    uVar9 = FUN_00156600(uVar10,uVar9);
    uVar9 = FUN_00154488(uVar9,uVar9);
    auVar12 = FUN_00156600(uVar6,uVar9);
    if (unaff_w25 == -1) {
      auVar2._8_8_ = auVar12._8_8_ ^ 0x8000000000000000;
      auVar2._0_8_ = auVar12._0_8_;
      return auVar2;
    }
  }
  return auVar12;
}


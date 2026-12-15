// 功能：功能未能确认；可见对 sincosl、feraiseexcept 的调用。
// rea decompile_all
// name: ctanhl
// address: 0x126ff8
// body: available
// range: 0x126ff8-0x127657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] ctanhl(undefined1 param_1 [16],undefined8 param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_d0;
  long lVar10;
  undefined1 auVar8 [16];
  undefined8 uVar5;
  undefined1 auVar9 [16];
  ulong uVar11;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_20 [2];
  undefined8 local_10;
  ulong uStack_8;
  
  lVar10 = param_1._8_8_;
  uVar5 = param_1._0_8_;
  iVar2 = FUN_00157200(uVar5,0xffffffffffffffff);
  if ((iVar2 != 0) || (iVar2 = FUN_00155b90(uVar5,0xffffffffffffffff), 0 < iVar2)) {
    iVar2 = FUN_00157200(uVar5,0xffffffffffffffff);
    if ((iVar2 == 0) && (iVar2 = FUN_00155cd8(uVar5,0xffffffffffffffff), 0 < iVar2)) {
      uVar11 = 0x3fff000000000000;
      if (lVar10 < 0) {
        uVar11 = 0xbfff000000000000;
      }
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar11;
      iVar2 = FUN_00157200(param_2,0xffffffffffffffff);
      if (((iVar2 == 0) && (iVar2 = FUN_00155b90(param_2,0xffffffffffffffff), iVar2 < 1)) &&
         (iVar2 = FUN_00155b90(param_2,0), 0 < iVar2)) {
        sincosl(param_2,local_20,&local_10);
        FUN_00155e20(local_20[0],local_10);
        return auVar9 << 0x40;
      }
LAB_001274a4:
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar11;
      return auVar1 << 0x40;
    }
LAB_001274fc:
    iVar2 = FUN_00155a80(param_2,0);
    if (iVar2 != 0) {
      iVar2 = FUN_00157200(param_2,0xffffffffffffffff);
      if ((iVar2 == 0) && (iVar2 = FUN_00155cd8(param_2,0xffffffffffffffff), 0 < iVar2)) {
        feraiseexcept(1);
      }
      param_1 = ZEXT816(0x7fff800000000000) << 0x40;
    }
    return param_1;
  }
  iVar2 = FUN_00157200(param_2,0xffffffffffffffff);
  if ((iVar2 != 0) || (iVar2 = FUN_00155b90(param_2,0xffffffffffffffff), 0 < iVar2)) {
    iVar2 = FUN_00157200(uVar5,0xffffffffffffffff);
    if ((iVar2 == 0) && (iVar2 = FUN_00155cd8(uVar5,0xffffffffffffffff), 0 < iVar2)) {
      uVar11 = 0x3fff000000000000;
      if (lVar10 < 0) {
        uVar11 = 0xbfff000000000000;
      }
      goto LAB_001274a4;
    }
    goto LAB_001274fc;
  }
  uVar4 = FUN_00155e20(0xf35793c7673007e6,0);
  FUN_00155e20(uVar4,0);
  iVar2 = FUN_001572d0();
  iVar3 = FUN_00155b90(param_2,0);
  if (iVar3 < 1) {
    uStack_8 = 0x3fff000000000000;
    local_10 = 0;
    local_20[0] = param_2;
  }
  else {
    sincosl(param_2,local_20,&local_10);
  }
  uVar4 = FUN_001573c8(iVar2);
  iVar3 = FUN_00155b90(uVar5,uVar4);
  if (iVar3 < 1) {
    iVar2 = FUN_00155b90(uVar5,0);
    if (iVar2 < 1) {
      local_50 = 0;
      local_40 = uVar5;
    }
    else {
      auVar9 = __sinhl_finite(uVar5);
      local_40 = auVar9._0_8_;
      local_50 = __coshl_finite(uVar5,uVar5,auVar9._8_8_);
    }
    uVar11 = uStack_8;
    uVar5 = local_10;
    uVar4 = FUN_00155e20(local_10,local_10);
    uVar4 = FUN_00155e20(uVar5,0,uVar4,uVar11 & 0x7fffffffffffffff);
    iVar2 = FUN_00155cd8(uVar4,local_40);
    local_30 = extraout_d0;
    if (iVar2 < 0) {
      uVar4 = FUN_00155e20(local_40,local_40);
      local_30 = FUN_00154488(extraout_d0,uVar4);
    }
    uVar4 = FUN_00155e20(local_40,local_50);
    auVar8 = FUN_001550b0(uVar4,local_30);
    uVar5 = FUN_00155e20(uVar5,local_20[0]);
  }
  else {
    uVar11 = 0x3fff000000000000;
    FUN_001573c8(iVar2 << 1);
    uVar6 = __expl_finite();
    if (lVar10 < 0) {
      uVar11 = 0xbfff000000000000;
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar11;
    auVar8 = auVar8 << 0x40;
    uVar7 = FUN_00156600(uVar5,uVar4);
    uVar5 = FUN_00155e20(local_20[0],0);
    uVar5 = FUN_00155e20(uVar5,local_10);
    uVar5 = FUN_001550b0(uVar5,uVar6);
    iVar2 = FUN_00155cd8(uVar4,uVar7);
    if (iVar2 < 0) {
      auVar9 = FUN_001550b0(uVar5,uVar6);
      goto LAB_00127234;
    }
    FUN_00154488(uVar7);
    local_30 = __expl_finite();
  }
  auVar9 = FUN_001550b0(uVar5,local_30);
LAB_00127234:
  uVar6 = auVar9._0_8_;
  uVar4 = auVar8._0_8_;
  uVar5 = FUN_00155cd8(uVar4,0,uVar6,auVar8._8_8_ & 0x7fffffffffffffff);
  if ((int)uVar5 < 0) {
    uVar5 = FUN_00155e20(uVar4,uVar4);
  }
  iVar2 = FUN_00155cd8(uVar6,0,uVar5,auVar9._8_8_ & 0x7fffffffffffffff);
  if (iVar2 < 0) {
    FUN_00155e20(uVar6,uVar6);
    return auVar8;
  }
  return auVar8;
}


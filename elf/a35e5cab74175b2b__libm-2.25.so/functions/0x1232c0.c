// 功能：功能未能确认；可见对 sincosl、__expl_finite 的调用。
// rea decompile_all
// name: ccoshl
// address: 0x1232c0
// body: available
// range: 0x1232c0-0x12391f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] ccoshl(undefined8 param_1,undefined1 param_2 [16])

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_d0;
  undefined1 auVar9 [16];
  ulong extraout_var;
  undefined8 local_40;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  lVar4 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  iVar2 = FUN_00157200(param_1,param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_00155a80(uVar6,0);
    if (iVar2 == 0) {
      return ZEXT816(0x7fff800000000000) << 0x40;
    }
    return ZEXT816(0x7fff800000000000) << 0x40;
  }
  iVar2 = FUN_00155b90(param_1,0xffffffffffffffff);
  if (0 < iVar2) {
    iVar2 = FUN_00157200(uVar6,uVar6);
    if ((iVar2 != 0) || (iVar2 = FUN_00155b90(uVar6,0xffffffffffffffff), 0 < iVar2)) {
      FUN_00156600(uVar6,uVar6);
      return ZEXT816(0x7fff000000000000) << 0x40;
    }
    iVar2 = FUN_00155b90(uVar6,0);
    if ((iVar2 < 0) && (iVar2 = FUN_00155a80(uVar6,0), iVar2 == 0)) {
      FUN_00155e20(uVar6,0);
      return ZEXT816(0x7fff000000000000) << 0x40;
    }
    iVar2 = FUN_00155b90(uVar6,0);
    if (iVar2 < 1) {
      uVar6 = 0;
      uVar5 = 0x7fff000000000000;
    }
    else {
      sincosl(uVar6,local_20,local_10);
      puVar1 = &DAT_001687f0;
      if (-1 < (long)local_10._8_8_) {
        puVar1 = &DAT_0015da20;
      }
      uVar6 = *puVar1;
      uVar5 = puVar1[1];
      lVar4 = local_20._8_8_;
    }
    auVar9._8_8_ = uVar5;
    auVar9._0_8_ = uVar6;
    puVar1 = &DAT_001687f0;
    if (-1 < lVar4) {
      puVar1 = &DAT_0015da20;
    }
    FUN_00155e20(0,*puVar1);
    return auVar9;
  }
  iVar2 = FUN_00155b90(param_1,0);
  if (iVar2 < 0) {
    iVar2 = FUN_00155a80(param_1,0);
    if (iVar2 == 0) {
      iVar2 = FUN_00157200(uVar6,uVar6);
      if (iVar2 == 0) {
        iVar2 = FUN_00155b90(uVar6,0xffffffffffffffff);
joined_r0x001237d8:
        if (iVar2 < 1) goto LAB_001234e0;
      }
    }
    else {
      iVar2 = FUN_00157200(uVar6,uVar6);
      if (iVar2 == 0) {
        iVar2 = FUN_00155b90(uVar6,0xffffffffffffffff);
        goto joined_r0x001237d8;
      }
    }
LAB_00123718:
    auVar9 = FUN_00156600(uVar6,uVar6);
  }
  else {
    iVar2 = FUN_00157200(uVar6,uVar6);
    if ((iVar2 != 0) || (iVar2 = FUN_00155b90(uVar6,0xffffffffffffffff), 0 < iVar2)) {
      FUN_00155a80(param_1,0);
      goto LAB_00123718;
    }
LAB_001234e0:
    FUN_00155e20(0xf35793c7673007e6,0);
    uVar3 = FUN_001572d0();
    iVar2 = FUN_00155b90(uVar6,0);
    if (iVar2 < 1) {
      local_10._8_8_ = 0x3fff000000000000;
      local_10._0_8_ = 0;
      local_20._0_8_ = uVar6;
      local_20._8_8_ = lVar4;
    }
    else {
      sincosl(uVar6,local_20,local_10);
    }
    uVar6 = FUN_001573c8(uVar3);
    iVar2 = FUN_00155cd8(uVar6,param_1);
    if (iVar2 < 0) {
      uVar7 = __expl_finite(uVar6);
      uVar5 = local_20._0_8_;
      local_40 = FUN_00156600(param_1,uVar6);
      uVar8 = FUN_00155e20(uVar7,0);
      local_20 = FUN_00155e20(uVar8,uVar5);
      uVar5 = local_20._0_8_;
      local_10 = FUN_00155e20(uVar8,local_10._0_8_);
      uVar8 = local_10._0_8_;
      iVar2 = FUN_00155cd8(uVar6,local_40);
      auVar9 = local_10;
      if (iVar2 < 0) {
        local_40 = FUN_00156600(local_40,uVar6);
        auVar9 = FUN_00155e20(uVar5,uVar7);
        local_20 = auVar9;
        auVar9 = FUN_00155e20(uVar8,uVar7);
      }
      local_10 = auVar9;
      iVar2 = FUN_00155cd8(uVar6,local_40);
      if (iVar2 < 0) {
        auVar9 = FUN_00155e20(local_10._0_8_,0xffffffffffffffff);
        uVar6 = local_20._0_8_;
        uVar5 = 0xffffffffffffffff;
      }
      else {
        uVar6 = __expl_finite(local_40);
        auVar9 = FUN_00155e20(uVar6,local_10._0_8_);
        uVar5 = local_20._0_8_;
      }
    }
    else {
      uVar6 = __coshl_finite(param_1);
      auVar9 = FUN_00155e20(uVar6,local_10._0_8_);
      uVar6 = __sinhl_finite(param_1);
      uVar5 = local_20._0_8_;
    }
    uVar7 = auVar9._0_8_;
    uVar6 = FUN_00155e20(uVar6,uVar5);
    uVar6 = FUN_00155cd8(uVar7,0,uVar6,auVar9._8_8_ & 0x7fffffffffffffff);
    if ((int)uVar6 < 0) {
      uVar6 = FUN_00155e20(uVar7,uVar7);
    }
    iVar2 = FUN_00155cd8(extraout_d0,0,uVar6,extraout_var & 0x7fffffffffffffff);
    if (iVar2 < 0) {
      FUN_00155e20(extraout_d0,extraout_d0);
    }
  }
  return auVar9;
}


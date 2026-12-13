// 功能：功能未能确认；可见对 sincosl、__expl_finite 的调用。
// rea decompile_all
// name: ctanl
// address: 0x126a60
// body: available
// range: 0x126a60-0x126ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] ctanl(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar8;
  undefined8 uVar7;
  undefined8 extraout_d0;
  long lVar11;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  long extraout_var;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_20 [2];
  undefined8 local_10;
  ulong uStack_8;
  
  uVar4 = param_2._0_8_;
  lVar11 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  iVar2 = FUN_00157200(uVar7,0xffffffffffffffff);
  if ((iVar2 == 0) && (iVar2 = FUN_00155b90(uVar7,0xffffffffffffffff), iVar2 < 1)) {
    iVar2 = FUN_00157200(uVar4,0xffffffffffffffff);
    if ((iVar2 == 0) && (iVar2 = FUN_00155b90(uVar4,0xffffffffffffffff), iVar2 < 1)) {
      uVar6 = FUN_00155e20(0xf35793c7673007e6,0);
      FUN_00155e20(uVar6,0);
      iVar2 = FUN_001572d0();
      iVar3 = FUN_00155b90(uVar7,0);
      if (iVar3 < 1) {
        uStack_8 = 0x3fff000000000000;
        local_10 = 0;
        local_20[0] = uVar7;
      }
      else {
        sincosl(uVar7,local_20,&local_10);
      }
      uVar7 = FUN_001573c8(iVar2);
      iVar3 = FUN_00155cd8(uVar7,uVar4);
      if (iVar3 < 0) {
        FUN_001573c8(iVar2 << 1);
        uVar6 = __expl_finite();
        uVar5 = 0x3fff000000000000;
        if (param_2._8_8_ < 0) {
          uVar5 = 0xbfff000000000000;
        }
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar5;
        auVar10 = auVar10 << 0x40;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar5;
        uVar4 = FUN_00156600(uVar4,uVar7);
        uVar8 = FUN_00155e20(local_20[0],0);
        uVar8 = FUN_00155e20(uVar8,local_10);
        uVar8 = FUN_001550b0(uVar8,uVar6);
        iVar2 = FUN_00155cd8(uVar7,uVar4);
        if (iVar2 < 0) {
          auVar9 = FUN_001550b0(uVar8,uVar6);
          auVar10 = auVar1 << 0x40;
        }
        else {
          FUN_00154488(uVar4);
          uVar7 = __expl_finite();
          auVar9 = FUN_001550b0(uVar8,uVar7);
        }
      }
      else {
        iVar2 = FUN_00155b90(uVar4,0);
        if (iVar2 < 1) {
          local_50 = 0;
          local_40 = uVar4;
        }
        else {
          local_40 = __sinhl_finite(uVar4);
          local_50 = __coshl_finite(uVar4);
        }
        uVar5 = uStack_8;
        uVar7 = local_10;
        uVar4 = FUN_00155e20(local_10,local_10);
        uVar4 = FUN_00155e20(uVar7,0,uVar4,uVar5 & 0x7fffffffffffffff);
        iVar2 = FUN_00155cd8(uVar4,local_40);
        local_30 = extraout_d0;
        if (iVar2 < 0) {
          uVar4 = FUN_00155e20(local_40,local_40);
          local_30 = FUN_00154488(extraout_d0,uVar4);
        }
        uVar7 = FUN_00155e20(uVar7,local_20[0]);
        auVar9 = FUN_001550b0(uVar7,local_30);
        uVar7 = FUN_00155e20(local_40,local_50);
        auVar10 = FUN_001550b0(uVar7,local_30);
      }
      uVar6 = auVar10._0_8_;
      uVar4 = auVar9._0_8_;
      uVar7 = FUN_00155cd8(uVar4,0);
      if ((int)uVar7 < 0) {
        uVar7 = FUN_00155e20(uVar4,uVar4);
      }
      iVar2 = FUN_00155cd8(uVar6,0,uVar7,auVar10._8_8_ & 0x7fffffffffffffff);
      if (iVar2 < 0) {
        FUN_00155e20(uVar6,uVar6);
        return auVar9;
      }
      return auVar9;
    }
    iVar2 = FUN_00157200(uVar4,0xffffffffffffffff);
    if ((iVar2 == 0) && (iVar2 = FUN_00155cd8(uVar4,0xffffffffffffffff), 0 < iVar2)) {
      iVar2 = FUN_00155b90(uVar7,0);
      if (0 < iVar2) {
        sincosl(uVar7,local_20,&local_10);
        FUN_00155e20(local_20[0],local_10);
        lVar11 = extraout_var;
      }
joined_r0x00126fdc:
      uVar5 = 0;
      if (lVar11 < 0) {
        uVar5 = 0x8000000000000000;
      }
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar5;
      return auVar9 << 0x40;
    }
  }
  else {
    iVar2 = FUN_00157200(uVar4,0xffffffffffffffff);
    if ((iVar2 == 0) && (iVar2 = FUN_00155cd8(uVar4,0xffffffffffffffff), 0 < iVar2))
    goto joined_r0x00126fdc;
  }
  iVar2 = FUN_00155a80(uVar7,0);
  if (iVar2 != 0) {
    iVar2 = FUN_00157200(uVar7,0xffffffffffffffff);
    if ((iVar2 == 0) && (iVar2 = FUN_00155cd8(uVar7,0xffffffffffffffff), 0 < iVar2)) {
      feraiseexcept(1);
    }
    param_1 = ZEXT816(0x7fff800000000000) << 0x40;
  }
  return param_1;
}


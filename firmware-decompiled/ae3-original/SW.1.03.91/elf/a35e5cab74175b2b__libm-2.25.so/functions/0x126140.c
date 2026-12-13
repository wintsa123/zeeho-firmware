// 功能：功能未能确认；可见对 __hypotl_finite、__atan2l_finite 的调用。
// rea decompile_all
// name: catanl
// address: 0x126140
// body: available
// range: 0x126140-0x126a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] catanl(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar13;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ulong local_10;
  
  uVar9 = param_2._0_8_;
  uVar13 = param_1._8_8_;
  uVar8 = param_1._0_8_;
  local_10 = uVar13 & 0x7fffffffffffffff;
  uVar6 = param_2._8_8_ & 0x7fffffffffffffff;
  iVar4 = FUN_00157200(uVar8,uVar8);
  if (iVar4 != 0) {
    iVar4 = FUN_00157200(uVar9,uVar9);
    if (iVar4 != 0) {
LAB_00126874:
      return ZEXT816(0x7fff800000000000) << 0x40;
    }
    iVar4 = FUN_00155b90(uVar9,0xffffffffffffffff);
    if (iVar4 < 1) {
      iVar4 = FUN_00155b90(uVar9,0);
      if ((iVar4 < 0) && (iVar4 = FUN_00155a80(uVar9,0), iVar4 == 0)) {
        return ZEXT816(0x7fff800000000000) << 0x40;
      }
      goto LAB_00126874;
    }
    uVar9 = 0;
    uVar8 = 0x7fff800000000000;
    goto LAB_001269f0;
  }
  iVar4 = FUN_00155b90(uVar8,0xffffffffffffffff);
  if (0 < iVar4) {
    iVar4 = FUN_00157200(uVar9,uVar9);
    if (iVar4 == 0) {
      FUN_00155b90(uVar9,0xffffffffffffffff);
    }
    pauVar1 = (undefined1 (*) [16])&DAT_00159990;
    if (-1 < (long)uVar13) {
      pauVar1 = (undefined1 (*) [16])&DAT_001594c0;
    }
    return *pauVar1;
  }
  iVar4 = FUN_00155b90(uVar8,0);
  if ((iVar4 < 0) && (iVar4 = FUN_00155a80(uVar8,0), iVar4 == 0)) {
    iVar4 = FUN_00157200(uVar9,uVar9);
    if (iVar4 != 0) {
LAB_001268f0:
      return ZEXT816(0x7fff800000000000) << 0x40;
    }
    iVar4 = FUN_00155b90(uVar9,0xffffffffffffffff);
    if (0 < iVar4) {
LAB_001269cc:
      puVar2 = &DAT_00159990;
      if (-1 < (long)uVar13) {
        puVar2 = &DAT_001594c0;
      }
      uVar9 = *puVar2;
      uVar8 = puVar2[1];
LAB_001269f0:
      auVar11._8_8_ = uVar8;
      auVar11._0_8_ = uVar9;
      return auVar11;
    }
    iVar4 = FUN_00155b90(uVar9,0);
    if ((iVar4 < 0) && (iVar4 = FUN_00155a80(uVar9,0), iVar4 == 0)) {
      return param_1;
    }
  }
  else {
    iVar4 = FUN_00157200(uVar9,uVar9);
    if (iVar4 != 0) goto LAB_001268f0;
    iVar4 = FUN_00155b90(uVar9,0xffffffffffffffff);
    if (0 < iVar4) goto LAB_001269cc;
  }
  iVar4 = FUN_00155b90(uVar8,0);
  if ((-1 < iVar4) || (iVar4 = FUN_00155b90(uVar9,0), -1 < iVar4)) {
    uVar5 = 0xbfff921fb54442d1;
    if (-1 < (long)uVar13) {
      uVar5 = 0x3fff921fb54442d1;
    }
    auVar12._8_8_ = uVar5;
    auVar12._0_8_ = 0x8469898cc51701b8;
    auVar3._8_8_ = uVar5;
    auVar3._0_8_ = 0x8469898cc51701b8;
    iVar4 = FUN_00155cd8(uVar8,0);
    if (iVar4 < 1) {
      uVar5 = 0;
    }
    else {
      iVar4 = FUN_00155cd8(uVar9,0);
      if (0 < iVar4) {
        uVar5 = FUN_00155e20(uVar9,0);
        uVar8 = FUN_00155e20(uVar8,0);
        uVar8 = __hypotl_finite(uVar8,uVar5);
        uVar9 = FUN_001550b0(uVar9,uVar8);
        uVar9 = FUN_001550b0(uVar9,uVar8);
        auVar11 = FUN_00155e20(uVar9,0);
        goto LAB_001265ac;
      }
      uVar5 = FUN_001550b0(uVar9,uVar8);
      uVar9 = uVar8;
    }
    auVar11 = FUN_001550b0(uVar5,uVar9);
    auVar12 = auVar3;
    goto LAB_001265ac;
  }
  uVar5 = FUN_00155b90(uVar9,uVar8);
  if ((int)uVar5 < 1) {
    iVar4 = FUN_00155cd8(uVar9,0,uVar5,uVar6);
    uVar5 = uVar8;
    uVar7 = uVar9;
    local_10 = uVar6;
    if (iVar4 < 0) goto LAB_00126320;
LAB_001266e8:
    iVar4 = FUN_00155b90(uVar5,0);
    if ((iVar4 < 0) &&
       ((uVar10 = FUN_00155b90(uVar5,0), -1 < (int)uVar10 ||
        (iVar4 = FUN_00155b90(uVar7,0,uVar10,local_10), -1 < iVar4)))) {
      auVar11 = FUN_00120c28(uVar5,uVar7);
      uVar5 = auVar11._0_8_;
    }
    else {
      uVar10 = FUN_00156600(0,uVar5);
      uVar5 = FUN_00154488(uVar5,0);
      uVar5 = FUN_00155e20(uVar10,uVar5);
      uVar7 = FUN_00155e20(uVar7,uVar7);
      auVar11 = FUN_00156600(uVar5,uVar7);
      uVar5 = auVar11._0_8_;
    }
  }
  else {
    iVar4 = FUN_00155cd8(uVar8,0,uVar5,local_10);
    uVar5 = uVar9;
    uVar7 = uVar8;
    if (-1 < iVar4) goto LAB_001266e8;
LAB_00126320:
    uVar7 = FUN_00156600(0,uVar5);
    uVar5 = FUN_00154488(uVar5,0);
    auVar11 = FUN_00155e20(uVar7,uVar5);
    uVar5 = auVar11._0_8_;
    auVar11 = FUN_00155a80(uVar5,0,uVar5,auVar11._8_8_);
    if (auVar11._0_4_ == 0) {
      uVar5 = 0;
    }
  }
  uVar7 = FUN_00154488(uVar8,uVar8,auVar11._0_8_,auVar11._8_8_);
  uVar5 = __atan2l_finite(uVar7,uVar5);
  auVar12 = FUN_00155e20(uVar5,0);
  iVar4 = FUN_00155a80(uVar9,0);
  if ((iVar4 == 0) && (iVar4 = FUN_00155cd8(uVar8,0), iVar4 < 0)) {
    uVar9 = __logl_finite(uVar8);
    uVar9 = FUN_00156600(0xf35793c7673007e6,uVar9);
  }
  else {
    iVar4 = FUN_00155b90(uVar8,0);
    if (iVar4 < 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_00155e20(uVar8,uVar8);
    }
    uVar8 = FUN_00154488(uVar9,0);
    uVar8 = FUN_00155e20(uVar8,uVar8);
    uVar5 = FUN_00156600(uVar9,0);
    uVar5 = FUN_00155e20(uVar5,uVar5);
    uVar5 = FUN_00154488(uVar5,local_10);
    uVar8 = FUN_00154488(uVar8,local_10);
    uVar8 = FUN_001550b0(uVar8,uVar5);
    iVar4 = FUN_00155cd8(uVar8,0);
    if (iVar4 < 0) {
      uVar9 = __logl_finite(uVar8);
      auVar11 = FUN_00155e20(uVar9,0);
      goto LAB_001265ac;
    }
    uVar9 = FUN_00155e20(uVar9,0);
    FUN_001550b0(uVar9,uVar5);
    uVar9 = FUN_0011cd78();
  }
  auVar11 = FUN_00155e20(uVar9,0);
LAB_001265ac:
  uVar8 = auVar11._0_8_;
  uVar5 = auVar12._0_8_;
  uVar9 = FUN_00155cd8(uVar5,0);
  if ((int)uVar9 < 0) {
    uVar9 = FUN_00155e20(uVar5,uVar5);
  }
  iVar4 = FUN_00155cd8(uVar8,0,uVar9,auVar11._8_8_ & 0x7fffffffffffffff);
  if (iVar4 < 0) {
    FUN_00155e20(uVar8,uVar8);
  }
  return auVar12;
}


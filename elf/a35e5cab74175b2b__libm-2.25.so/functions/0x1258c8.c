// 功能：功能未能确认；可见对 __hypotl_finite、__logl_finite 的调用。
// rea decompile_all
// name: catanhl
// address: 0x1258c8
// body: available
// range: 0x1258c8-0x12613b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] catanhl(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar10;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar6;
  undefined1 auVar9 [16];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar6 = param_2._0_8_;
  uVar10 = param_1._8_8_;
  local_18 = param_1._0_8_;
  uVar3 = uVar10 & 0x7fffffffffffffff;
  iVar2 = FUN_00157200(local_18,local_18);
  if (iVar2 == 0) {
    iVar2 = FUN_00155b90(local_18,0xffffffffffffffff);
    if (iVar2 < 1) {
      iVar2 = FUN_00155b90(local_18,0);
      if (iVar2 < 0) {
        iVar2 = FUN_00155a80(local_18,0);
        if (iVar2 == 0) {
          local_10._0_4_ = 2;
          goto LAB_0012595c;
        }
        local_10._0_4_ = 3;
      }
      else {
        local_10._0_4_ = 4;
      }
      goto LAB_00125ddc;
    }
    local_10._0_4_ = 1;
LAB_0012595c:
    iVar2 = FUN_00157200(uVar6,uVar6);
    if (iVar2 != 0) {
      uVar3 = 0;
      if ((long)uVar10 < 0) {
        uVar3 = 0x8000000000000000;
      }
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar3;
      return auVar7 << 0x40;
    }
  }
  else {
    local_10._0_4_ = 0;
LAB_00125ddc:
    iVar2 = FUN_00157200(uVar6,uVar6);
    if (iVar2 != 0) goto LAB_001260d4;
  }
  iVar2 = FUN_00155b90(uVar6,0xffffffffffffffff);
  if (0 < iVar2) goto LAB_00125d98;
  iVar2 = FUN_00155b90(uVar6,0);
  if ((iVar2 < 0) && (iVar2 = FUN_00155a80(uVar6,0), iVar2 == 0)) {
    if ((uint)local_10 < 2) {
LAB_001260cc:
      if ((uint)local_10 == 0) {
LAB_001260d4:
        return ZEXT816(0x7fff800000000000) << 0x40;
      }
LAB_00125d98:
      uVar3 = 0;
      if ((long)uVar10 < 0) {
        uVar3 = 0x8000000000000000;
      }
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar3;
      return auVar8 << 0x40;
    }
    if ((uint)local_10 == 2) {
      return param_1;
    }
  }
  else if ((uint)local_10 < 2) goto LAB_001260cc;
  iVar2 = FUN_00155b90(local_18,0);
  if ((-1 < iVar2) || (iVar2 = FUN_00155b90(uVar6,0), -1 < iVar2)) {
    uVar4 = 0xbfff921fb54442d1;
    if (-1 < param_2._8_8_) {
      uVar4 = 0x3fff921fb54442d1;
    }
    auVar9._8_8_ = uVar4;
    auVar9._0_8_ = 0x8469898cc51701b8;
    auVar1._8_8_ = uVar4;
    auVar1._0_8_ = 0x8469898cc51701b8;
    iVar2 = FUN_00155cd8(uVar6,0);
    if (iVar2 < 1) {
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_00155cd8(local_18,0);
      if (0 < iVar2) {
        uVar6 = FUN_00155e20(uVar6,0);
        uVar4 = FUN_00155e20(local_18,0);
        uVar6 = __hypotl_finite(uVar4,uVar6);
        uVar4 = FUN_001550b0(local_18,uVar6);
        uVar6 = FUN_001550b0(uVar4,uVar6);
        auVar7 = FUN_00155e20(uVar6,0);
        goto LAB_00125d0c;
      }
      uVar4 = FUN_001550b0(local_18,uVar6);
      local_18 = uVar6;
    }
    auVar7 = FUN_001550b0(uVar4,local_18);
    auVar9 = auVar1;
    goto LAB_00125d0c;
  }
  iVar2 = FUN_00155a80(local_18,0);
  local_20 = uVar6;
  if ((iVar2 == 0) && (iVar2 = FUN_00155cd8(uVar6,0), iVar2 < 0)) {
    uVar4 = __logl_finite(uVar6);
    uVar4 = FUN_00156600(0xf35793c7673007e6,uVar4);
    auVar7 = FUN_00155e20(uVar4,0);
    iVar2 = FUN_00155b90(uVar6,0);
    if (iVar2 < 1) {
      uVar4 = 0;
      auVar8 = FUN_00155cd8(uVar6,0);
      uVar3 = auVar8._0_8_;
      if (auVar8._0_4_ < 0) goto LAB_00125bc8;
    }
    else {
      local_20 = local_18;
      local_18 = uVar6;
    }
LAB_00125eec:
    uVar4 = FUN_00156600(0,local_18,uVar3);
    uVar5 = FUN_00154488(local_18,0);
    uVar4 = FUN_00155e20(uVar4,uVar5);
    uVar5 = FUN_00155e20(local_20,local_20);
    auVar8 = FUN_00156600(uVar4,uVar5);
    uVar4 = auVar8._0_8_;
  }
  else {
    iVar2 = FUN_00155b90(uVar6,0);
    if (iVar2 < 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_00155e20(uVar6,uVar6);
    }
    uVar4 = FUN_00154488(local_18,0);
    uVar4 = FUN_00155e20(uVar4,uVar4);
    uVar5 = FUN_00156600(0,local_18);
    uVar5 = FUN_00155e20(uVar5,uVar5);
    uVar5 = FUN_00154488(uVar5,local_10);
    uVar4 = FUN_00154488(uVar4,local_10);
    uVar4 = FUN_001550b0(uVar4,uVar5);
    iVar2 = FUN_00155cd8(uVar4,0);
    if (iVar2 < 0) {
      uVar4 = __logl_finite(uVar4);
    }
    else {
      uVar4 = FUN_00155e20(local_18,0);
      FUN_001550b0(uVar4,uVar5);
      uVar4 = FUN_0011cd78();
    }
    auVar7 = FUN_00155e20(uVar4,0);
    iVar2 = FUN_00155cd8(local_18,uVar6);
    if (iVar2 < 0) {
      local_20 = local_18;
      local_18 = uVar6;
    }
    iVar2 = FUN_00155cd8(local_20,0);
    if (iVar2 < 0) {
      uVar4 = FUN_00156600(0,local_18);
      uVar5 = FUN_00154488(local_18,0);
      auVar8 = FUN_00155e20(uVar4,uVar5);
      uVar4 = auVar8._0_8_;
      auVar8 = FUN_00155a80(uVar4,0,uVar4,auVar8._8_8_);
      if (auVar8._0_4_ == 0) {
        uVar4 = 0;
      }
    }
    else {
      uVar3 = FUN_00155b90(local_18,0);
      if ((-1 < (int)uVar3) ||
         ((iVar2 = FUN_00155b90(local_18,0), iVar2 < 0 &&
          (uVar3 = FUN_00155b90(local_20,0), (int)uVar3 < 0)))) goto LAB_00125eec;
      auVar8 = FUN_00120c28(local_18,local_20);
      uVar4 = auVar8._0_8_;
    }
  }
LAB_00125bc8:
  uVar6 = FUN_00154488(uVar6,uVar6,auVar8._0_8_,auVar8._8_8_);
  uVar6 = __atan2l_finite(uVar6,uVar4);
  auVar9 = FUN_00155e20(uVar6,0);
LAB_00125d0c:
  uVar5 = auVar7._0_8_;
  uVar4 = auVar9._0_8_;
  uVar6 = FUN_00155cd8(uVar5,0);
  if ((int)uVar6 < 0) {
    uVar6 = FUN_00155e20(uVar5,uVar5);
  }
  iVar2 = FUN_00155cd8(uVar4,0,uVar6,auVar9._8_8_ & 0x7fffffffffffffff);
  if (iVar2 < 0) {
    FUN_00155e20(uVar4,uVar4);
  }
  return auVar7;
}


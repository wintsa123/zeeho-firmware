// 功能：功能未能确认；可见对 __sqrtl_finite、__hypotl_finite 的调用。
// rea decompile_all
// name: csqrtl
// address: 0x128428
// body: available
// range: 0x128428-0x128d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] csqrtl(undefined1 param_1 [16],undefined8 param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 auVar8 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  uVar6 = param_1._0_8_;
  iVar2 = FUN_00157200(uVar6,uVar6);
  if (iVar2 != 0) {
    iVar2 = FUN_00157200(param_2,param_2);
    if ((iVar2 != 0) || (iVar2 = FUN_00155b90(param_2,0xffffffffffffffff), iVar2 < 1)) {
      return ZEXT816(0x7fff800000000000) << 0x40;
    }
LAB_001284d4:
    return ZEXT816(0x7fff000000000000) << 0x40;
  }
  iVar2 = FUN_00155b90(uVar6,0xffffffffffffffff);
  if (0 < iVar2) {
    iVar2 = FUN_00157200(param_2,param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_00155b90(param_2,0xffffffffffffffff);
      if (0 < iVar2) goto LAB_001284d4;
      FUN_00155b90(param_2,0);
      iVar2 = FUN_00155cd8(uVar6,0);
      if (-1 < iVar2) {
        return param_1;
      }
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_00155cd8(uVar6,0);
      if (-1 < iVar2) {
        return param_1;
      }
      uVar4 = 0x7fff800000000000;
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar4;
    return auVar8 << 0x40;
  }
  iVar2 = FUN_00155b90(uVar6,0);
  if (iVar2 < 0) {
    iVar2 = FUN_00155a80(uVar6,0);
    if (iVar2 == 0) {
      iVar2 = FUN_00157200(param_2,param_2);
      if (iVar2 != 0) goto LAB_00128cc4;
      iVar2 = FUN_00155b90(param_2,0xffffffffffffffff);
      if (0 < iVar2) goto LAB_001284d4;
      iVar2 = FUN_00155b90(param_2,0);
      if ((-1 < iVar2) || (iVar2 = FUN_00155a80(param_2,0), iVar2 != 0)) {
        iVar2 = FUN_00155b90(param_2,0);
        if (iVar2 < 0) {
          FUN_00154488(param_2,param_2);
          uVar6 = __sqrtl_finite();
          auVar8 = FUN_00155e20(uVar6,0);
          return auVar8;
        }
        FUN_00155e20(param_2,0);
        auVar8 = __sqrtl_finite();
        return auVar8;
      }
      goto LAB_001285a0;
    }
    iVar2 = FUN_00157200(param_2,param_2);
    if (iVar2 != 0) {
LAB_00128cc4:
      return ZEXT816(0x7fff800000000000) << 0x40;
    }
    iVar2 = FUN_00155b90(param_2,0xffffffffffffffff);
    if (0 < iVar2) goto LAB_001284d4;
    iVar2 = FUN_00155b90(param_2,0);
    if (iVar2 < 0) {
      iVar2 = FUN_00155a80(param_2,0);
      goto joined_r0x0012859c;
    }
  }
  else {
    iVar2 = FUN_00157200(param_2,param_2);
    if (iVar2 != 0) goto LAB_00128cc4;
    iVar2 = FUN_00155b90(param_2,0xffffffffffffffff);
    if (0 < iVar2) goto LAB_001284d4;
    iVar2 = FUN_00155b90(param_2,0);
    if (iVar2 < 0) {
      iVar2 = FUN_00155a80(param_2,0);
joined_r0x0012859c:
      if (iVar2 == 0) {
LAB_001285a0:
        iVar2 = FUN_00155cd8(uVar6,0);
        if (iVar2 < 0) {
          __sqrtl_finite(uVar6);
          return ZEXT816(0);
        }
        auVar8 = __sqrtl_finite(uVar6);
        auVar1._8_8_ = auVar8._8_8_ & 0x7fffffffffffffff;
        auVar1._0_8_ = auVar8._0_8_;
        return auVar1;
      }
    }
  }
  iVar2 = FUN_00155b90(uVar6,0xffffffffffffffff);
  if (iVar2 < 1) {
    iVar2 = FUN_00155b90(param_2,0xffffffffffffffff);
    if (0 < iVar2) {
      iVar2 = FUN_00155b90(uVar6,0);
      uVar5 = 0;
      if (-1 < iVar2) goto LAB_00128948;
      goto LAB_001286ac;
    }
    iVar2 = FUN_00155cd8(uVar6,0);
    if ((iVar2 < 0) && (iVar2 = FUN_00155cd8(param_2,0), iVar2 < 0)) {
      iVar2 = -0x39;
      auVar8 = FUN_00120858(uVar6,0x72);
      uVar6 = auVar8._0_8_;
      param_2 = FUN_00120858(param_2,0x72,auVar8._8_8_);
    }
    else {
      iVar2 = 0;
    }
    uVar5 = __hypotl_finite(uVar6,param_2);
    iVar3 = FUN_00155b90(uVar6,0);
    if (iVar3 < 1) {
      uVar6 = FUN_00156600(uVar5,uVar6);
      FUN_00155e20(uVar6,0);
      uVar5 = __sqrtl_finite();
      uVar6 = FUN_001550b0(param_2,uVar5);
      auVar10 = FUN_00155e20(uVar6,0);
      auVar9._8_8_ = auVar10._8_8_ & 0x7fffffffffffffff;
      auVar9._0_8_ = auVar10._0_8_;
    }
    else {
      uVar6 = FUN_00154488(uVar6,uVar5);
      FUN_00155e20(uVar6,0);
      auVar9 = __sqrtl_finite();
      uVar6 = FUN_001550b0(param_2,auVar9._0_8_);
      uVar5 = FUN_00155e20(uVar6,0);
      auVar10._8_8_ = extraout_x1_00;
      auVar10._0_8_ = auVar9._0_8_;
    }
    if (iVar2 == 0) goto LAB_001287c0;
  }
  else {
LAB_00128948:
    uVar5 = FUN_00120858(uVar6,0xfffffffe);
LAB_001286ac:
    uVar6 = FUN_00120858(param_2,0xfffffffe);
    uVar7 = __hypotl_finite(uVar5,uVar6);
    iVar2 = FUN_00155b90(uVar5,0);
    if (iVar2 < 1) {
      uVar5 = FUN_00156600(uVar7,uVar5);
      FUN_00155e20(uVar5,0);
      uVar5 = __sqrtl_finite();
      iVar2 = FUN_00155cd8(uVar6,0);
      if (iVar2 < 0) {
        auVar8 = FUN_001550b0(uVar6,uVar5);
        auVar9._8_8_ = auVar8._8_8_ & 0x7fffffffffffffff;
        auVar9._0_8_ = auVar8._0_8_;
        uVar5 = FUN_00120858(uVar5,1);
        goto LAB_001287c0;
      }
      iVar2 = 1;
      uVar6 = FUN_001550b0(uVar6,uVar5);
      auVar10 = FUN_00155e20(uVar6,0);
    }
    else {
      uVar5 = FUN_00154488(uVar5,uVar7);
      FUN_00155e20(uVar5,0);
      uVar7 = __sqrtl_finite();
      iVar2 = FUN_00155cd8(uVar6,0);
      if (iVar2 < 0) {
        uVar5 = FUN_001550b0(uVar6,uVar7);
        auVar9 = FUN_00120858(uVar7,1);
        goto LAB_001287c0;
      }
      iVar2 = 1;
      uVar6 = FUN_001550b0(uVar6,uVar7);
      uVar5 = FUN_00155e20(uVar6,0);
      auVar10._8_8_ = extraout_x1;
      auVar10._0_8_ = uVar7;
    }
  }
  auVar9 = FUN_00120858(auVar10._0_8_,iVar2,auVar10._8_8_);
  uVar5 = FUN_00120858(uVar5,iVar2);
LAB_001287c0:
  uVar6 = auVar9._0_8_;
  iVar2 = FUN_00155cd8(uVar6,0);
  if (iVar2 < 0) {
    FUN_00155e20(uVar6,uVar6);
  }
  iVar2 = FUN_00155cd8(uVar5,0);
  if (iVar2 < 0) {
    FUN_00155e20(uVar5,uVar5);
  }
  return auVar9;
}


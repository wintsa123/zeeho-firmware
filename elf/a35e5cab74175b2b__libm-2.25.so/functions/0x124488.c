// 功能：功能未能确认；可见对 clogl、__sqrtl_finite 的调用。
// rea decompile_all
// name: FUN_00124488
// address: 0x124488
// body: available
// range: 0x124488-0x125307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00124488(undefined1 param_1 [16],undefined1 param_2 [16],int param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 local_10;
  
  uVar6 = param_2._0_8_;
  uVar2 = param_1._8_8_;
  uVar3 = param_1._0_8_;
  iVar1 = FUN_00155b90(uVar3,0);
  if ((-1 < iVar1) || (iVar1 = FUN_00155b90(uVar6,0), -1 < iVar1)) {
    if (param_3 == 0) {
      uVar4 = uVar3;
      uVar3 = uVar6;
    }
    else {
      uVar4 = uVar6;
    }
    uVar3 = clogl(uVar4,uVar3);
    auVar11 = FUN_00154488(uVar3,0xf35793c7673007e6);
    uVar3 = auVar11._0_8_;
    uVar2 = auVar11._8_8_ & 0x7fffffffffffffff | uVar2 & 0x8000000000000000;
    goto LAB_00124570;
  }
  iVar1 = FUN_00155b90(uVar3,0);
  if ((iVar1 < 0) || (iVar1 = FUN_00155cd8(uVar6,0), -1 < iVar1)) {
    iVar1 = FUN_00155cd8(uVar3,0);
    if ((-1 < iVar1) || (iVar1 = FUN_00155b90(uVar6,0), iVar1 < 0)) {
      iVar1 = FUN_00155b90(uVar6,0);
      if (iVar1 < 1) {
        iVar1 = FUN_00155a80(uVar6,0);
        if (iVar1 != 0) goto LAB_00124804;
        iVar1 = FUN_00155cd8(uVar3,0);
        if (iVar1 < 0) {
          iVar1 = FUN_00155cd8(uVar3,0);
          if (iVar1 < 0) {
            uVar6 = __sqrtl_finite(uVar3);
            uVar6 = FUN_00154488(uVar6,uVar3);
            FUN_00154488(uVar6,uVar6);
            uVar6 = FUN_0011cd78();
            auVar11 = FUN_00155e20(uVar6,0);
            if (param_3 == 0) {
              uVar3 = __sqrtl_finite(uVar3);
              uVar6 = 0;
              goto LAB_00125228;
            }
            uVar3 = __sqrtl_finite(uVar3);
            uVar6 = 0;
            if ((long)param_2._8_8_ < 0) {
              uVar6 = 0;
            }
          }
          else {
            uVar6 = FUN_00155e20(uVar3,uVar3);
            FUN_00154488(uVar6,0);
            uVar4 = __sqrtl_finite();
            uVar4 = FUN_00155e20(uVar4,uVar3);
            uVar5 = FUN_00154488(uVar6,uVar4);
            FUN_00155e20(uVar5,0);
            uVar7 = __sqrtl_finite();
            uVar6 = FUN_00156600(uVar4,uVar6);
            FUN_00155e20(uVar6,0);
            uVar6 = __sqrtl_finite();
            uVar4 = FUN_00155e20(uVar3,uVar7);
            uVar4 = FUN_00154488(uVar4,uVar6);
            uVar4 = FUN_00154488(uVar4,uVar4);
            FUN_00154488(uVar4,uVar5);
            uVar4 = FUN_0011cd78();
            auVar11 = FUN_00155e20(uVar4,0);
            if (param_3 == 0) {
              uVar3 = FUN_00154488(uVar3,uVar7);
              uVar6 = FUN_00154488(uVar6,0);
LAB_00125228:
              __atan2l_finite(uVar6,uVar3);
              goto LAB_00124c60;
            }
            uVar6 = FUN_00154488(uVar6,0);
            uVar3 = FUN_00154488(uVar3,uVar7);
          }
          __atan2l_finite(uVar3,uVar6);
          goto LAB_00124b4c;
        }
LAB_001249c0:
        uVar4 = FUN_00156600(uVar3,uVar6);
        uVar5 = FUN_00154488(uVar3,uVar6);
        uVar4 = FUN_00155e20(uVar4,uVar5);
        uVar4 = FUN_00154488(uVar4,0);
        uVar5 = FUN_00154488(uVar3,uVar3);
        uVar5 = FUN_00155e20(uVar5,uVar6);
        uVar4 = csqrtl(uVar4);
        auVar12 = FUN_00154488(uVar4,uVar3);
        auVar13 = FUN_00154488(uVar5,uVar6);
        auVar11 = auVar12;
        if (param_3 != 0) {
          auVar11._8_8_ = auVar13._8_8_ & 0x7fffffffffffffff | param_2._8_8_ & 0x8000000000000000;
          auVar11._0_8_ = auVar13._0_8_;
          auVar13 = auVar12;
        }
        auVar11 = clogl(auVar11._0_8_,auVar13._0_8_,auVar13._8_8_,auVar11._8_8_);
        uVar3 = auVar11._0_8_;
        uVar2 = auVar11._8_8_ & 0x7fffffffffffffff | uVar2 & 0x8000000000000000;
        goto LAB_00124570;
      }
      iVar1 = FUN_00155cd8(uVar6,0);
      if ((iVar1 < 0) && (iVar1 = FUN_00155cd8(uVar3,0), iVar1 < 0)) {
        uVar4 = FUN_00154488(uVar6,0);
        uVar5 = FUN_00156600(uVar6,0);
        uVar4 = FUN_00155e20(uVar4,uVar5);
        iVar1 = FUN_00155cd8(uVar3,0);
        if (-1 < iVar1) {
          uVar5 = FUN_00155e20(uVar3,uVar3);
          uVar7 = FUN_00154488(uVar6,uVar6);
          uVar7 = FUN_00155e20(uVar7,uVar6);
          uVar8 = FUN_00154488(uVar5,0);
          uVar7 = FUN_00154488(uVar7,uVar8);
          uVar7 = FUN_00155e20(uVar7,uVar5);
          uVar8 = FUN_00155e20(uVar4,uVar4);
          FUN_00154488(uVar8,uVar7);
          uVar8 = __sqrtl_finite();
          uVar4 = FUN_00154488(uVar8,uVar4);
          uVar7 = FUN_001550b0(uVar7,uVar4);
          uVar7 = FUN_00154488(uVar7,uVar5);
          FUN_00155e20(uVar7,0);
          uVar7 = __sqrtl_finite();
          uVar8 = FUN_00155e20(uVar3,uVar6);
          uVar8 = FUN_001550b0(uVar8,uVar7);
          uVar9 = FUN_00155e20(uVar3,uVar7);
          uVar10 = FUN_00155e20(uVar6,uVar8);
          uVar9 = FUN_00154488(uVar9,uVar10);
          uVar9 = FUN_00154488(uVar9,uVar9);
          uVar4 = FUN_00154488(uVar5,uVar4);
          FUN_00154488(uVar9,uVar4);
          uVar4 = FUN_0011cd78();
          auVar11 = FUN_00155e20(uVar4,0);
          if (param_3 == 0) {
            uVar3 = FUN_00154488(uVar3,uVar7);
            uVar6 = FUN_00154488(uVar6,uVar8);
            __atan2l_finite(uVar6,uVar3);
            goto LAB_00124c60;
          }
          uVar6 = FUN_00154488(uVar6,uVar8);
          uVar3 = FUN_00154488(uVar3,uVar7);
          __atan2l_finite(uVar3,uVar6);
          goto LAB_00124b4c;
        }
        uVar5 = __sqrtl_finite(uVar4);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00154488(uVar6,uVar4);
        FUN_00154488(uVar6,uVar6);
        uVar6 = FUN_0011cd78();
        auVar11 = FUN_00155e20(uVar6,0);
        goto LAB_001247b0;
      }
LAB_00124804:
      iVar1 = FUN_00155cd8(uVar6,0);
      if ((-1 < iVar1) || (iVar1 = FUN_00155cd8(uVar3,0), -1 < iVar1)) goto LAB_001249c0;
      iVar1 = FUN_00155b90(uVar6,0);
      if (iVar1 < 0) {
        local_10 = __hypotl_finite(0,uVar3);
        uVar4 = FUN_00154488(uVar3,uVar3);
        uVar3 = FUN_00154488(uVar3,local_10);
        FUN_00155e20(uVar4,uVar3);
LAB_001248e8:
        uVar3 = FUN_0011cd78();
        auVar11 = FUN_00155e20(uVar3,0);
        if (param_3 != 0) goto LAB_00124914;
LAB_00125164:
        uVar3 = auVar11._0_8_;
        __atan2l_finite(uVar6,local_10);
        uVar2 = auVar11._8_8_ & 0x7fffffffffffffff | uVar2 & 0x8000000000000000;
        iVar1 = FUN_00155cd8(uVar3,0);
      }
      else {
        uVar4 = FUN_00154488(uVar6,0);
        uVar5 = FUN_00156600(0,uVar6);
        uVar4 = FUN_00155e20(uVar4,uVar5);
        iVar1 = FUN_00155cd8(uVar3,0);
        if (iVar1 < 0) {
          local_10 = __sqrtl_finite(uVar4);
          uVar3 = FUN_00154488(uVar3,uVar3);
          FUN_001550b0(uVar3,local_10);
          goto LAB_001248e8;
        }
        uVar5 = FUN_00155e20(uVar3,uVar3);
        uVar7 = FUN_00154488(uVar6,uVar6);
        uVar7 = FUN_00155e20(uVar7,uVar6);
        uVar8 = FUN_00154488(uVar5,0);
        uVar7 = FUN_00154488(uVar7,uVar8);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar8 = FUN_00155e20(uVar4,uVar4);
        FUN_00154488(uVar8,uVar7);
        uVar8 = __sqrtl_finite();
        uVar4 = FUN_00154488(uVar8,uVar4);
        uVar7 = FUN_001550b0(uVar7,uVar4);
        uVar4 = FUN_00154488(uVar5,uVar4);
        FUN_00155e20(uVar4,0);
        uVar4 = __sqrtl_finite();
        uVar8 = FUN_00155e20(uVar3,uVar6);
        uVar8 = FUN_001550b0(uVar8,uVar4);
        uVar9 = FUN_00155e20(uVar3,uVar4);
        uVar10 = FUN_00155e20(uVar6,uVar8);
        uVar9 = FUN_00154488(uVar9,uVar10);
        uVar9 = FUN_00154488(uVar9,uVar9);
        uVar5 = FUN_00154488(uVar5,uVar7);
        FUN_00154488(uVar9,uVar5);
        uVar5 = FUN_0011cd78();
        auVar11 = FUN_00155e20(uVar5,0);
        if (param_3 == 0) {
          local_10 = FUN_00154488(uVar3,uVar4);
          uVar6 = FUN_00154488(uVar6,uVar8);
          goto LAB_00125164;
        }
        uVar6 = FUN_00154488(uVar6,uVar8);
        local_10 = FUN_00154488(uVar3,uVar4);
LAB_00124914:
        uVar3 = auVar11._0_8_;
        __atan2l_finite(local_10,uVar6);
        uVar2 = auVar11._8_8_ & 0x7fffffffffffffff | uVar2 & 0x8000000000000000;
        iVar1 = FUN_00155cd8(uVar3,0);
      }
      if (iVar1 < 0) {
        FUN_00155e20(uVar3,uVar3);
      }
      goto LAB_00124570;
    }
    uVar4 = FUN_00154488(uVar6,0);
    uVar5 = FUN_00156600(uVar6,0);
    FUN_00155e20(uVar4,uVar5);
    uVar5 = __sqrtl_finite();
    FUN_00154488(uVar6,uVar5);
    auVar11 = __logl_finite();
LAB_001247b0:
    if (param_3 == 0) {
      __atan2l_finite(uVar5,uVar3);
      goto LAB_00124c60;
    }
    __atan2l_finite(uVar3,uVar5);
  }
  else {
    uVar4 = __hypotl_finite(0,uVar3);
    FUN_00154488(uVar3,uVar4);
    auVar11 = __logl_finite();
    if (param_3 == 0) {
      __atan2l_finite(uVar6,uVar4);
LAB_00124c60:
      uVar3 = auVar11._0_8_;
      uVar2 = auVar11._8_8_ & 0x7fffffffffffffff | uVar2 & 0x8000000000000000;
      goto LAB_00124570;
    }
    __atan2l_finite(uVar4,uVar6);
  }
LAB_00124b4c:
  uVar3 = auVar11._0_8_;
  uVar2 = auVar11._8_8_ & 0x7fffffffffffffff | uVar2 & 0x8000000000000000;
LAB_00124570:
  auVar13._8_8_ = uVar2;
  auVar13._0_8_ = uVar3;
  return auVar13;
}


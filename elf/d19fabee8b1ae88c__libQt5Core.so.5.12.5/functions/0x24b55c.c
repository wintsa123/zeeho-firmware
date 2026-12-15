// 功能：功能未能确认；可见对 abort、__assert_fail 的调用。
// rea decompile_all
// name: FUN_0024b55c
// address: 0x24b55c
// body: available
// range: 0x24b55c-0x24bd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24b5ac to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24b608 to 0x18ddc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0024b55c(double param_1,uint param_2,ulong param_3,double param_4,undefined8 param_5,
                 int *param_6,int *param_7)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  char *pcVar10;
  long lVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  char *__function;
  int *piVar15;
  ulong uVar16;
  double *pdVar17;
  long lVar18;
  double *pdVar19;
  double *pdVar20;
  double *pdVar21;
  int iVar22;
  double *pdVar23;
  ulong *puVar24;
  int unaff_w27;
  ulong uVar25;
  undefined1 auVar26 [12];
  undefined1 auVar27 [12];
  undefined1 auVar28 [16];
  ulong local_e0;
  double local_d0;
  undefined8 local_c8;
  int local_b8;
  int local_b4;
  undefined1 local_b0 [16];
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  int local_88;
  undefined8 local_80;
  int local_78;
  undefined1 local_70 [16];
  double local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  long local_50;
  int local_48;
  ulong local_40;
  int local_38;
  undefined1 local_30 [16];
  undefined8 local_20;
  int local_18;
  double local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  auVar5._8_8_ = local_30._8_8_;
  auVar5._0_8_ = local_30._0_8_;
  auVar4._8_8_ = local_b0._8_8_;
  auVar4._0_8_ = local_b0._0_8_;
  auVar2._8_8_ = local_70._8_8_;
  auVar2._0_8_ = local_70._0_8_;
  auVar28._8_8_ = local_70._8_8_;
  auVar28._0_8_ = local_70._0_8_;
  local_d0 = param_4;
  local_c8 = param_5;
  if (param_1 <= 0.0) {
    pcVar10 = "v > 0";
    __function = 
    "bool double_conversion::FastDtoa(double, double_conversion::FastDtoaMode, int, double_conversion::Vector<char>, int*, int*)"
    ;
    uVar9 = 0x281;
    local_b0 = auVar4;
    goto LAB_0024b5ac;
  }
  pdVar23 = (double *)(param_3 & 0xffffffff);
  if (((ulong)param_1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    pcVar10 = "!Double(v).IsSpecial()";
    __function = 
    "bool double_conversion::FastDtoa(double, double_conversion::FastDtoaMode, int, double_conversion::Vector<char>, int*, int*)"
    ;
    uVar9 = 0x282;
    auVar28 = auVar2;
    local_30 = auVar5;
    goto LAB_0024b5ac;
  }
  pdVar20 = &local_10;
  local_c8._0_4_ = (undefined4)param_5;
  uVar7 = (undefined4)local_c8;
  local_10 = param_1;
  if (param_2 < 2) {
    local_b0 = FUN_0024be44(pdVar20);
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    if (param_2 == 0) {
      local_10 = param_1;
      FUN_0024bec4(pdVar20,&local_a0,&local_90);
    }
    else {
      local_10 = (double)CONCAT44(local_10._4_4_,(float)param_1);
      FUN_0024c0b4(pdVar20,&local_a0,&local_90);
    }
    auVar28._8_8_ = local_70._8_8_;
    auVar28._0_8_ = local_70._0_8_;
    if (local_88 != local_b0._8_4_) {
      pcVar10 = "boundary_plus.e() == w.e()";
      __function = 
      "bool double_conversion::Grisu3(double, double_conversion::FastDtoaMode, double_conversion::Vector<char>, int*, int*)"
      ;
      uVar9 = 0x219;
      goto LAB_0024b5ac;
    }
    local_80 = 0;
    local_78 = 0;
    FUN_00247c60(-0x7c - local_88,-0x60 - local_88,&local_80,&local_b8);
    if (local_b0._8_4_ + local_78 + 0x7cU < 0x1d) {
      auVar28 = FUN_0024bd9c(local_b0,&local_80);
      auVar3._8_8_ = local_70._8_8_;
      auVar3._0_8_ = local_70._0_8_;
      iVar22 = local_88 + local_78;
      iVar13 = auVar28._8_4_;
      if (iVar13 != iVar22 + 0x40) {
        pcVar10 = "scaled_w.e() == boundary_plus.e() + ten_mk.e() + DiyFp::kSignificandSize";
        __function = 
        "bool double_conversion::Grisu3(double, double_conversion::FastDtoaMode, double_conversion::Vector<char>, int*, int*)"
        ;
        uVar9 = 0x233;
        auVar28 = auVar3;
        goto LAB_0024b5ac;
      }
      auVar27 = FUN_0024bd9c(&local_a0,&local_80);
      auVar26 = FUN_0024bd9c(&local_90,&local_80);
      auVar6._8_8_ = local_30._8_8_;
      auVar6._0_8_ = local_30._0_8_;
      local_58 = uVar7;
      local_60 = param_4;
      if ((iVar13 != auVar27._8_4_) || (iVar13 != auVar26._8_4_)) {
        pcVar10 = "low.e() == w.e() && w.e() == high.e()";
        __function = 
        "bool double_conversion::DigitGen(double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::Vector<char>, int*, int*)"
        ;
        uVar9 = 0x132;
        local_30 = auVar6;
        goto LAB_0024b5ac;
      }
      if (auVar26._0_8_ - 1U < auVar27._0_8_ + 1U) {
        pcVar10 = "low.f() + 1 <= high.f() - 1";
        __function = 
        "bool double_conversion::DigitGen(double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::Vector<char>, int*, int*)"
        ;
        uVar9 = 0x133;
        goto LAB_0024b5ac;
      }
      if (iVar22 + 0x7cU < 0x1d) {
        local_40 = auVar26._0_8_ + 1;
        puVar24 = &local_40;
        local_50 = auVar27._0_8_ + -1;
        local_48 = iVar13;
        local_38 = iVar13;
        local_70 = auVar28;
        pdVar21 = (double *)FUN_0024bd1c(puVar24,&local_50);
        uVar25 = (ulong)(uint)-local_70._8_4_;
        pdVar23 = (double *)(1L << (uVar25 & 0x3f));
        local_e0 = (long)pdVar23 - 1;
        uVar16 = local_40 >> (uVar25 & 0x3f);
        pdVar20 = (double *)(local_40 & local_e0);
        uVar9 = local_70._8_4_ + 0x41;
        piVar15 = (int *)(uVar16 & 0xffffffff);
        uVar14 = (uint)uVar16;
        unaff_w27 = local_70._8_4_;
        if ((uint)(1 << (ulong)(uVar9 & 0x1f)) <= uVar14) goto LAB_0024b870;
        goto LAB_0024b874;
      }
      uVar9 = 0x134;
      __function = 
      "bool double_conversion::DigitGen(double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::Vector<char>, int*, int*)"
      ;
      goto LAB_0024b7f8;
    }
    uVar9 = 0x227;
    __function = 
    "bool double_conversion::Grisu3(double, double_conversion::FastDtoaMode, double_conversion::Vector<char>, int*, int*)"
    ;
  }
  else {
    if (param_2 != 2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_30 = FUN_0024be44(pdVar20);
    piVar15 = &local_b4;
    local_20 = 0;
    local_18 = 0;
    FUN_00247c60(-0x7c - local_30._8_4_,-0x60 - local_30._8_4_,&local_20);
    if (local_30._8_4_ + local_18 + 0x7cU < 0x1d) {
      auVar27 = FUN_0024bd9c(local_30,&local_20);
      auVar28._8_8_ = local_70._8_8_;
      auVar28._0_8_ = local_70._0_8_;
      iVar22 = auVar27._8_4_;
      local_8 = uVar7;
      local_10 = param_4;
      if (0x1c < iVar22 + 0x3cU) {
        uVar9 = 0x1b1;
        __function = 
        "bool double_conversion::DigitGenCounted(double_conversion::DiyFp, int, double_conversion::Vector<char>, int*, int*)"
        ;
LAB_0024b7f8:
        pcVar10 = "kMinimalTargetExponent <= w.e() && w.e() <= kMaximalTargetExponent";
        goto LAB_0024b5ac;
      }
      uVar25 = (ulong)(uint)-iVar22;
      pdVar21 = (double *)(1L << (uVar25 & 0x3f));
      uVar16 = auVar27._0_8_ >> (uVar25 & 0x3f);
      pdVar19 = (double *)(auVar27._0_8_ & (long)pdVar21 - 1U);
      uVar14 = 1 << (ulong)(iVar22 + 0x41U & 0x1f);
      puVar24 = (ulong *)(uVar16 & 0xffffffff);
      uVar9 = (uint)uVar16;
      local_70 = auVar28;
      if (uVar9 < uVar14) {
        *param_6 = 0;
        iVar13 = (int)((iVar22 + 0x41U) * 0x4d1) >> 0xc;
        iVar22 = iVar13 + 1;
        if (uVar9 < *(uint *)(&DAT_003f6484 + (long)iVar22 * 4)) {
          iVar22 = iVar13;
        }
        local_40 = CONCAT44(local_40._4_4_,iVar22);
        uVar9 = *(uint *)(&DAT_003f6484 + (long)iVar22 * 4);
        while( true ) {
          if ((int)local_40 < 1) break;
          uVar14 = 0;
          if (uVar9 != 0) {
            uVar14 = (uint)puVar24 / uVar9;
          }
          if (9 < (int)uVar14) {
            uVar9 = 0x1cd;
            __function = 
            "bool double_conversion::DigitGenCounted(double_conversion::DiyFp, int, double_conversion::Vector<char>, int*, int*)"
            ;
            goto LAB_0024b8c8;
          }
          pcVar10 = (char *)FUN_00247c1c(pdVar20,*param_6);
          uVar1 = (int)pdVar23 - 1;
          pdVar23 = (double *)(ulong)uVar1;
          *pcVar10 = (char)uVar14 + '0';
          puVar24 = (ulong *)(ulong)((uint)puVar24 - uVar14 * uVar9);
          *param_6 = *param_6 + 1;
          local_40 = CONCAT44(local_40._4_4_,(int)local_40 + -1);
          if (uVar1 == 0) goto LAB_0024bc3c;
          uVar9 = uVar9 / 10;
        }
        if ((int)pdVar23 == 0) {
LAB_0024bc3c:
          pdVar17 = (double *)0x1;
          pdVar19 = (double *)(((long)puVar24 << (uVar25 & 0x3f)) + (long)pdVar19);
          pdVar21 = (double *)((ulong)uVar9 << (uVar25 & 0x3f));
LAB_0024bc58:
          cVar8 = FUN_0024b41c(local_10,CONCAT44(uStack_4,local_8),*param_6,pdVar19,pdVar21,pdVar17,
                               &local_40);
        }
        else {
          pdVar17 = (double *)0x1;
          if (pdVar21 <= pdVar19) {
            uVar9 = 0x1e8;
            __function = 
            "bool double_conversion::DigitGenCounted(double_conversion::DiyFp, int, double_conversion::Vector<char>, int*, int*)"
            ;
            goto LAB_0024b9f8;
          }
          while( true ) {
            iVar22 = (int)pdVar23;
            if (iVar22 < 1 || pdVar19 <= pdVar17) break;
            pdVar17 = (double *)((long)pdVar17 * 10);
            uVar16 = (ulong)((long)pdVar19 * 10) >> (uVar25 & 0x3f);
            if (9 < (int)uVar16) {
              uVar9 = 0x1ef;
              __function = 
              "bool double_conversion::DigitGenCounted(double_conversion::DiyFp, int, double_conversion::Vector<char>, int*, int*)"
              ;
              goto LAB_0024b8c8;
            }
            pdVar23 = (double *)(ulong)(iVar22 - 1);
            pdVar19 = (double *)((long)pdVar21 - 1U & (long)pdVar19 * 10);
            pcVar10 = (char *)FUN_00247c1c(pdVar20,*param_6);
            *pcVar10 = (char)uVar16 + '0';
            *param_6 = *param_6 + 1;
            local_40 = CONCAT44(local_40._4_4_,(int)local_40 + -1);
          }
          if (iVar22 == 0) goto LAB_0024bc58;
          cVar8 = '\0';
        }
        iVar22 = (int)local_40;
LAB_0024b968:
        if (cVar8 != '\0') {
          *param_7 = *param_6 + (iVar22 - local_b4);
          puVar12 = (undefined1 *)FUN_00247c1c(&local_d0,*param_6);
          *puVar12 = 0;
        }
        return cVar8;
      }
LAB_0024b870:
      uVar9 = FUN_00190fe4();
LAB_0024b874:
      *param_6 = 0;
      iVar13 = (int)(uVar9 * 0x4d1) >> 0xc;
      iVar22 = iVar13 + 1;
      if (uVar14 < *(uint *)(&DAT_003f6484 + (long)iVar22 * 4)) {
        iVar22 = iVar13;
      }
      uVar9 = *(uint *)(&DAT_003f6484 + (long)iVar22 * 4);
      while (0 < iVar22) {
        uVar14 = 0;
        if (uVar9 != 0) {
          uVar14 = (uint)piVar15 / uVar9;
        }
        if (9 < (int)uVar14) {
          uVar9 = 0x15e;
          __function = 
          "bool double_conversion::DigitGen(double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::Vector<char>, int*, int*)"
          ;
          goto LAB_0024b8c8;
        }
        iVar22 = iVar22 + -1;
        pcVar10 = (char *)FUN_00247c1c(&local_60,*param_6);
        *pcVar10 = (char)uVar14 + '0';
        piVar15 = (int *)(ulong)((uint)piVar15 - uVar14 * uVar9);
        iVar13 = *param_6 + 1;
        *param_6 = iVar13;
        pdVar19 = (double *)(((long)piVar15 << (uVar25 & 0x3f)) + (long)pdVar20);
        if (pdVar19 < pdVar21) {
          lVar11 = FUN_0024bd1c(puVar24,local_70);
          lVar18 = 1;
          pdVar23 = (double *)((ulong)uVar9 << (uVar25 & 0x3f));
          goto LAB_0024b958;
        }
        uVar9 = uVar9 / 10;
      }
      auVar28 = local_70;
      if (unaff_w27 < -0x3c) {
        pcVar10 = "one.e() >= -60";
        __function = 
        "bool double_conversion::DigitGen(double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::Vector<char>, int*, int*)"
        ;
        uVar9 = 0x179;
        goto LAB_0024b5ac;
      }
      if (pdVar20 < pdVar23) {
        lVar18 = 1;
        if ((double *)0x1999999999999999 < pdVar23) {
          pcVar10 = "(((static_cast<uint64_t>(0xFFFFFFFF) << 32) + 0xFFFFFFFFu)) / 10 >= one.f()";
          __function = 
          "bool double_conversion::DigitGen(double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::Vector<char>, int*, int*)"
          ;
          uVar9 = 0x17b;
          goto LAB_0024b5ac;
        }
        do {
          lVar18 = lVar18 * 10;
          pdVar21 = (double *)((long)pdVar21 * 10);
          uVar16 = (ulong)((long)pdVar20 * 10) >> (uVar25 & 0x3f);
          if (9 < (int)uVar16) {
            uVar9 = 0x182;
            __function = 
            "bool double_conversion::DigitGen(double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::Vector<char>, int*, int*)"
            ;
LAB_0024b8c8:
            pcVar10 = "digit <= 9";
            auVar28 = local_70;
            goto LAB_0024b5ac;
          }
          iVar22 = iVar22 + -1;
          pcVar10 = (char *)FUN_00247c1c(&local_60,*param_6);
          *pcVar10 = (char)uVar16 + '0';
          pdVar19 = (double *)(local_e0 & (long)pdVar20 * 10);
          iVar13 = *param_6 + 1;
          *param_6 = iVar13;
          pdVar20 = pdVar19;
        } while (pdVar21 <= pdVar19);
        lVar11 = FUN_0024bd1c(puVar24,local_70);
        lVar11 = lVar18 * lVar11;
LAB_0024b958:
        cVar8 = FUN_0024b2e4(local_60,CONCAT44(uStack_54,local_58),iVar13,lVar11,pdVar21,pdVar19,
                             pdVar23,lVar18);
        local_b4 = local_b8;
        goto LAB_0024b968;
      }
      uVar9 = 0x17a;
      __function = 
      "bool double_conversion::DigitGen(double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::DiyFp, double_conversion::Vector<char>, int*, int*)"
      ;
LAB_0024b9f8:
      pcVar10 = "fractionals < one.f()";
      auVar28 = local_70;
      goto LAB_0024b5ac;
    }
    uVar9 = 0x262;
    __function = 
    "bool double_conversion::Grisu3Counted(double, int, double_conversion::Vector<char>, int*, int*)"
    ;
  }
  auVar28._8_8_ = local_70._8_8_;
  auVar28._0_8_ = local_70._0_8_;
  pcVar10 = 
  "(kMinimalTargetExponent <= w.e() + ten_mk.e() + DiyFp::kSignificandSize) && (kMaximalTargetExponent >= w.e() + ten_mk.e() + DiyFp::kSignificandSize)"
  ;
LAB_0024b5ac:
  local_70 = auVar28;
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar10,"../3rdparty/double-conversion/fast-dtoa.cc",uVar9,__function);
}


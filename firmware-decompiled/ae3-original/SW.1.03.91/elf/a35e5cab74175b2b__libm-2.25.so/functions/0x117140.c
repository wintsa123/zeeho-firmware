// 功能：功能未能确认；可见对 __issignalingl、floorl 的调用。
// rea decompile_all
// name: __powl_finite
// address: 0x117140
// body: available
// range: 0x117140-0x11804b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1173a0 to 0x118a28 __sqrtl_finite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __powl_finite(undefined1 param_1 [16],undefined1 param_2 [16])

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  undefined8 extraout_d0;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint extraout_var;
  undefined8 uVar19;
  uint extraout_var_00;
  uint extraout_var_01;
  undefined8 extraout_d0_00;
  undefined8 uVar20;
  ulong uVar22;
  uint extraout_var_02;
  int extraout_var_03;
  undefined1 auVar21 [16];
  ulong uVar23;
  undefined8 uVar24;
  undefined8 local_30;
  int local_10;
  uint uStack_c;
  ulong uStack_8;
  
  uVar23 = param_2._8_8_;
  uVar20 = param_2._0_8_;
  uVar22 = param_1._8_8_;
  uVar24 = param_1._0_8_;
  iVar7 = param_2._8_4_;
  uVar13 = param_2._4_4_;
  uVar12 = param_2._12_4_;
  uVar8 = uVar12 & 0x7fffffff;
  iVar6 = param_2._0_4_;
  if (((uVar23 & 0x7fffffff00000000) == 0 && (uVar13 == 0 && iVar7 == 0)) && iVar6 == 0) {
    iVar4 = __issignalingl();
    if (iVar4 != 0) {
      iVar4 = FUN_00155a80(uVar24,0);
      bVar3 = false;
      if (iVar4 != 0) goto LAB_001171d8;
      goto LAB_001171bc;
    }
LAB_001172c8:
    uStack_8 = 0x3fff000000000000;
    local_10 = 0;
    uStack_c = 0;
    goto LAB_001172d8;
  }
  iVar4 = FUN_00155a80(uVar24,0);
  if (iVar4 == 0) {
LAB_001171bc:
    iVar4 = __issignalingl(uVar20);
    if (iVar4 == 0) goto LAB_001172c8;
    bVar3 = uVar8 == 0x7fff0000;
  }
  else {
    bVar3 = uVar8 == 0x7fff0000;
    iVar4 = FUN_00155a80(uVar24,0);
    if ((iVar4 == 0 && bVar3) &&
       (bVar3 = iVar4 == 0 && bVar3, (uVar13 == 0 && iVar7 == 0) && iVar6 == 0)) goto LAB_001172c8;
  }
LAB_001171d8:
  uVar9 = param_1._12_4_ & 0x7fffffff;
  if (0x7fff0000 < uVar9) {
LAB_00117308:
    auVar21 = FUN_00154488(uVar24,uVar20);
    return auVar21;
  }
  iVar4 = param_1._8_4_;
  local_10 = param_1._0_4_;
  uStack_c = param_1._4_4_;
  if (((uVar9 == 0x7fff0000) && ((iVar4 != 0 || uStack_c != 0) || local_10 != 0)) ||
     (0x7fff0000 < uVar8)) goto LAB_00117308;
  if (bVar3) {
    if ((uVar13 != 0 || iVar7 != 0) || iVar6 != 0) goto LAB_00117308;
    if (((long)uVar22 < 0) && (uVar8 < 0x40700000)) goto LAB_001173b0;
LAB_001174ec:
    if ((uVar9 == 0x3fff0000 && local_10 == 0) && (iVar4 == 0 && uStack_c == 0)) {
      auVar21 = FUN_00156600(uVar20);
      uStack_8 = auVar21._8_8_;
      local_10 = auVar21._0_4_;
      uStack_c = auVar21._4_4_;
    }
    else {
      local_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      if (uVar9 < 0x3fff0000) {
        if ((long)uVar23 < 0) {
          uStack_8 = uVar23 ^ 0x8000000000000000;
          local_10 = iVar6;
          uStack_c = uVar13;
        }
      }
      else if (-1 < (long)uVar23) {
        local_10 = iVar6;
        uStack_c = uVar13;
        uStack_8 = uVar23;
      }
    }
    goto LAB_001172d8;
  }
  if ((long)uVar22 < 0) {
    cVar11 = '\x02';
    if (uVar8 < 0x40700000) {
LAB_001173b0:
      cVar11 = '\0';
      if (0x3ffeffff < uVar8) {
        uVar18 = floorl(uVar20);
        iVar5 = FUN_00155a80(uVar18,uVar20);
        if (iVar5 == 0) {
          uVar18 = FUN_00155e20(uVar20,0);
          uVar14 = floorl();
          iVar5 = FUN_00155a80(uVar14,uVar18);
          cVar11 = (iVar5 == 0) + '\x01';
        }
      }
    }
    if ((uVar13 == 0 && iVar7 == 0) && iVar6 == 0) {
      if (bVar3) goto LAB_001174ec;
      goto LAB_00117358;
    }
  }
  else {
    cVar11 = '\0';
    if ((uVar13 == 0 && iVar7 == 0) && iVar6 == 0) {
LAB_00117358:
      if (uVar8 == 0x3fff0000) {
        uStack_8 = uVar22;
        if ((long)uVar23 < 0) {
          auVar21 = FUN_001550b0(0,uVar24);
          local_10 = auVar21._0_4_;
          uStack_c = auVar21._4_4_;
          uStack_8 = auVar21._8_8_;
        }
        goto LAB_001172d8;
      }
      if (uVar12 == 0x40000000) {
        auVar21 = FUN_00155e20(uVar24,uVar24);
        local_10 = auVar21._0_4_;
        uStack_c = auVar21._4_4_;
        uStack_8 = auVar21._8_8_;
        goto LAB_001172d8;
      }
      if (-1 < (long)uVar22 && uVar12 == 0x3ffe0000) {
        auVar21 = __sqrtl_finite(uVar24);
        return auVar21;
      }
    }
  }
  uStack_8 = uVar22 & 0x7fffffffffffffff;
  if (((iVar4 == 0 && uStack_c == 0) && local_10 == 0) &&
     ((uVar22 & 0x7fffffff00000000) == 0 || (param_1._12_4_ & 0x3fffffff) == 0x3fff0000)) {
    if ((long)uVar23 < 0) {
      auVar21 = FUN_001550b0(0,uVar24);
      uStack_8 = auVar21._8_8_;
      local_10 = auVar21._0_4_;
      uStack_c = auVar21._4_4_;
    }
    if ((long)uVar22 < 0) {
      if (uVar9 == 0x3fff0000 && cVar11 == '\0') {
        uVar20 = FUN_00156600(CONCAT44(uStack_c,local_10));
        auVar21 = FUN_001550b0(uVar20,uVar20);
        local_10 = auVar21._0_4_;
        uStack_c = auVar21._4_4_;
        uStack_8 = auVar21._8_8_;
      }
      else if (cVar11 == '\x01') {
        uStack_8 = uStack_8 ^ 0x8000000000000000;
      }
    }
    goto LAB_001172d8;
  }
  if (cVar11 == '\0' && (long)uVar22 < 0) {
    uVar20 = FUN_00156600(uVar24,uVar24);
    auVar21 = FUN_001550b0(uVar20,uVar20);
    local_10 = auVar21._0_4_;
    uStack_c = auVar21._4_4_;
    uStack_8 = auVar21._8_8_;
    goto LAB_001172d8;
  }
  if (uVar8 < 0x401d654c) {
LAB_00117548:
    FUN_00155b90(uVar20,0);
    uVar13 = uVar13 & 0xf8000000;
    local_30 = 0;
    iVar6 = FUN_00155cd8(uVar20,0);
    if (iVar6 < 0) {
      uVar13 = 0;
      iVar6 = FUN_00155cd8(uVar20,0);
      uVar20 = local_30;
      if (iVar6 < 0) {
        uVar13 = 0;
        uVar20 = 0;
      }
    }
    iVar6 = 0;
    if (uVar9 < 0x10000) {
      FUN_00155e20(uVar24,0);
      local_10 = (int)extraout_d0;
      uStack_c = (uint)((ulong)extraout_d0 >> 0x20);
      iVar6 = -0x71;
      uVar9 = extraout_var_02;
    }
    iVar6 = iVar6 + -0x3fff + (uVar9 >> 0x10);
    if ((uVar9 & 0xffff) < 0x3989) {
      uVar24 = 0;
    }
    else if ((uVar9 & 0xffff) < 0xbb67) {
      uVar24 = 0xa2eb74493cf9a8e9;
    }
    else {
      uVar24 = 0;
      iVar6 = iVar6 + 1;
    }
    uVar18 = CONCAT44(uStack_c,local_10);
    uVar14 = FUN_00156600(uVar18,0);
    uVar15 = FUN_00154488(uVar18,0);
    uVar16 = FUN_001550b0(0,uVar15);
    uVar17 = FUN_00155e20(uVar14,uVar16);
    lVar1 = (ulong)((uint)((ulong)uVar17 >> 0x20) & 0xf8000000) << 0x20;
    lVar2 = (ulong)((uint)((ulong)uVar15 >> 0x20) & 0xf8000000) << 0x20;
    uVar15 = FUN_00155e20(lVar1,lVar2);
    uVar14 = FUN_00156600(uVar14,uVar15);
    uVar15 = FUN_00156600(lVar2,0);
    uVar18 = FUN_00156600(uVar18,uVar15);
    uVar18 = FUN_00155e20(uVar18,lVar1);
    uVar18 = FUN_00156600(uVar14,uVar18);
    uVar18 = FUN_00155e20(uVar18,uVar16);
    uVar14 = FUN_00155e20(uVar17,uVar17);
    uVar15 = FUN_00155e20(uVar14,0xd1fb891638353084);
    uVar15 = FUN_00154488(uVar15,0x1cd1c99c785b5fd7);
    uVar15 = FUN_00155e20(uVar15,uVar14);
    uVar15 = FUN_00156600(uVar15,0xbba22ae6244744e8);
    uVar15 = FUN_00155e20(uVar15,uVar14);
    uVar15 = FUN_00154488(uVar15,0x634c653d93442fea);
    uVar15 = FUN_00155e20(uVar15,uVar14);
    uVar15 = FUN_00156600(uVar15,0xd351763d521cf8d2);
    uVar16 = FUN_00155e20(uVar14,uVar14);
    uVar15 = FUN_00155e20(uVar15,uVar16);
    uVar16 = FUN_00156600(uVar14,0x960194f8f1d9f146);
    uVar16 = FUN_00155e20(uVar16,uVar14);
    uVar16 = FUN_00154488(uVar16,0x4169123fbea8f6a3);
    uVar16 = FUN_00155e20(uVar16,uVar14);
    uVar16 = FUN_00156600(uVar16,0xce1c70b9c6620dc8);
    uVar16 = FUN_00155e20(uVar16,uVar14);
    uVar16 = FUN_00154488(uVar16,0xb6c42a88a7888557);
    uVar14 = FUN_00155e20(uVar16,uVar14);
    uVar14 = FUN_00156600(uVar14,0x301937ddc470295e);
    uVar14 = FUN_001550b0(uVar15,uVar14);
    uVar15 = FUN_00154488(uVar17,lVar1);
    uVar15 = FUN_00155e20(uVar15,uVar18);
    uVar14 = FUN_00154488(uVar15,uVar14);
    uVar15 = FUN_00155e20(lVar1,lVar1);
    uVar16 = FUN_00154488(uVar15,0);
    FUN_00154488(uVar16,uVar14);
    lVar2 = (ulong)(extraout_var & 0xf8000000) << 0x20;
    uVar16 = FUN_00155e20(lVar1,lVar2);
    uVar19 = FUN_00156600(lVar2,0);
    uVar15 = FUN_00156600(uVar19,uVar15);
    uVar14 = FUN_00156600(uVar14,uVar15);
    uVar14 = FUN_00155e20(uVar14,uVar17);
    uVar18 = FUN_00155e20(uVar18,lVar2);
    uVar18 = FUN_00154488(uVar14,uVar18);
    FUN_00154488(uVar16,uVar18);
    uVar14 = FUN_00155e20((ulong)(extraout_var_00 & 0xf8000000) << 0x20,0xd000000000000000);
    lVar1 = ((ulong)extraout_var_00 & 0xf8000000) << 0x20;
    uVar15 = FUN_00156600(lVar1,uVar16);
    uVar18 = FUN_00156600(uVar18,uVar15);
    uVar18 = FUN_00155e20(uVar18,0xd749fc15522bc2f9);
    uVar15 = FUN_00155e20(lVar1,0xbe29b09ce4fc7094);
    uVar18 = FUN_00154488(uVar18,uVar15);
    uVar24 = FUN_00154488(uVar18,uVar24);
    uVar18 = FUN_001573c8(iVar6);
    uVar15 = FUN_00154488(uVar14,uVar24);
    uVar15 = FUN_00154488(uVar15,0);
    FUN_00154488(uVar15,uVar18);
    lVar1 = (ulong)(extraout_var_01 & 0xf8000000) << 0x20;
    uVar18 = FUN_00156600(lVar1,uVar18);
    uVar18 = FUN_00156600(uVar18,0);
    uVar18 = FUN_00156600(uVar18,uVar14);
    uVar24 = FUN_00156600(uVar24,uVar18);
    uVar24 = FUN_00155e20(uVar24,uVar20);
    uVar20 = FUN_00156600(uVar20,(ulong)uVar13 << 0x20);
    uVar20 = FUN_00155e20(uVar20,lVar1);
    uVar24 = FUN_00154488(uVar24,uVar20);
    uVar18 = FUN_00155e20(lVar1,(ulong)uVar13 << 0x20);
    local_10 = (int)uVar18;
    uStack_c = (uint)((ulong)uVar18 >> 0x20);
    auVar21 = FUN_00154488(uVar24,uVar18);
    uVar20 = auVar21._0_8_;
    uVar8 = auVar21._12_4_;
    if (0x400cffff < (int)uVar8) {
      if ((uVar8 == 0x400d0000 && auVar21._0_4_ == 0) && (auVar21._8_4_ == 0 && auVar21._4_4_ == 0))
      {
        uVar14 = FUN_00154488(uVar24,0xe459fde3a492da6d);
        uVar15 = FUN_00156600(uVar20,uVar18);
        iVar6 = FUN_00155b90(uVar14,uVar15);
        if (iVar6 < 1) goto LAB_00117bb0;
      }
      goto LAB_00117eec;
    }
    if ((uVar8 & 0x7fffffff) < 0x400d01b9) {
      iVar6 = 0;
      iVar7 = 0;
      if (0x3ffe0000 < (uVar8 & 0x7fffffff)) {
LAB_00117bb0:
        FUN_00154488(uVar20,0);
        floorl();
        iVar7 = FUN_001572d0();
        uVar20 = FUN_001573c8();
        iVar6 = iVar7 << 0x10;
        uVar20 = FUN_00156600(uVar18,uVar20);
        local_10 = (int)uVar20;
        uStack_c = (uint)((ulong)uVar20 >> 0x20);
        uVar20 = FUN_00154488(uVar24,uVar20);
      }
      lVar1 = (ulong)((uint)((ulong)uVar20 >> 0x20) & 0xf8000000) << 0x20;
      uVar20 = FUN_00155e20(lVar1,0xf000000000000000);
      uVar18 = FUN_00156600(lVar1,CONCAT44(uStack_c,local_10));
      uVar24 = FUN_00156600(uVar24,uVar18);
      uVar24 = FUN_00155e20(uVar24,0xf35793c7673007e6);
      uVar18 = FUN_00155e20(lVar1,0xf2f6af40f3432673);
      uVar24 = FUN_00154488(uVar24,uVar18);
      uVar18 = FUN_00154488(uVar20,uVar24);
      uVar20 = FUN_00156600(uVar18,uVar20);
      uVar20 = FUN_00156600(uVar24,uVar20);
      uVar24 = FUN_00155e20(uVar18,uVar18);
      uVar14 = FUN_00155e20(uVar24,0x9cc010b8dcc794e7);
      uVar14 = FUN_00154488(uVar14,0x152f86660a120efc);
      uVar14 = FUN_00155e20(uVar14,uVar24);
      uVar14 = FUN_00154488(uVar14,0xbaa8f4fdb2683287);
      uVar14 = FUN_00155e20(uVar14,uVar24);
      uVar14 = FUN_00154488(uVar14,0xe3e618a438a15af6);
      uVar14 = FUN_00155e20(uVar14,uVar24);
      uVar14 = FUN_00154488(uVar14,0xe86dacec7d0c4054);
      uVar14 = FUN_00155e20(uVar14,uVar24);
      uVar15 = FUN_00154488(uVar24,0x8725a341c32c275e);
      uVar15 = FUN_00155e20(uVar15,uVar24);
      uVar15 = FUN_00154488(uVar15,0x2c4303b12d43967f);
      uVar15 = FUN_00155e20(uVar15,uVar24);
      uVar15 = FUN_00154488(uVar15,0x87e53e0cf6161d0c);
      uVar24 = FUN_00155e20(uVar15,uVar24);
      uVar24 = FUN_00154488(uVar24,0x6e5241b15dc93056);
      uVar24 = FUN_001550b0(uVar14,uVar24);
      uVar24 = FUN_00156600(uVar18,uVar24);
      uVar14 = FUN_00155e20(uVar18,uVar24);
      uVar24 = FUN_00156600(uVar24,0);
      uVar24 = FUN_001550b0(uVar14,uVar24);
      uVar14 = FUN_00155e20(uVar18,uVar20);
      uVar20 = FUN_00154488(uVar14,uVar20);
      uVar20 = FUN_00156600(uVar24,uVar20);
      uVar20 = FUN_00156600(uVar20,uVar18);
      FUN_00156600(0,uVar20);
      if (iVar6 + extraout_var_03 >> 0x10 < 1) {
        uVar20 = FUN_00120858(iVar7);
        FUN_00155e20(uVar20,uVar20);
      }
      else {
        uVar20 = extraout_d0_00;
      }
      auVar21 = FUN_00155e20(uVar20,0);
      local_10 = auVar21._0_4_;
      uStack_c = auVar21._4_4_;
      uStack_8 = auVar21._8_8_;
      goto LAB_001172d8;
    }
    if ((uVar8 == 0xc00d01bc && auVar21._0_4_ == 0) && (auVar21._8_4_ == 0 && auVar21._4_4_ == 0)) {
      uVar14 = FUN_00156600(uVar20,uVar18);
      iVar6 = FUN_00155b90(uVar14,uVar24);
      if (iVar6 < 0) goto LAB_00117bb0;
    }
LAB_00117f58:
    puVar10 = (undefined8 *)&DAT_001630a0;
  }
  else {
    if (0x407d654b < uVar8) {
      if (uVar9 < 0x3fff0000) {
        if ((long)uVar23 < 0) goto LAB_0011800c;
      }
      else if (uVar12 != 0 && -1 < (long)uVar23) {
LAB_0011800c:
        auVar21 = FUN_00155e20(0x5ea66f6497e3640c);
        local_10 = auVar21._0_4_;
        uStack_c = auVar21._4_4_;
        uStack_8 = auVar21._8_8_;
        goto LAB_001172d8;
      }
      auVar21 = FUN_00155e20(0x742ae235cc081bcc);
      local_10 = auVar21._0_4_;
      uStack_c = auVar21._4_4_;
      uStack_8 = auVar21._8_8_;
      goto LAB_001172d8;
    }
    if (uVar9 < 0x3ffeffff) {
      if (-1 < (long)uVar23) goto LAB_00117f58;
    }
    else {
      if (uVar9 < 0x3fff0001) goto LAB_00117548;
      if (uVar12 == 0 || (long)uVar23 < 0) goto LAB_00117f58;
    }
LAB_00117eec:
    puVar10 = (undefined8 *)&DAT_00163090;
  }
  uVar20 = FUN_00155e20(0,*puVar10);
  auVar21 = FUN_00155e20(uVar20,*puVar10);
  local_10 = auVar21._0_4_;
  uStack_c = auVar21._4_4_;
  uStack_8 = auVar21._8_8_;
LAB_001172d8:
  auVar21._4_4_ = uStack_c;
  auVar21._0_4_ = local_10;
  auVar21._8_8_ = uStack_8;
  return auVar21;
}


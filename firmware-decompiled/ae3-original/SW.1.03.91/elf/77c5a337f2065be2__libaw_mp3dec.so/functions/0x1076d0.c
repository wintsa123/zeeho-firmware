// 功能：功能未能确认；可见对 AW_MULSHIFT32、AW_FASTABS 的调用。
// rea decompile_all
// name: IMDCT
// address: 0x1076d0
// body: available
// range: 0x1076d0-0x10891b inclusive
// range: 0x108920-0x108953 inclusive
// range: 0x108958-0x1089d3 inclusive
// range: 0x1089d8-0x108d67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 IMDCT(long *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  int *piVar35;
  int *piVar36;
  long lVar37;
  int *piVar38;
  long lVar39;
  int *piVar40;
  long lVar41;
  int *piVar42;
  long lVar43;
  long lVar44;
  int *piVar45;
  int *piVar46;
  undefined4 *puVar47;
  uint *puVar48;
  int *piVar49;
  uint uVar50;
  undefined4 *puVar51;
  int iStack0000000000000004;
  uint local_144;
  uint local_124;
  int *local_f8;
  int *local_d0;
  uint local_bc;
  int *local_b8;
  uint local_b0;
  uint local_ac;
  int *local_a8;
  int *local_a0;
  uint *local_98;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48 [18];
  
  if ((param_1 == (long *)0x0) || (lVar41 = *param_1, lVar41 == 0)) {
    return 0xffffffff;
  }
  lVar43 = param_1[1];
  if (((lVar43 == 0) || (lVar44 = param_1[3], lVar44 == 0)) || (lVar34 = param_1[5], lVar34 == 0)) {
    return 0xffffffff;
  }
  lVar37 = (long)param_2;
  lVar39 = (long)param_3;
  iVar6 = 8;
  if (*(int *)(lVar41 + 4) != 0) {
    iVar6 = 6;
  }
  uVar4 = (uint)(*(short *)(*(long *)(lVar41 + 0x40) + (long)iVar6 * 2) / 0x12);
  lVar41 = lVar43 + lVar37 * 0x90 + lVar39 * 0x48;
  if (*(int *)(lVar41 + 0x3c) == 2) {
    if (*(int *)(lVar41 + 0x40) != 0) {
      iVar6 = uVar4 - 1;
      local_f8._0_4_ = iVar6 * 0x12 + 8;
      local_124 = uVar4;
      goto joined_r0x00108828;
    }
    if (nBflymax < 0) {
      iVar6 = 0;
      local_124 = 0;
      local_f8._0_4_ = 8;
      nBflymax = 0;
      goto LAB_001077c4;
    }
    local_124 = 0;
    local_f8._0_4_ = 8;
    piVar40 = (int *)(lVar44 + lVar39 * 0x900);
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(lVar44 + (lVar39 + 0x480) * 4);
    if (iVar6 < 0x227) {
      iVar6 = (iVar6 + 7) / 0x12;
      local_f8._0_4_ = iVar6 * 0x12 + 8;
      local_124 = iVar6 + 1;
    }
    else {
      local_f8._0_4_ = 0x236;
      iVar6 = 0x1f;
      local_124 = 0x20;
    }
joined_r0x00108828:
    if (nBflymax < iVar6) {
      nBflymax = iVar6;
    }
LAB_001077c4:
    piVar40 = (int *)(lVar44 + lVar39 * 0x900);
    if (iVar6 < 1) {
      iVar6 = *(int *)(lVar43 + lVar37 * 0x90 + lVar39 * 0x48 + 0x40);
    }
    else {
      piVar49 = piVar40;
      do {
        piVar36 = piVar49 + 0x12;
        iVar9 = piVar49[0x11];
        iVar10 = piVar49[0x12];
        iVar7 = AW_MULSHIFT32(0x6dc253f0,iVar9);
        iVar8 = AW_MULSHIFT32(0xbe2500aa,iVar10);
        piVar49[0x11] = (iVar7 - iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x6dc253f0,iVar10);
        iVar8 = AW_MULSHIFT32(0xbe2500aa,iVar9);
        iVar10 = piVar49[0x10];
        iVar9 = piVar49[0x13];
        *piVar36 = (iVar7 + iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x70dcebe4,iVar10);
        iVar8 = AW_MULSHIFT32(0xc39e4949,iVar9);
        piVar49[0x10] = (iVar7 - iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x70dcebe4,iVar9);
        iVar8 = AW_MULSHIFT32(0xc39e4949,iVar10);
        iVar10 = piVar49[0xf];
        iVar9 = piVar49[0x14];
        piVar49[0x13] = (iVar7 + iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x798d6e73,iVar10);
        iVar8 = AW_MULSHIFT32(0xd7e33f4a,iVar9);
        piVar49[0xf] = (iVar7 - iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x798d6e73,iVar9);
        iVar8 = AW_MULSHIFT32(0xd7e33f4a,iVar10);
        iVar10 = piVar49[0xe];
        iVar9 = piVar49[0x15];
        piVar49[0x14] = (iVar7 + iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x7ddd40a7,iVar10);
        iVar8 = AW_MULSHIFT32(0xe8b71176,iVar9);
        piVar49[0xe] = (iVar7 - iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x7ddd40a7,iVar9);
        iVar8 = AW_MULSHIFT32(0xe8b71176,iVar10);
        iVar10 = piVar49[0xd];
        iVar9 = piVar49[0x16];
        piVar49[0x15] = (iVar7 + iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x7f6d20b7,iVar10);
        iVar8 = AW_MULSHIFT32(0xf3e4fe2f,iVar9);
        piVar49[0xd] = (iVar7 - iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x7f6d20b7,iVar9);
        iVar8 = AW_MULSHIFT32(0xf3e4fe2f,iVar10);
        iVar10 = piVar49[0xc];
        iVar9 = piVar49[0x17];
        piVar49[0x16] = (iVar7 + iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x7fe47e40,iVar10);
        iVar8 = AW_MULSHIFT32(0xfac1a3c7,iVar9);
        piVar49[0xc] = (iVar7 - iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x7fe47e40,iVar9);
        iVar8 = AW_MULSHIFT32(0xfac1a3c7,iVar10);
        iVar10 = piVar49[0xb];
        iVar9 = piVar49[0x18];
        piVar49[0x17] = (iVar7 + iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x7ffcb263,iVar10);
        iVar8 = AW_MULSHIFT32(0xfe2ebdc6,iVar9);
        piVar49[0xb] = (iVar7 - iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x7ffcb263,iVar9);
        iVar8 = AW_MULSHIFT32(0xfe2ebdc6,iVar10);
        iVar10 = piVar49[10];
        iVar9 = piVar49[0x19];
        piVar49[0x18] = (iVar7 + iVar8) * 2;
        iVar7 = AW_MULSHIFT32(0x7fffc694,iVar10);
        iVar8 = AW_MULSHIFT32(0xff86c25d,iVar9);
        piVar49[10] = (iVar7 - iVar8) * 2;
        iVar9 = AW_MULSHIFT32(0x7fffc694,iVar9);
        iVar10 = AW_MULSHIFT32(0xff86c25d,iVar10);
        piVar49[0x19] = (iVar9 + iVar10) * 2;
        piVar49 = piVar36;
      } while (piVar36 != piVar40 + ((ulong)(iVar6 - 1) + 1) * 0x12);
      iVar6 = *(int *)(lVar43 + lVar37 * 0x90 + lVar39 * 0x48 + 0x40);
    }
  }
  lVar44 = lVar44 + lVar39 * 4;
  lVar41 = lVar34 + lVar39 * 4;
  iVar9 = *(int *)(lVar44 + 0x1200);
  if (*(int *)(lVar44 + 0x1200) < (int)local_f8) {
    iVar9 = (int)local_f8;
  }
  *(int *)(lVar44 + 0x1200) = iVar9;
  iVar10 = *(int *)(lVar44 + 0x1208);
  if (iVar6 == 0) {
    uVar4 = 0;
  }
  uVar1 = *(uint *)(lVar41 + 0x1b00);
  local_144 = (iVar9 + 0x11) / 0x12;
  lVar44 = lVar43 + lVar37 * 0x90 + lVar39 * 0x48;
  iVar6 = *(int *)(lVar41 + 0x1b08);
  piVar49 = (int *)(lVar34 + lVar39 * 0x900);
  local_d0 = (int *)(lVar34 + lVar39 * 0x480 + 0x1200);
  iVar9 = *(int *)(lVar41 + 0x1b10);
  if ((int)local_124 < 1) {
    local_124 = 0;
    local_b0 = 0;
    if (0 < (int)local_144) goto LAB_0010826c;
  }
  else {
    uVar33 = 7 - iVar10;
    uVar28 = uVar33;
    if (6 < iVar10) {
      uVar28 = 0;
    }
    local_b0 = 0;
    local_ac = 0;
    piVar36 = piVar40 + -1;
    local_a8 = piVar49;
    local_a0 = local_d0;
    do {
      iVar8 = local_78;
      iVar7 = *(int *)(lVar44 + 0x3c);
      if ((*(int *)(lVar44 + 0x40) != 0) && ((int)local_ac < (int)uVar4)) {
        iVar7 = 0;
      }
      piVar35 = piVar36 + 0x12;
      iVar24 = iVar6;
      if ((int)local_ac < iVar9) {
        iVar24 = 0;
      }
      if (iVar10 < 7) {
        iVar18 = 0;
        iVar23 = 0;
        piVar38 = piVar35;
        piVar45 = local_a0 + 8;
        piVar46 = &local_70;
        do {
          piVar42 = piVar38 + -2;
          iVar23 = (*piVar38 >> (uVar33 & 0x1f)) - iVar23;
          iVar16 = piVar38[-1];
          iVar18 = iVar23 - iVar18;
          piVar46[9] = iVar18;
          iVar23 = (iVar16 >> (uVar33 & 0x1f)) - iVar23;
          iVar16 = *piVar45;
          *piVar46 = iVar23;
          *piVar45 = iVar16 >> (uVar33 & 0x1f);
          piVar38 = piVar42;
          piVar45 = piVar45 + -1;
          piVar46 = piVar46 + -1;
        } while (piVar36 != piVar42);
      }
      else {
        iVar23 = 0;
        iVar18 = 0;
        piVar38 = piVar35;
        piVar45 = &local_70;
        do {
          piVar46 = piVar38 + -2;
          iVar17 = *piVar38;
          iVar23 = (iVar17 - iVar18) - iVar23;
          iVar16 = piVar38[-1];
          piVar45[9] = iVar23;
          iVar18 = iVar16 - (iVar17 - iVar18);
          *piVar45 = iVar18;
          piVar38 = piVar46;
          piVar45 = piVar45 + -1;
        } while (piVar46 != piVar36);
      }
      iVar27 = local_6c >> 1;
      iVar23 = local_8c + local_7c;
      iVar22 = (local_8c - local_7c) - local_74;
      iVar18 = local_8c + local_74;
      iVar21 = (local_88 - local_80) - local_70;
      iVar16 = local_88 + local_80;
      iVar17 = local_88 + local_70;
      iVar11 = AW_MULSHIFT32(0x6ed9eba1,local_84);
      iVar12 = AW_MULSHIFT32(0x6ed9eba1,iVar22);
      iVar13 = AW_MULSHIFT32(0x620dbe8b,iVar16);
      iVar14 = AW_MULSHIFT32(0x163a1a7e,iVar17);
      iVar22 = iVar23 - iVar18;
      iVar15 = AW_MULSHIFT32(0x620dbe8b,iVar17 - iVar16);
      iVar16 = AW_MULSHIFT32(0x163a1a7e,iVar16);
      iVar17 = AW_MULSHIFT32(0x5246dd49,iVar22);
      iVar18 = AW_MULSHIFT32(0x7e0e2e32,iVar18);
      iVar19 = AW_MULSHIFT32(0x5246dd49,iVar23);
      iVar20 = AW_MULSHIFT32(0x7e0e2e32,iVar22);
      iVar2 = local_54;
      iVar23 = iVar18 * 2 + iVar17 * 2;
      iVar17 = (local_90 >> 1) - iVar8;
      local_80 = iVar17 - iVar21;
      iVar22 = iVar15 * 2 + iVar16 * -2;
      iVar8 = (local_90 >> 1) + (iVar8 >> 1);
      iVar18 = iVar8 + iVar11 * 2;
      iVar16 = iVar14 * 2 + iVar13 * 2;
      iVar8 = iVar8 + iVar11 * -2;
      iVar11 = iVar19 * 2 + iVar20 * -2;
      local_90 = iVar18 + iVar16 + iVar23;
      iVar17 = iVar17 + (iVar21 >> 1);
      local_84 = (iVar8 - (iVar16 + iVar22)) - (iVar11 - iVar23);
      local_88 = iVar8 + iVar22 + iVar11;
      local_78 = (iVar18 + iVar22) - iVar11;
      local_7c = (iVar18 - (iVar16 + iVar22)) + (iVar11 - iVar23);
      local_8c = iVar17 + iVar12 * 2;
      iVar18 = local_68 + local_58;
      local_74 = iVar17 + iVar12 * -2;
      iVar11 = (local_68 - local_58) - local_50;
      iVar17 = local_68 + local_50;
      iVar22 = local_64 + local_5c;
      iVar21 = local_64 + local_4c;
      iVar23 = (iVar8 + iVar16) - iVar23;
      iVar12 = (local_64 - local_5c) - local_4c;
      local_70 = iVar23;
      iVar13 = AW_MULSHIFT32(0x6ed9eba1,local_60);
      iVar11 = AW_MULSHIFT32(0x6ed9eba1,iVar11);
      iVar16 = AW_MULSHIFT32(0x620dbe8b,iVar22);
      iVar14 = AW_MULSHIFT32(0x163a1a7e,iVar21);
      iVar21 = AW_MULSHIFT32(0x620dbe8b,iVar21 - iVar22);
      iVar8 = iVar18 - iVar17;
      iVar22 = AW_MULSHIFT32(0x163a1a7e,iVar22);
      iVar15 = AW_MULSHIFT32(0x5246dd49,iVar8);
      iVar17 = AW_MULSHIFT32(0x7e0e2e32,iVar17);
      iVar18 = AW_MULSHIFT32(0x5246dd49,iVar18);
      iVar8 = AW_MULSHIFT32(0x7e0e2e32,iVar8);
      local_54 = iVar18 * 2 + iVar8 * -2;
      local_5c = iVar27 - iVar2;
      iVar27 = iVar27 + (iVar2 >> 1);
      iVar8 = iVar14 * 2 + iVar16 * 2;
      iVar18 = iVar27 + iVar13 * 2;
      iVar16 = iVar17 * 2 + iVar15 * 2;
      iVar27 = iVar27 + iVar13 * -2;
      iVar22 = iVar21 * 2 + iVar22 * -2;
      local_6c = iVar18 + iVar8 + iVar16;
      local_50 = local_5c + (iVar12 >> 1);
      local_5c = local_5c - iVar12;
      iVar17 = (iVar27 + iVar8) - iVar16;
      local_64 = iVar27 + iVar22 + local_54;
      local_60 = (iVar27 - (iVar8 + iVar22)) - (local_54 - iVar16);
      local_58 = (iVar18 - (iVar8 + iVar22)) + (local_54 - iVar16);
      local_54 = (iVar18 + iVar22) - local_54;
      local_68 = local_50 + iVar11 * 2;
      local_50 = local_50 + iVar11 * -2;
      local_4c = iVar17;
      if (iVar7 == 0 && iVar24 == 0) {
        uVar50 = 0;
        uVar3 = 0xb27eb5c;
        puVar51 = (undefined4 *)&LAB_00110670;
        puVar47 = &DAT_00110608;
        piVar36 = local_a0;
        piVar38 = local_a8;
        piVar45 = local_a8 + 0x220;
        piVar46 = &local_70;
        while( true ) {
          iVar7 = AW_MULSHIFT32(uVar3,iVar17);
          iVar8 = *piVar36;
          *piVar36 = iVar7 + (iVar23 >> 2);
          iVar7 = iVar7 - (iVar23 >> 2);
          puVar51 = puVar51 + -1;
          iVar24 = -iVar7 - iVar8;
          iVar23 = AW_MULSHIFT32(iVar24,*puVar47);
          iVar7 = iVar7 + iVar23 * 4;
          iVar24 = AW_MULSHIFT32(iVar24,puVar47[1]);
          iVar8 = iVar24 * 4 - iVar8;
          *piVar38 = iVar7;
          *piVar45 = iVar8;
          uVar25 = AW_FASTABS(iVar7);
          uVar26 = AW_FASTABS(iVar8);
          uVar50 = uVar50 | uVar25 | uVar26;
          if (puVar51 == (undefined4 *)&DAT_0011064c) break;
          iVar23 = piVar46[-1];
          iVar17 = piVar46[8];
          uVar3 = *puVar51;
          puVar47 = puVar47 + 2;
          piVar36 = piVar36 + 1;
          piVar38 = piVar38 + 0x20;
          piVar45 = piVar45 + -0x20;
          piVar46 = piVar46 + -1;
        }
      }
      else {
        FUN_001072a0(local_a0,local_48);
        uVar50 = 0;
        uVar3 = 0xb27eb5c;
        lVar34 = 0;
        puVar51 = (undefined4 *)&LAB_00110670;
        piVar38 = local_a8 + 0x220;
        puVar47 = &DAT_0011126c + (long)iVar7 * 0x24;
        piVar45 = &local_70;
        piVar36 = (int *)register0x00000008;
        while( true ) {
          piVar36 = piVar36 + -1;
          iVar8 = AW_MULSHIFT32(uVar3,iVar17);
          iVar18 = (iVar23 >> 2) - iVar8;
          *(int *)((long)local_a0 + lVar34) = iVar8 + (iVar23 >> 2);
          puVar51 = puVar51 + -1;
          iVar24 = *(int *)((long)local_48 + lVar34);
          iVar23 = AW_MULSHIFT32(iVar18,*(undefined4 *)
                                         ((long)&xmp3_AWimdctWin + lVar34 + (long)iVar7 * 0x90));
          iVar8 = *piVar36;
          iVar24 = (iVar24 + iVar23) * 4;
          iVar23 = AW_MULSHIFT32(iVar18,*puVar47);
          iVar8 = (iVar8 + iVar23) * 4;
          local_a8[lVar34 * 8] = iVar24;
          *piVar38 = iVar8;
          uVar25 = AW_FASTABS(iVar24);
          uVar26 = AW_FASTABS(iVar8);
          bVar5 = lVar34 == 0x20;
          uVar50 = uVar50 | uVar25 | uVar26;
          lVar34 = lVar34 + 4;
          if (bVar5) break;
          uVar3 = *puVar51;
          iVar23 = piVar45[-1];
          iVar17 = piVar45[8];
          piVar38 = piVar38 + -0x20;
          puVar47 = puVar47 + -1;
          piVar45 = piVar45 + -1;
        }
      }
      uVar25 = local_ac + 1;
      uVar26 = FUN_001074b0(local_a8,local_a0,local_ac,uVar28);
      local_b0 = local_b0 | uVar26 | uVar50;
      piVar36 = piVar35;
      local_ac = uVar25;
      local_a8 = local_a8 + 1;
      local_a0 = local_a0 + 9;
    } while (uVar25 != local_124);
    lVar44 = (ulong)(local_124 - 1) + 1;
    piVar40 = piVar40 + lVar44 * 0x12;
    local_d0 = local_d0 + lVar44 * 9;
    if ((int)local_124 < (int)local_144) {
LAB_0010826c:
      local_f8 = piVar49 + (int)local_124;
      local_b8 = local_d0;
      iVar7 = iVar6;
      if ((int)local_124 < iVar9) {
        iVar7 = 0;
      }
      uVar28 = local_124;
      if (6 < iVar10) goto LAB_0010890c;
      do {
        uVar33 = 7 - iVar10;
        piVar36 = local_b8 + 9;
        piVar35 = piVar40;
        piVar38 = local_b8;
        do {
          *piVar35 = *piVar35 >> (uVar33 & 0x1f);
          piVar35[1] = piVar35[1] >> (uVar33 & 0x1f);
          piVar45 = piVar38 + 1;
          *piVar38 = *piVar38 >> (uVar33 & 0x1f);
          piVar35 = piVar35 + 2;
          piVar38 = piVar45;
          uVar50 = uVar28;
        } while (piVar45 != piVar36);
        while( true ) {
          iVar17 = piVar40[0xf];
          iVar24 = piVar40[0xc] - iVar17;
          iVar8 = *piVar40;
          iVar23 = piVar40[3] - (piVar40[6] - (piVar40[9] - iVar24));
          iVar22 = (piVar40[9] - iVar24) - iVar17;
          iVar21 = AW_MULSHIFT32(0x6ed9eba1);
          iVar16 = iVar8 - iVar23 >> 1;
          iVar18 = iVar23 - iVar22 >> 1;
          iVar8 = iVar16 + (iVar24 >> 1);
          iVar16 = iVar16 - iVar24;
          iVar24 = iVar21 * 2 + iVar8;
          iVar23 = iVar18 + (iVar17 >> 1);
          iVar8 = iVar8 + iVar21 * -2;
          iVar22 = AW_MULSHIFT32(0x6ed9eba1,iVar22);
          iVar21 = AW_MULSHIFT32(0x7ba3751d,iVar22 * 2 + iVar23);
          iVar27 = AW_MULSHIFT32(0x5a82799a,iVar18 - iVar17);
          iVar18 = AW_MULSHIFT32(0x2120fb83,iVar23 + iVar22 * -2);
          iVar11 = piVar40[0x10];
          iVar23 = iVar8 + iVar18 * 4;
          iVar17 = piVar40[0xd] - iVar11;
          iVar22 = piVar40[4] - (piVar40[7] - (piVar40[10] - iVar17));
          iVar8 = iVar8 + iVar18 * -4;
          iVar18 = iVar24 + iVar21 * 4;
          iVar24 = iVar24 + iVar21 * -4;
          local_8c = iVar16 + iVar27 * 4;
          iVar21 = piVar40[1] - iVar22 >> 1;
          local_80 = iVar16 + iVar27 * -4;
          iVar12 = (piVar40[10] - iVar17) - iVar11;
          iVar27 = iVar22 - iVar12 >> 1;
          local_88 = iVar23;
          local_84 = iVar8;
          local_7c = iVar24;
          iVar22 = AW_MULSHIFT32(0x6ed9eba1);
          iVar16 = iVar21 + (iVar17 >> 1);
          iVar21 = iVar21 - iVar17;
          iVar17 = iVar22 * 2 + iVar16;
          iVar16 = iVar16 + iVar22 * -2;
          iVar12 = AW_MULSHIFT32(0x6ed9eba1,iVar12);
          iVar22 = iVar27 + (iVar11 >> 1);
          iVar14 = AW_MULSHIFT32(0x7ba3751d,iVar12 * 2 + iVar22);
          iVar11 = AW_MULSHIFT32(0x5a82799a,iVar27 - iVar11);
          iVar15 = AW_MULSHIFT32(0x2120fb83,iVar22 + iVar12 * -2);
          iVar2 = piVar40[0x11];
          local_70 = iVar16 + iVar15 * 4;
          iVar27 = piVar40[0xe] - iVar2;
          iVar22 = iVar17 + iVar14 * 4;
          iVar12 = (piVar40[0xb] - iVar27) - iVar2;
          iVar13 = piVar40[5] - (piVar40[8] - (piVar40[0xb] - iVar27));
          iVar16 = iVar16 + iVar15 * -4;
          local_ac = iVar17 + iVar14 * -4;
          local_74 = iVar21 + iVar11 * 4;
          local_68 = iVar21 + iVar11 * -4;
          iVar11 = piVar40[2] - iVar13 >> 1;
          local_78 = iVar22;
          local_6c = iVar16;
          local_64 = local_ac;
          iVar14 = AW_MULSHIFT32(0x6ed9eba1);
          iVar17 = iVar11 + (iVar27 >> 1);
          iVar21 = iVar14 * 2 + iVar17;
          iVar11 = iVar11 - iVar27;
          iVar17 = iVar17 + iVar14 * -2;
          iVar14 = AW_MULSHIFT32(0x6ed9eba1,iVar12);
          iVar12 = iVar13 - iVar12 >> 1;
          iVar27 = iVar12 + (iVar2 >> 1);
          iVar13 = AW_MULSHIFT32(0x7ba3751d,iVar14 * 2 + iVar27);
          iVar12 = AW_MULSHIFT32(0x5a82799a,iVar12 - iVar2);
          iVar27 = AW_MULSHIFT32(0x2120fb83,iVar27 + iVar14 * -2);
          local_58 = iVar17 + iVar27 * 4;
          local_54 = iVar17 + iVar27 * -4;
          local_50 = iVar11 + iVar12 * -4;
          iVar17 = iVar21 + iVar13 * 4;
          local_4c = iVar21 + iVar13 * -4;
          local_5c = iVar11 + iVar12 * 4;
          local_60 = iVar17;
          FUN_001072a0(local_b8,local_48,iVar7);
          uVar25 = 0;
          iVar7 = 0;
          puVar47 = (undefined4 *)&DAT_00111348;
          piVar35 = local_f8;
          piVar38 = local_48;
          piVar45 = &local_8c;
          piVar46 = &local_8c;
          while( true ) {
            iVar21 = *piVar38;
            iVar7 = iVar7 + 1;
            uVar28 = AW_FASTABS(iVar21 << 2);
            *piVar35 = iVar21 << 2;
            iVar21 = piVar38[3];
            uVar26 = AW_FASTABS(iVar21 << 2);
            piVar35[0x60] = iVar21 << 2;
            iVar21 = piVar38[6];
            iVar8 = AW_MULSHIFT32(*puVar47,iVar8);
            iVar8 = iVar21 * 4 + iVar8;
            uVar29 = AW_FASTABS(iVar8);
            piVar35[0xc0] = iVar8;
            iVar21 = piVar38[9];
            iVar8 = AW_MULSHIFT32(puVar47[3],iVar24);
            iVar8 = iVar21 * 4 + iVar8;
            uVar30 = AW_FASTABS(iVar8);
            piVar35[0x120] = iVar8;
            iVar8 = piVar38[0xc];
            iVar24 = AW_MULSHIFT32(puVar47[6],iVar23);
            iVar23 = AW_MULSHIFT32(*puVar47,iVar16);
            iVar8 = iVar24 + iVar23 + iVar8 * 4;
            uVar31 = AW_FASTABS(iVar8);
            piVar35[0x180] = iVar8;
            iVar8 = piVar38[0xf];
            iVar24 = AW_MULSHIFT32(puVar47[9],iVar18);
            iVar23 = AW_MULSHIFT32(puVar47[3],local_ac);
            iVar8 = iVar24 + iVar23 + iVar8 * 4;
            uVar32 = AW_FASTABS(iVar8);
            piVar35[0x1e0] = iVar8;
            uVar25 = uVar25 | uVar31 | uVar32 | uVar29 | uVar30 | uVar28 | uVar26;
            if (iVar7 == 3) break;
            iVar24 = piVar45[3];
            iVar8 = piVar46[3];
            iVar16 = piVar46[9];
            iVar23 = *piVar45;
            local_ac = piVar45[9];
            iVar18 = *piVar46;
            puVar47 = puVar47 + 1;
            piVar35 = piVar35 + 0x20;
            piVar38 = piVar38 + 1;
            piVar45 = piVar45 + -1;
            piVar46 = piVar46 + 1;
          }
          *local_b8 = iVar22 >> 2;
          local_b8[1] = local_74 >> 2;
          local_b8[2] = local_70 >> 2;
          piVar35 = &local_5c;
          piVar38 = local_b8 + 3;
          while( true ) {
            piVar45 = piVar38 + 1;
            *piVar38 = iVar17 >> 2;
            if (piVar45 == piVar36) break;
            iVar17 = *piVar35;
            piVar35 = piVar35 + 1;
            piVar38 = piVar45;
          }
          piVar40 = piVar40 + 0x12;
          uVar28 = uVar50 + 1;
          uVar33 = FUN_001074b0(local_f8,local_b8,uVar50,uVar33);
          local_b0 = local_b0 | uVar25 | uVar33;
          local_f8 = local_f8 + 1;
          if (local_144 == uVar28) {
            local_d0 = local_d0 + ((ulong)((local_144 - 1) - local_124) + 1) * 9;
            goto joined_r0x00108cb8;
          }
          iVar7 = iVar6;
          if ((int)uVar28 < iVar9) {
            iVar7 = 0;
          }
          local_b8 = piVar45;
          if (iVar10 < 7) break;
LAB_0010890c:
          uVar33 = 0;
          piVar36 = local_b8 + 9;
          uVar50 = uVar28;
        }
      } while( true );
    }
  }
  local_144 = local_124;
joined_r0x00108cb8:
  local_a0._0_4_ = local_144;
  if ((int)local_144 < (int)uVar1) {
    piVar40 = local_d0 + ((ulong)((uVar1 - 1) - local_144) + 1) * 9;
    local_98 = (uint *)(piVar49 + (int)local_144);
    local_bc = local_144;
    do {
      uVar28 = 0;
      iVar10 = iVar6;
      if ((int)local_bc < iVar9) {
        iVar10 = 0;
      }
      FUN_001072a0(local_d0,local_48,iVar10);
      puVar48 = local_98;
      piVar36 = local_d0;
      piVar35 = local_48 + 1;
      do {
        uVar50 = piVar35[-1] << 2;
        *puVar48 = uVar50;
        uVar25 = AW_FASTABS(uVar50);
        piVar38 = piVar35 + 2;
        uVar33 = (-(local_bc & 1) ^ *piVar35 << 2) + (local_bc & 1);
        puVar48[0x20] = uVar33;
        uVar28 = uVar28 | uVar50 | uVar33;
        uVar33 = AW_FASTABS(uVar33);
        *piVar36 = 0;
        local_b0 = local_b0 | uVar25 | uVar33;
        puVar48 = puVar48 + 0x40;
        piVar36 = piVar36 + 1;
        piVar35 = piVar38;
      } while (&iStack0000000000000004 != piVar38);
      if (uVar28 != 0) {
        local_a0._0_4_ = local_bc;
      }
      local_d0 = local_d0 + 9;
      local_bc = local_bc + 1;
      local_98 = local_98 + 1;
      local_144 = uVar1;
    } while (piVar40 != local_d0);
  }
  if ((int)local_144 < 0x20) {
    piVar40 = piVar49 + (int)local_144;
    do {
      piVar36 = piVar40;
      do {
        piVar35 = piVar36 + 0x20;
        *piVar36 = 0;
        piVar36 = piVar35;
      } while (piVar35 != piVar40 + 0x240);
      piVar40 = piVar40 + 1;
    } while (piVar40 != piVar49 + (long)(int)local_144 + 1 + (ulong)(0x1f - local_144));
  }
  iVar6 = 0x1f;
  if (local_b0 != 0) {
    if ((int)local_b0 < 0) {
      iVar6 = -1;
    }
    else {
      iVar9 = 0;
      do {
        iVar6 = iVar9;
        local_b0 = local_b0 << 1;
        iVar9 = iVar6 + 1;
      } while (-1 < (int)local_b0);
    }
  }
  uVar3 = *(undefined4 *)(lVar43 + lVar37 * 0x90 + lVar39 * 0x48 + 0x3c);
  *(uint *)(lVar41 + 0x1b00) = (uint)local_a0;
  *(undefined4 *)(lVar41 + 0x1b08) = uVar3;
  *(uint *)(lVar41 + 0x1b10) = uVar4;
  *(int *)(lVar41 + 0x1b18) = iVar6;
  return 0;
}


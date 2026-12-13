// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: gcry_mpi_powm
// address: 0x10c3fc
// body: available
// range: 0x10c3fc-0x10c3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gcry_mpi_powm(int *param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong *puVar12;
  char *pcVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  long *plVar21;
  int iVar22;
  long lVar23;
  undefined8 uVar24;
  ulong *puVar25;
  long *plVar26;
  long *plVar27;
  int iVar28;
  ulong uVar29;
  int iVar30;
  ulong *puVar31;
  ulong uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  ulong *puVar36;
  int iStack_170;
  int iStack_16c;
  uint uStack_168;
  ulong *puStack_158;
  ulong *puStack_150;
  long lStack_140;
  uint uStack_134;
  ulong *puStack_130;
  uint uStack_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  undefined8 uStack_110;
  long lStack_108;
  uint uStack_100;
  uint uStack_fc;
  undefined8 uStack_f8;
  ulong *puStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  uint auStack_c0 [16];
  ulong *apuStack_80 [16];
  
  uVar3 = *(uint *)(param_4 + 4);
  puStack_130 = *(ulong **)(param_3 + 0x10);
  uVar14 = (long)*(int *)(param_3 + 4);
LAB_00164684:
  iVar30 = (int)uVar14;
  if (0 < iVar30) goto LAB_001646ec;
  while( true ) {
    iVar8 = iVar30 * 0x40;
    if (iVar8 < 0x201) {
      if (iVar8 < 0x101) {
        if (iVar8 < 0x81) {
          iVar8 = (0x40 < iVar8) + 1;
        }
        else {
          iVar8 = 3;
        }
      }
      else {
        iVar8 = 4;
      }
    }
    else {
      iVar8 = 5;
    }
    if (param_3 == 0) {
      uStack_134 = 0;
    }
    else {
      uStack_134 = *(uint *)(param_3 + 0xc) & 1;
    }
    if (param_4 == 0) {
      uVar35 = 0;
    }
    else {
      uVar35 = *(uint *)(param_4 + 0xc) & 1;
    }
    if (param_2 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint *)(param_2 + 0xc) & 1;
    }
    if (uVar3 != 0) break;
    FUN_0010e794();
LAB_001646ec:
    if (puStack_130[uVar14 - 1] == 0) goto code_r0x001646fc;
  }
  if (iVar30 == 0) {
    if ((uVar3 == 1) && (**(long **)(param_4 + 0x10) == 1)) {
      param_1[1] = 0;
    }
    else {
      param_1[1] = 1;
      if (*param_1 < 1) {
        FUN_00167e24(param_1);
      }
      **(undefined8 **)(param_1 + 4) = 1;
    }
    param_1[2] = 0;
    return;
  }
  uVar1 = uVar3;
  if (uVar35 == 0) {
    uVar1 = 0;
  }
  iVar4 = *(int *)(param_4 + 8);
  puVar31 = *(ulong **)(param_1 + 4);
  lVar11 = FUN_00167c90(uVar3,uVar35);
  lStack_140 = (long)(int)uVar3;
  lVar18 = *(long *)(param_4 + 0x10);
  lVar23 = LZCOUNT(*(undefined8 *)(lVar18 + lStack_140 * 8 + -8));
  iVar22 = (int)lVar23;
  if (iVar22 == 0) {
    for (lVar23 = 0; (int)lVar23 < (int)uVar3; lVar23 = lVar23 + 1) {
      *(undefined8 *)(lVar11 + lVar23 * 8) = *(undefined8 *)(lVar18 + lVar23 * 8);
    }
  }
  else {
    FUN_0016b080(lVar11,lVar18,uVar3,lVar23);
  }
  uVar9 = *(uint *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  if ((int)uVar3 < (int)uVar9) {
    uStack_168 = uVar9 + 1;
    if (uVar10 == 0) {
      uStack_168 = 0;
    }
    puVar12 = (ulong *)FUN_00167c90(uVar9 + 1,uVar10);
    for (lVar18 = 0; (int)lVar18 < (int)uVar9; lVar18 = lVar18 + 1) {
      puVar12[lVar18] = *(ulong *)(*(long *)(param_2 + 0x10) + lVar18 * 8);
    }
    FUN_0016662c(puVar12 + lStack_140,0,puVar12,uVar9,lVar11,uVar3);
    lVar18 = lStack_140;
    do {
      uVar9 = (uint)lVar18;
      puStack_150 = puVar12;
      if ((int)uVar9 < 1) goto LAB_00164880;
      lVar18 = lVar18 + -1;
    } while (puVar12[lVar18] == 0);
  }
  else {
    puVar12 = *(ulong **)(param_2 + 0x10);
    uStack_168 = 0;
    puStack_150 = (ulong *)0x0;
LAB_00164880:
    if (uVar9 == 0) {
      puVar36 = (ulong *)0x0;
      param_1[1] = 0;
      param_1[2] = 0;
      iStack_170 = 0;
      iStack_16c = 0;
      puStack_158 = (ulong *)0x0;
      goto LAB_00164894;
    }
  }
  if (puVar31 == puVar12) {
    if (puStack_150 != (ulong *)0x0) {
      pcVar13 = "!bp_marker";
      uVar24 = 0x20c;
      goto LAB_00164948;
    }
    uStack_168 = uVar9;
    if (uVar10 == 0) {
      uStack_168 = 0;
    }
    puVar12 = (ulong *)FUN_00167c90(uVar9,uVar10);
    for (lVar18 = 0; (int)lVar18 < (int)uVar9; lVar18 = lVar18 + 1) {
      puVar12[lVar18] = puVar31[lVar18];
    }
    puStack_150 = puVar12;
  }
  if (puStack_130 == puVar31) {
    iStack_16c = iVar30;
    if (uStack_134 == 0) {
      iStack_16c = 0;
    }
    puStack_158 = (ulong *)FUN_00167c90(uVar14 & 0xffffffff,uStack_134);
    for (lVar18 = 0; (int)lVar18 < iVar30; lVar18 = lVar18 + 1) {
      puStack_158[lVar18] = puVar31[lVar18];
    }
    puStack_130 = puStack_158;
  }
  else {
    iStack_16c = 0;
    puStack_158 = (ulong *)0x0;
  }
  iVar5 = uVar3 * 2;
  if (*param_1 < iVar5) {
    FUN_00167e24(param_1,iVar5);
    puVar31 = *(ulong **)(param_1 + 4);
  }
  iStack_170 = iVar5;
  if (uVar35 == 0) {
    iStack_170 = 0;
  }
  puVar36 = (ulong *)FUN_00167c90(iVar5,uVar35);
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uVar14 = *puStack_130;
  if (iVar8 != 1) {
    FUN_001645a8(puVar36,&uStack_11c,puVar12,uVar9,puVar12,uVar9,lVar11,uVar3,&uStack_e8);
  }
  puVar15 = (ulong *)FUN_00167c90(uVar9,uStack_134);
  for (lVar18 = 0; (int)lVar18 < (int)uVar9; lVar18 = lVar18 + 1) {
    puVar15[lVar18] = puVar12[lVar18];
  }
  iVar5 = 1 << (ulong)(iVar8 - 1U & 0x1f);
  uVar35 = uVar9;
  uVar10 = uVar9;
  auStack_c0[0] = uVar9;
  apuStack_80[0] = puVar15;
  for (lVar18 = 1; (int)lVar18 < iVar5; lVar18 = lVar18 + 1) {
    if ((int)uStack_11c < (int)uVar10) {
      puVar25 = puVar15;
      puVar15 = puVar36;
      uVar6 = uStack_11c;
    }
    else {
      puVar25 = puVar36;
      uVar6 = uVar10;
      uVar10 = uStack_11c;
    }
    FUN_001645a8(puVar31,&uStack_120,puVar25,uVar10,puVar15,uVar6,lVar11,uVar3,&uStack_e8);
    puVar15 = (ulong *)FUN_00167c90(uStack_120,uStack_134);
    apuStack_80[lVar18] = puVar15;
    auStack_c0[lVar18] = uStack_120;
    lVar23 = 0;
    if ((int)uVar35 < (int)uStack_120) {
      uVar35 = uStack_120;
    }
    for (; (int)lVar23 < (int)uStack_120; lVar23 = lVar23 + 1) {
      puVar15[lVar23] = puVar31[lVar23];
    }
    uVar10 = uStack_120;
  }
  if ((int)uVar35 < (int)uVar3) {
    uVar35 = uVar3;
  }
  lVar23 = FUN_00167c90(uVar35,uStack_134);
  for (lVar18 = 0; (int)lVar18 < (int)uVar35; lVar18 = lVar18 + 1) {
    *(undefined8 *)(lVar23 + lVar18 * 8) = 0;
  }
  iVar30 = iVar30 + -1;
  if (iVar8 == 1) {
    uStack_120 = uVar9;
  }
  else {
    for (lVar18 = 0; uStack_120 = uVar3, (int)lVar18 < (int)uVar3; lVar18 = lVar18 + 1) {
      puVar31[lVar18] = 0;
    }
  }
  for (lVar18 = 0; (int)lVar18 < (int)uVar9; lVar18 = lVar18 + 1) {
    puVar31[lVar18] = puVar12[lVar18];
  }
  uVar32 = 0;
  uVar16 = LZCOUNT(puStack_130[iVar30]);
  iVar33 = 0x3f - (int)uVar16;
  uVar16 = (puStack_130[iVar30] << (uVar16 & 0x3f)) << 1;
  puVar12 = puVar36;
  do {
    while (uVar16 == 0) {
      uVar32 = (ulong)(uint)((int)uVar32 + iVar33);
      iVar30 = iVar30 + -1;
      if (iVar30 < 0) goto LAB_00164d18;
      iVar33 = 0x40;
      uVar16 = puStack_130[iVar30];
    }
    uStack_110 = 0;
    uStack_f8 = 0;
    uVar19 = LZCOUNT(uVar16);
    uVar16 = uVar16 << (uVar19 & 0x3f);
    iVar17 = (int)uVar19;
    iVar33 = iVar33 - iVar17;
    uVar19 = uVar16 >> ((ulong)(0x40 - iVar8) & 0x3f);
    iVar17 = (int)uVar32 + iVar17;
    if (iVar33 < iVar8) {
      iVar30 = iVar30 + -1;
      if (-1 < iVar30) {
        uVar16 = puStack_130[iVar30];
        uVar19 = uVar19 | uVar16 >> ((ulong)(0x40 - (iVar8 - iVar33)) & 0x3f);
        iVar34 = 0x40;
        iVar28 = iVar33;
        goto LAB_00164d48;
      }
      iVar17 = iVar17 + (iVar33 - iVar8);
      uVar19 = uVar16 >> ((ulong)(0x40 - iVar33) & 0x3f);
    }
    else {
      iVar28 = 0;
      iVar34 = iVar33;
LAB_00164d48:
      iVar33 = iVar34 - (iVar8 - iVar28);
      uVar16 = uVar16 << ((ulong)(uint)(iVar8 - iVar28) & 0x3f);
    }
    uVar10 = 0x3f - (int)LZCOUNT(-uVar19 & uVar19);
    uVar32 = (ulong)uVar10;
    puVar15 = puVar31;
    lStack_108 = lVar23;
    for (iVar17 = (iVar8 - uVar10) + iVar17; puVar31 = puVar15, -1 < iVar17; iVar17 = iVar17 + -1) {
      uVar29 = 0;
      uVar10 = 0;
      do {
        uVar9 = auStack_c0[uVar29];
        puStack_f0 = apuStack_80[uVar29];
        bVar7 = (uVar19 >> (uVar32 & 0x3f)) >> 1 == uVar29;
        uStack_118 = uVar9;
        uStack_114 = uVar9;
        uStack_100 = uVar9;
        uStack_fc = uVar9;
        FUN_00168464(&uStack_118,&uStack_100,bVar7);
        uVar10 = -(uint)bVar7 & uVar9 | uVar10;
        uVar29 = uVar29 + 1;
      } while ((int)uVar29 < iVar5);
      uStack_118 = uStack_120;
      uStack_114 = uStack_120;
      uStack_100 = uStack_120;
      uStack_fc = uStack_120;
      puStack_f0 = puVar31;
      FUN_00168464(&uStack_118,&uStack_100,iVar17 != 0);
      FUN_001645a8(puVar12,&uStack_11c,puVar31,uStack_120,lVar23,
                   (uStack_120 ^ uVar10) & -(uint)(iVar17 != 0) ^ uVar10,lVar11,uVar3,&uStack_e8);
      uStack_120 = uStack_11c;
      puVar15 = puVar12;
      puVar12 = puVar31;
    }
  } while (-1 < iVar30);
LAB_00164d18:
  while( true ) {
    puVar15 = puVar31;
    uVar10 = (int)uVar32 - 1;
    uVar32 = (ulong)uVar10;
    if (uVar10 == 0xffffffff) break;
    FUN_001645a8(puVar12,&uStack_11c,puVar15,uStack_120,puVar15,uStack_120,lVar11,uVar3,&uStack_e8);
    uStack_120 = uStack_11c;
    puVar31 = puVar12;
    puVar12 = puVar15;
  }
  puVar31 = *(ulong **)(param_1 + 4);
  if (iVar22 == 0) {
    if (puVar15 != puVar31) {
      for (lVar18 = 0; (int)lVar18 < (int)uStack_120; lVar18 = lVar18 + 1) {
        puVar31[lVar18] = puVar15[lVar18];
      }
      puVar15 = puVar31;
    }
  }
  else {
    uVar16 = FUN_0016b080(puVar31,puVar15,uStack_120,iVar22);
    puVar15 = *(ulong **)(param_1 + 4);
    if (uVar16 != 0) {
      puVar15[(int)uStack_120] = uVar16;
      uStack_120 = uStack_120 + 1;
    }
  }
  if ((int)uVar3 <= (int)uStack_120) {
    FUN_0016662c(puVar15 + lStack_140,0,puVar15,uStack_120,lVar11,uVar3);
    uStack_120 = uVar3;
  }
  if (iVar22 != 0) {
    FUN_0016b0ec(puVar15,puVar15,uStack_120,iVar22);
  }
  lVar18 = (long)(int)uStack_120;
  bVar7 = false;
  while (uVar10 = (uint)lVar18, 0 < (int)uVar10) {
    lVar18 = lVar18 + -1;
    if (puVar15[lVar18] != 0) {
      if (bVar7) {
        uStack_120 = uVar10;
      }
      goto LAB_00164fc8;
    }
    bVar7 = true;
  }
  if (bVar7) {
    uStack_120 = uVar10;
  }
LAB_00164fc8:
  lVar18 = 0;
  FUN_001677c0(&uStack_e8);
  do {
    if (uStack_134 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = auStack_c0[lVar18];
    }
    FUN_00167d80(apuStack_80[lVar18],uVar10);
    lVar18 = lVar18 + 1;
  } while ((int)lVar18 < iVar5);
  if (uStack_134 == 0) {
    uVar35 = 0;
  }
  FUN_00167d80(lVar23,uVar35);
  iVar30 = 0;
  if ((uVar14 & 1) != 0 && iVar2 != 0) {
    if (uStack_120 == 0) {
      iVar30 = 0;
    }
    else {
      if (iVar22 != 0) {
        FUN_0016b0ec(lVar11,lVar11,uVar3,iVar22);
      }
      uVar35 = uStack_120;
      uVar14 = (ulong)uStack_120;
      if (uStack_120 == 0) {
        lVar18 = 0;
LAB_00165098:
        uVar16 = -(ulong)(uVar35 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
        iVar30 = uVar3 - uVar35;
        plVar20 = (long *)(lVar11 + uVar16 + 8);
        plVar26 = (long *)((long)puVar15 + uVar16 + 8);
        uVar32 = *(ulong *)(lVar11 + uVar16);
        uVar14 = uVar32 - lVar18;
        *(ulong *)((long)puVar15 + uVar16) = uVar14;
        plVar21 = plVar20;
        plVar27 = plVar26;
        if (uVar32 < uVar14) {
          do {
            iVar30 = iVar30 + -1;
            if (iVar30 == 0) goto LAB_00165064;
            plVar20 = plVar21 + 1;
            lVar18 = *plVar21;
            plVar26 = plVar27 + 1;
            *plVar27 = lVar18 + -1;
            plVar21 = plVar20;
            plVar27 = plVar26;
          } while (lVar18 == 0);
        }
        if (plVar26 != plVar20) {
          for (lVar18 = 0; (int)lVar18 < iVar30 + -1; lVar18 = lVar18 + 1) {
            plVar26[lVar18] = plVar20[lVar18];
          }
        }
      }
      else {
        lVar18 = FUN_0016adb4(puVar15,lVar11,puVar15,uStack_120);
        if (uVar35 != uVar3) goto LAB_00165098;
      }
LAB_00165064:
      bVar7 = false;
      for (; 0 < (int)(uint)lStack_140; lStack_140 = lStack_140 + -1) {
        if (puVar15[lStack_140 + -1] != 0) {
          uStack_120 = uVar3;
          if (bVar7) {
            uStack_120 = (uint)lStack_140;
          }
          goto LAB_00165128;
        }
        bVar7 = true;
      }
      uStack_120 = uVar3;
      if (bVar7) {
        uStack_120 = (uint)lStack_140;
      }
LAB_00165128:
      iVar30 = iVar4;
    }
  }
  if (*(ulong **)(param_1 + 4) == puVar15) {
    param_1[1] = uStack_120;
    param_1[2] = iVar30;
LAB_00164894:
    if (lVar11 != 0) {
      FUN_00167d80(lVar11,uVar1);
    }
    if (puStack_150 != (ulong *)0x0) {
      FUN_00167d80(puStack_150,uStack_168);
    }
    if (puStack_158 != (ulong *)0x0) {
      FUN_00167d80(puStack_158,iStack_16c);
    }
    if (puVar36 != (ulong *)0x0) {
      FUN_00167d80(puVar36,iStack_170);
    }
    return;
  }
  pcVar13 = "res->d == rp";
  uVar24 = 0x2f6;
LAB_00164948:
                    /* WARNING: Subroutine does not return */
  FUN_0010dd34(pcVar13,"mpi-pow.c",uVar24,"_gcry_mpi_powm");
code_r0x001646fc:
  uVar14 = uVar14 - 1;
  goto LAB_00164684;
}


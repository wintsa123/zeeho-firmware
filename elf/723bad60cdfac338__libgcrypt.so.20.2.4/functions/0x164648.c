// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00164648
// address: 0x164648
// body: available
// range: 0x164648-0x16517f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x164948 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00164648(int *param_1,long param_2,long param_3,long param_4)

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
  int local_170;
  int local_16c;
  uint local_168;
  ulong *local_158;
  ulong *local_150;
  long local_140;
  uint local_134;
  ulong *local_130;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  undefined8 local_110;
  long lStack_108;
  uint local_100;
  uint local_fc;
  undefined8 local_f8;
  ulong *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  uint local_c0 [16];
  ulong *local_80 [16];
  
  uVar3 = *(uint *)(param_4 + 4);
  local_130 = *(ulong **)(param_3 + 0x10);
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
      local_134 = 0;
    }
    else {
      local_134 = *(uint *)(param_3 + 0xc) & 1;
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
    if (local_130[uVar14 - 1] == 0) goto code_r0x001646fc;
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
  local_140 = (long)(int)uVar3;
  lVar18 = *(long *)(param_4 + 0x10);
  lVar23 = LZCOUNT(*(undefined8 *)(lVar18 + local_140 * 8 + -8));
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
    local_168 = uVar9 + 1;
    if (uVar10 == 0) {
      local_168 = 0;
    }
    puVar12 = (ulong *)FUN_00167c90(uVar9 + 1,uVar10);
    for (lVar18 = 0; (int)lVar18 < (int)uVar9; lVar18 = lVar18 + 1) {
      puVar12[lVar18] = *(ulong *)(*(long *)(param_2 + 0x10) + lVar18 * 8);
    }
    FUN_0016662c(puVar12 + local_140,0,puVar12,uVar9,lVar11,uVar3);
    lVar18 = local_140;
    do {
      uVar9 = (uint)lVar18;
      local_150 = puVar12;
      if ((int)uVar9 < 1) goto LAB_00164880;
      lVar18 = lVar18 + -1;
    } while (puVar12[lVar18] == 0);
  }
  else {
    puVar12 = *(ulong **)(param_2 + 0x10);
    local_168 = 0;
    local_150 = (ulong *)0x0;
LAB_00164880:
    if (uVar9 == 0) {
      puVar36 = (ulong *)0x0;
      param_1[1] = 0;
      param_1[2] = 0;
      local_170 = 0;
      local_16c = 0;
      local_158 = (ulong *)0x0;
      goto LAB_00164894;
    }
  }
  if (puVar31 == puVar12) {
    if (local_150 != (ulong *)0x0) {
      pcVar13 = "!bp_marker";
      uVar24 = 0x20c;
      goto LAB_00164948;
    }
    local_168 = uVar9;
    if (uVar10 == 0) {
      local_168 = 0;
    }
    puVar12 = (ulong *)FUN_00167c90(uVar9,uVar10);
    for (lVar18 = 0; (int)lVar18 < (int)uVar9; lVar18 = lVar18 + 1) {
      puVar12[lVar18] = puVar31[lVar18];
    }
    local_150 = puVar12;
  }
  if (local_130 == puVar31) {
    local_16c = iVar30;
    if (local_134 == 0) {
      local_16c = 0;
    }
    local_158 = (ulong *)FUN_00167c90(uVar14 & 0xffffffff,local_134);
    for (lVar18 = 0; (int)lVar18 < iVar30; lVar18 = lVar18 + 1) {
      local_158[lVar18] = puVar31[lVar18];
    }
    local_130 = local_158;
  }
  else {
    local_16c = 0;
    local_158 = (ulong *)0x0;
  }
  iVar5 = uVar3 * 2;
  if (*param_1 < iVar5) {
    FUN_00167e24(param_1,iVar5);
    puVar31 = *(ulong **)(param_1 + 4);
  }
  local_170 = iVar5;
  if (uVar35 == 0) {
    local_170 = 0;
  }
  puVar36 = (ulong *)FUN_00167c90(iVar5,uVar35);
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uVar14 = *local_130;
  if (iVar8 != 1) {
    FUN_001645a8(puVar36,&local_11c,puVar12,uVar9,puVar12,uVar9,lVar11,uVar3,&local_e8);
  }
  puVar15 = (ulong *)FUN_00167c90(uVar9,local_134);
  for (lVar18 = 0; (int)lVar18 < (int)uVar9; lVar18 = lVar18 + 1) {
    puVar15[lVar18] = puVar12[lVar18];
  }
  iVar5 = 1 << (ulong)(iVar8 - 1U & 0x1f);
  uVar35 = uVar9;
  uVar10 = uVar9;
  local_c0[0] = uVar9;
  local_80[0] = puVar15;
  for (lVar18 = 1; (int)lVar18 < iVar5; lVar18 = lVar18 + 1) {
    if ((int)local_11c < (int)uVar10) {
      puVar25 = puVar15;
      puVar15 = puVar36;
      uVar6 = local_11c;
    }
    else {
      puVar25 = puVar36;
      uVar6 = uVar10;
      uVar10 = local_11c;
    }
    FUN_001645a8(puVar31,&local_120,puVar25,uVar10,puVar15,uVar6,lVar11,uVar3,&local_e8);
    puVar15 = (ulong *)FUN_00167c90(local_120,local_134);
    local_80[lVar18] = puVar15;
    local_c0[lVar18] = local_120;
    lVar23 = 0;
    if ((int)uVar35 < (int)local_120) {
      uVar35 = local_120;
    }
    for (; (int)lVar23 < (int)local_120; lVar23 = lVar23 + 1) {
      puVar15[lVar23] = puVar31[lVar23];
    }
    uVar10 = local_120;
  }
  if ((int)uVar35 < (int)uVar3) {
    uVar35 = uVar3;
  }
  lVar23 = FUN_00167c90(uVar35,local_134);
  for (lVar18 = 0; (int)lVar18 < (int)uVar35; lVar18 = lVar18 + 1) {
    *(undefined8 *)(lVar23 + lVar18 * 8) = 0;
  }
  iVar30 = iVar30 + -1;
  if (iVar8 == 1) {
    local_120 = uVar9;
  }
  else {
    for (lVar18 = 0; local_120 = uVar3, (int)lVar18 < (int)uVar3; lVar18 = lVar18 + 1) {
      puVar31[lVar18] = 0;
    }
  }
  for (lVar18 = 0; (int)lVar18 < (int)uVar9; lVar18 = lVar18 + 1) {
    puVar31[lVar18] = puVar12[lVar18];
  }
  uVar32 = 0;
  uVar16 = LZCOUNT(local_130[iVar30]);
  iVar33 = 0x3f - (int)uVar16;
  uVar16 = (local_130[iVar30] << (uVar16 & 0x3f)) << 1;
  puVar12 = puVar36;
  do {
    while (uVar16 == 0) {
      uVar32 = (ulong)(uint)((int)uVar32 + iVar33);
      iVar30 = iVar30 + -1;
      if (iVar30 < 0) goto LAB_00164d18;
      iVar33 = 0x40;
      uVar16 = local_130[iVar30];
    }
    local_110 = 0;
    local_f8 = 0;
    uVar19 = LZCOUNT(uVar16);
    uVar16 = uVar16 << (uVar19 & 0x3f);
    iVar17 = (int)uVar19;
    iVar33 = iVar33 - iVar17;
    uVar19 = uVar16 >> ((ulong)(0x40 - iVar8) & 0x3f);
    iVar17 = (int)uVar32 + iVar17;
    if (iVar33 < iVar8) {
      iVar30 = iVar30 + -1;
      if (-1 < iVar30) {
        uVar16 = local_130[iVar30];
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
        uVar9 = local_c0[uVar29];
        local_f0 = local_80[uVar29];
        bVar7 = (uVar19 >> (uVar32 & 0x3f)) >> 1 == uVar29;
        local_118 = uVar9;
        local_114 = uVar9;
        local_100 = uVar9;
        local_fc = uVar9;
        FUN_00168464(&local_118,&local_100,bVar7);
        uVar10 = -(uint)bVar7 & uVar9 | uVar10;
        uVar29 = uVar29 + 1;
      } while ((int)uVar29 < iVar5);
      local_118 = local_120;
      local_114 = local_120;
      local_100 = local_120;
      local_fc = local_120;
      local_f0 = puVar31;
      FUN_00168464(&local_118,&local_100,iVar17 != 0);
      FUN_001645a8(puVar12,&local_11c,puVar31,local_120,lVar23,
                   (local_120 ^ uVar10) & -(uint)(iVar17 != 0) ^ uVar10,lVar11,uVar3,&local_e8);
      local_120 = local_11c;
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
    FUN_001645a8(puVar12,&local_11c,puVar15,local_120,puVar15,local_120,lVar11,uVar3,&local_e8);
    local_120 = local_11c;
    puVar31 = puVar12;
    puVar12 = puVar15;
  }
  puVar31 = *(ulong **)(param_1 + 4);
  if (iVar22 == 0) {
    if (puVar15 != puVar31) {
      for (lVar18 = 0; (int)lVar18 < (int)local_120; lVar18 = lVar18 + 1) {
        puVar31[lVar18] = puVar15[lVar18];
      }
      puVar15 = puVar31;
    }
  }
  else {
    uVar16 = FUN_0016b080(puVar31,puVar15,local_120,iVar22);
    puVar15 = *(ulong **)(param_1 + 4);
    if (uVar16 != 0) {
      puVar15[(int)local_120] = uVar16;
      local_120 = local_120 + 1;
    }
  }
  if ((int)uVar3 <= (int)local_120) {
    FUN_0016662c(puVar15 + local_140,0,puVar15,local_120,lVar11,uVar3);
    local_120 = uVar3;
  }
  if (iVar22 != 0) {
    FUN_0016b0ec(puVar15,puVar15,local_120,iVar22);
  }
  lVar18 = (long)(int)local_120;
  bVar7 = false;
  while (uVar10 = (uint)lVar18, 0 < (int)uVar10) {
    lVar18 = lVar18 + -1;
    if (puVar15[lVar18] != 0) {
      if (bVar7) {
        local_120 = uVar10;
      }
      goto LAB_00164fc8;
    }
    bVar7 = true;
  }
  if (bVar7) {
    local_120 = uVar10;
  }
LAB_00164fc8:
  lVar18 = 0;
  FUN_001677c0(&local_e8);
  do {
    if (local_134 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = local_c0[lVar18];
    }
    FUN_00167d80(local_80[lVar18],uVar10);
    lVar18 = lVar18 + 1;
  } while ((int)lVar18 < iVar5);
  if (local_134 == 0) {
    uVar35 = 0;
  }
  FUN_00167d80(lVar23,uVar35);
  iVar30 = 0;
  if ((uVar14 & 1) != 0 && iVar2 != 0) {
    if (local_120 == 0) {
      iVar30 = 0;
    }
    else {
      if (iVar22 != 0) {
        FUN_0016b0ec(lVar11,lVar11,uVar3,iVar22);
      }
      uVar35 = local_120;
      uVar14 = (ulong)local_120;
      if (local_120 == 0) {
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
        lVar18 = FUN_0016adb4(puVar15,lVar11,puVar15,local_120);
        if (uVar35 != uVar3) goto LAB_00165098;
      }
LAB_00165064:
      bVar7 = false;
      for (; 0 < (int)(uint)local_140; local_140 = local_140 + -1) {
        if (puVar15[local_140 + -1] != 0) {
          local_120 = uVar3;
          if (bVar7) {
            local_120 = (uint)local_140;
          }
          goto LAB_00165128;
        }
        bVar7 = true;
      }
      local_120 = uVar3;
      if (bVar7) {
        local_120 = (uint)local_140;
      }
LAB_00165128:
      iVar30 = iVar4;
    }
  }
  if (*(ulong **)(param_1 + 4) == puVar15) {
    param_1[1] = local_120;
    param_1[2] = iVar30;
LAB_00164894:
    if (lVar11 != 0) {
      FUN_00167d80(lVar11,uVar1);
    }
    if (local_150 != (ulong *)0x0) {
      FUN_00167d80(local_150,local_168);
    }
    if (local_158 != (ulong *)0x0) {
      FUN_00167d80(local_158,local_16c);
    }
    if (puVar36 != (ulong *)0x0) {
      FUN_00167d80(puVar36,local_170);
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


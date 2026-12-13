// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_toom_interpolate_16pts
// address: 0x13a6c8
// body: available
// range: 0x13a6c8-0x13b5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13b564 to 0x10b8f0 __gmpn_add_nc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom_interpolate_16pts
               (ulong *param_1,long param_2,long param_3,ulong *param_4,ulong *param_5,long param_6,
               long param_7,int param_8,long param_9)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  ulong *puVar19;
  ulong *local_58;
  ulong *local_38;
  
  lVar3 = param_6 * 2;
  lVar14 = param_6 * 3 + 1;
  puVar19 = param_1 + param_6 * 7;
  if (param_8 != 0) {
    puVar9 = puVar19 + param_6 * 8;
    uVar4 = __gmpn_sub_n(puVar19,puVar19,puVar9,param_7);
    lVar18 = param_7 + param_6 * 7;
    puVar8 = param_1 + lVar18;
    uVar16 = param_1[lVar18];
    param_1[lVar18] = uVar16 - uVar4;
    if (uVar16 < uVar4) {
      do {
        puVar8 = puVar8 + 1;
        uVar4 = *puVar8;
        *puVar8 = uVar4 - 1;
      } while (uVar4 == 0);
    }
    uVar4 = FUN_0013a678(param_3,puVar9,param_7,0xe,param_9);
    lVar18 = param_7 * 8;
    plVar11 = (long *)(param_3 + lVar18);
    uVar16 = *(ulong *)(param_3 + lVar18);
    *(ulong *)(param_3 + lVar18) = uVar16 - uVar4;
    if (uVar16 < uVar4) {
      do {
        plVar11 = plVar11 + 1;
        lVar5 = *plVar11;
        *plVar11 = lVar5 + -1;
      } while (lVar5 == 0);
    }
    puVar8 = puVar9 + param_6 * -0xc;
    uVar4 = puVar9[param_6 * -0xc];
    puVar9[param_6 * -0xc] = uVar4 - (puVar19[param_6 * 8] >> 2);
    if (uVar4 < puVar19[param_6 * 8] >> 2) {
      puVar6 = puVar8;
      do {
        puVar6 = puVar6 + 1;
        uVar4 = *puVar6;
        *puVar6 = uVar4 - 1;
      } while (uVar4 == 0);
    }
    puVar6 = param_1 + param_6 * 0xf + 1;
    lVar7 = param_7 + -1;
    uVar4 = FUN_0013a678(puVar8,puVar6,lVar7,0x3e,param_9);
    lVar5 = param_7 + param_6 * 3;
    puVar15 = param_1 + lVar5 + -1;
    uVar16 = param_1[lVar5 + -1];
    param_1[lVar5 + -1] = uVar16 - uVar4;
    if (uVar16 < uVar4) {
      do {
        puVar15 = puVar15 + 1;
        uVar4 = *puVar15;
        *puVar15 = uVar4 - 1;
      } while (uVar4 == 0);
    }
    uVar4 = FUN_0013a678(puVar8 + param_6 * 8,puVar9,param_7,0x1c,param_9);
    lVar5 = lVar5 + param_6 * 8;
    puVar8 = param_1 + lVar5;
    uVar16 = param_1[lVar5];
    param_1[lVar5] = uVar16 - uVar4;
    if (uVar16 < uVar4) {
      do {
        puVar8 = puVar8 + 1;
        uVar4 = *puVar8;
        *puVar8 = uVar4 - 1;
      } while (uVar4 == 0);
    }
    uVar4 = *param_4;
    *param_4 = uVar4 - (puVar19[param_6 * 8] >> 4);
    if (uVar4 < puVar19[param_6 * 8] >> 4) {
      puVar8 = param_4;
      do {
        puVar8 = puVar8 + 1;
        uVar4 = *puVar8;
        *puVar8 = uVar4 - 1;
      } while (uVar4 == 0);
    }
    uVar4 = FUN_0013a678(param_4,puVar6,lVar7,0x3c,param_9);
    puVar8 = param_4 + param_7 + -1;
    uVar16 = param_4[param_7 + -1];
    param_4[param_7 + -1] = uVar16 - uVar4;
    if (uVar16 < uVar4) {
      do {
        puVar8 = puVar8 + 1;
        uVar4 = *puVar8;
        *puVar8 = uVar4 - 1;
      } while (uVar4 == 0);
    }
    uVar4 = FUN_0013a678(param_2,puVar9,param_7,0x2a,param_9);
    plVar11 = (long *)(param_2 + lVar18);
    uVar16 = *(ulong *)(param_2 + lVar18);
    *(ulong *)(param_2 + lVar18) = uVar16 - uVar4;
    if (uVar16 < uVar4) {
      do {
        plVar11 = plVar11 + 1;
        lVar18 = *plVar11;
        *plVar11 = lVar18 + -1;
      } while (lVar18 == 0);
    }
    uVar4 = *param_5;
    *param_5 = uVar4 - (puVar19[param_6 * 8] >> 6);
    if (uVar4 < puVar19[param_6 * 8] >> 6) {
      puVar9 = param_5;
      do {
        puVar9 = puVar9 + 1;
        uVar4 = *puVar9;
        *puVar9 = uVar4 - 1;
      } while (uVar4 == 0);
    }
    uVar4 = FUN_0013a678(param_5,puVar6,lVar7,0x3a,param_9);
    uVar16 = param_5[param_7 + -1];
    puVar9 = param_5 + param_7 + -1;
    param_5[param_7 + -1] = uVar16 - uVar4;
    if (uVar16 < uVar4) {
      do {
        puVar9 = puVar9 + 1;
        uVar4 = *puVar9;
        *puVar9 = uVar4 - 1;
      } while (uVar4 == 0);
    }
  }
  lVar7 = param_6 * 8;
  puVar9 = param_4 + param_6;
  lVar18 = FUN_0013a678(puVar9,param_1,lVar3,0x1c,param_9);
  lVar5 = param_6 * 0x18;
  param_4[param_6 * 3] = param_4[param_6 * 3] - lVar18;
  local_38 = puVar19 + param_6 * 5;
  uVar4 = puVar19[param_6 * 5];
  puVar19[param_6 * 5] = uVar4 - (*param_1 >> 4);
  if (uVar4 < *param_1 >> 4) {
    puVar8 = local_38;
    do {
      puVar8 = puVar8 + 1;
      uVar4 = *puVar8;
      *puVar8 = uVar4 - 1;
    } while (uVar4 == 0);
  }
  lVar18 = lVar3 + -1;
  uVar4 = FUN_0013a678(local_38,param_1 + 1,lVar18,0x3c,param_9);
  puVar8 = param_1 + param_6 * 0xe + -1;
  uVar16 = param_1[param_6 * 0xe + -1];
  param_1[param_6 * 0xe + -1] = uVar16 - uVar4;
  if (uVar16 < uVar4) {
    do {
      puVar8 = puVar8 + 1;
      uVar4 = *puVar8;
      *puVar8 = uVar4 - 1;
    } while (uVar4 == 0);
  }
  puVar15 = local_38 + -param_6;
  __gmpn_sub_n(param_9,param_4,puVar15,lVar14);
  __gmpn_add_n(puVar15,puVar15,param_4,lVar14);
  lVar10 = FUN_0013a678(param_1 + param_6 * 4,param_1,lVar3,0xe,param_4);
  puVar8 = puVar15 + param_6 * -5;
  puVar15[param_6 * -5] = puVar15[param_6 * -5] - lVar10;
  puVar6 = (ulong *)(param_3 + lVar7);
  uVar4 = *(ulong *)(param_3 + lVar7);
  *(ulong *)(param_3 + lVar7) = uVar4 - (*param_1 >> 2);
  if (uVar4 < *param_1 >> 2) {
    plVar11 = (long *)(param_3 + lVar7);
    do {
      plVar11 = plVar11 + 1;
      lVar10 = *plVar11;
      *plVar11 = lVar10 + -1;
    } while (lVar10 == 0);
  }
  uVar4 = FUN_0013a678(puVar6,param_1 + 1,lVar18,0x3e,param_4);
  lVar10 = lVar5 + -8;
  plVar11 = (long *)(param_3 + lVar10);
  uVar16 = *(ulong *)(param_3 + lVar10);
  *(ulong *)(param_3 + lVar10) = uVar16 - uVar4;
  if (uVar16 < uVar4) {
    do {
      plVar11 = plVar11 + 1;
      lVar12 = *plVar11;
      *plVar11 = lVar12 + -1;
    } while (lVar12 == 0);
  }
  puVar1 = param_1 + param_6 * 3;
  __gmpn_add_n(param_4,param_3,puVar1,lVar14);
  __gmpn_sub_n(puVar1,puVar1,param_3,lVar14);
  lVar12 = FUN_0013a678(param_5 + param_6,param_1,lVar3,0x2a,param_3);
  puVar2 = (ulong *)(param_2 + lVar7);
  param_5[param_6 * 3] = param_5[param_6 * 3] - lVar12;
  uVar4 = *(ulong *)(param_2 + lVar7);
  *(ulong *)(param_2 + lVar7) = uVar4 - (*param_1 >> 6);
  if (uVar4 < *param_1 >> 6) {
    puVar13 = puVar2;
    do {
      puVar13 = puVar13 + 1;
      uVar4 = *puVar13;
      *puVar13 = uVar4 - 1;
    } while (uVar4 == 0);
  }
  uVar4 = FUN_0013a678(puVar2,param_1 + 1,lVar18,0x3a,param_3);
  plVar11 = (long *)(param_2 + lVar10);
  uVar16 = *(ulong *)(param_2 + lVar10);
  *(ulong *)(param_2 + lVar10) = uVar16 - uVar4;
  if (uVar16 < uVar4) {
    do {
      plVar11 = plVar11 + 1;
      lVar18 = *plVar11;
      *plVar11 = lVar18 + -1;
    } while (lVar18 == 0);
  }
  __gmpn_sub_n(param_3,param_5,param_2,lVar14);
  __gmpn_add_n(param_2,param_2,param_5,lVar14);
  local_58 = puVar1 + param_6 * 5;
  lVar3 = __gmpn_sub_n(local_58,local_58,param_1,lVar3);
  param_1[param_6 * 10] = param_1[param_6 * 10] - lVar3;
  __gmpn_submul_1(param_9,puVar1,lVar14,0x404);
  __gmpn_submul_1(param_3,param_9,lVar14,0x514);
  __gmpn_submul_1(param_3,puVar1,lVar14,0x101010);
  __gmpn_divexact_1(param_3,param_3,lVar14,0xb313fb0d3);
  __gmpn_submul_1(param_9,param_3,lVar14,0xbfc403);
  __gmpn_divexact_1(param_9,param_9,lVar14,0x2c4c0);
  if ((*(ulong *)(param_9 + lVar5) & 0xfe00000000000000) != 0) {
    *(ulong *)(param_9 + lVar5) = *(ulong *)(param_9 + lVar5) | 0xfc00000000000000;
  }
  __gmpn_submul_1(puVar1,param_3,lVar14,0xfff);
  __gmpn_addmul_1(puVar1,param_9,lVar14,0xf0);
  __gmpn_divexact_1(puVar1,puVar1,lVar14,0x3fc);
  if ((puVar15[param_6 * -5] & 0xe000000000000000) != 0) {
    puVar15[param_6 * -5] = puVar15[param_6 * -5] | 0xc000000000000000;
  }
  param_1 = param_1 + param_6;
  FUN_0013a678(param_4,puVar19,lVar14,7,param_5);
  FUN_0013a678(puVar15,puVar19,lVar14,0xd,param_5);
  __gmpn_submul_1(puVar15,param_4,lVar14,400);
  FUN_0013a678(param_2,puVar19,lVar14,0x13,param_5);
  __gmpn_submul_1(param_2,puVar15,lVar14,0x594);
  __gmpn_submul_1(param_2,param_4,lVar14,0x1b900);
  __gmpn_divexact_1(param_2,param_2,lVar14,0xad91658ad);
  __gmpn_submul_1(puVar15,param_2,lVar14,0xe7a671);
  __gmpn_divexact_1(puVar15,puVar15,lVar14,0xa61d0);
  __gmpn_submul_1(param_4,param_2,lVar14,0xf81);
  __gmpn_submul_1(param_4,puVar15,lVar14,900);
  __gmpn_divexact_1(param_4,param_4,lVar14,0x90);
  __gmpn_sub_n(puVar19,puVar19,param_2,lVar14);
  __gmpn_sub_n(puVar19,puVar19,param_4,lVar14);
  __gmpn_sub_n(puVar19,puVar19,puVar15,lVar14);
  __gmpn_add_n(puVar1,puVar15,puVar1,lVar14);
  __gmpn_rshift(puVar1,puVar1,lVar14,1);
  __gmpn_sub_n(puVar15,puVar15,puVar1,lVar14);
  __gmpn_sub_n(param_9,param_4,param_9,lVar14);
  __gmpn_rshift(param_9,param_9,lVar14,1);
  __gmpn_sub_n(param_4,param_4,param_9,lVar14);
  __gmpn_add_n(param_3,param_2,param_3,lVar14);
  __gmpn_rshift(param_3,param_3,lVar14,1);
  __gmpn_sub_n(param_2,param_2,param_3,lVar14);
  uVar16 = __gmpn_add_n(param_1,param_1,param_3,param_6);
  puVar13 = param_1 + param_6;
  uVar4 = uVar16 + *(long *)(param_3 + lVar7);
  param_1[param_6] = uVar4;
  if (uVar4 < uVar16) {
    lVar14 = 1;
    do {
      if (param_6 <= lVar14) {
        uVar17 = 1;
        goto LAB_0013b0ec;
      }
      uVar4 = puVar6[lVar14];
      puVar13[lVar14] = uVar4 + 1;
      lVar14 = lVar14 + 1;
    } while (uVar4 + 1 == 0);
    if (puVar13 != puVar6) {
      for (; lVar14 < param_6; lVar14 = lVar14 + 1) {
        puVar13[lVar14] = puVar6[lVar14];
      }
    }
  }
  else if (puVar13 != puVar6) {
    for (lVar14 = 1; lVar14 < param_6; lVar14 = lVar14 + 1) {
      puVar13[lVar14] = puVar6[lVar14];
    }
  }
  uVar17 = 0;
LAB_0013b0ec:
  lVar3 = *(long *)(param_3 + lVar5);
  lVar14 = __gmpn_add_nc(puVar1,puVar1,param_3 + param_6 * 0x10,param_6,uVar17);
  uVar4 = lVar3 + lVar14;
  uVar16 = uVar4 + puVar13[param_6 * 2];
  puVar13[param_6 * 2] = uVar16;
  if (uVar16 < uVar4) {
    puVar6 = puVar13 + param_6 * 2;
    do {
      puVar6 = puVar6 + 1;
      uVar4 = *puVar6;
      *puVar6 = uVar4 + 1;
    } while (uVar4 + 1 == 0);
  }
  puVar13 = puVar13 + param_6 * 2 + param_6;
  lVar14 = __gmpn_add_n(puVar13,puVar13,param_9,param_6);
  uVar4 = lVar14 + puVar15[param_6 * -5];
  puVar15[param_6 * -5] = uVar4;
  puVar6 = (ulong *)(param_9 + lVar7);
  uVar16 = uVar4 + *(long *)(param_9 + lVar7);
  puVar15[param_6 * -5] = uVar16;
  if (uVar16 < uVar4) {
    lVar14 = 1;
    do {
      if (param_6 <= lVar14) {
        uVar17 = 1;
        goto LAB_0013b230;
      }
      uVar4 = puVar6[lVar14];
      puVar8[lVar14] = uVar4 + 1;
      lVar14 = lVar14 + 1;
    } while (uVar4 + 1 == 0);
    if (puVar8 != puVar6) {
      for (; lVar14 < param_6; lVar14 = lVar14 + 1) {
        puVar8[lVar14] = puVar6[lVar14];
      }
    }
  }
  else if (puVar8 != puVar6) {
    for (lVar14 = 1; lVar14 < param_6; lVar14 = lVar14 + 1) {
      puVar8[lVar14] = puVar6[lVar14];
    }
  }
  uVar17 = 0;
LAB_0013b230:
  lVar3 = *(long *)(param_9 + lVar5);
  lVar14 = __gmpn_add_nc(puVar19,puVar19,param_9 + param_6 * 0x10,param_6,uVar17);
  uVar4 = lVar3 + lVar14;
  uVar16 = uVar4 + puVar1[param_6 * 5];
  puVar1[param_6 * 5] = uVar16;
  if (uVar16 < uVar4) {
    do {
      local_58 = local_58 + 1;
      uVar4 = *local_58;
      *local_58 = uVar4 + 1;
    } while (uVar4 + 1 == 0);
  }
  puVar13 = puVar13 + param_6 * 4;
  lVar14 = __gmpn_add_n(puVar13,puVar13,param_4,param_6);
  puVar8 = puVar13 + param_6;
  uVar4 = lVar14 + puVar13[param_6];
  puVar13[param_6] = uVar4;
  uVar16 = param_4[param_6];
  puVar13[param_6] = uVar4 + uVar16;
  if (uVar4 + uVar16 < uVar4) {
    lVar14 = 1;
    do {
      if (param_6 <= lVar14) {
        uVar17 = 1;
        goto LAB_0013b360;
      }
      uVar4 = puVar9[lVar14];
      puVar8[lVar14] = uVar4 + 1;
      lVar14 = lVar14 + 1;
    } while (uVar4 + 1 == 0);
    if (puVar9 != puVar8) {
      for (; lVar14 < param_6; lVar14 = lVar14 + 1) {
        puVar8[lVar14] = puVar9[lVar14];
      }
    }
  }
  else if (puVar9 != puVar8) {
    for (lVar14 = 1; lVar14 < param_6; lVar14 = lVar14 + 1) {
      puVar8[lVar14] = puVar9[lVar14];
    }
  }
  uVar17 = 0;
LAB_0013b360:
  uVar16 = param_4[param_6 * 3];
  lVar14 = __gmpn_add_nc(puVar15,puVar15,param_4 + param_6 * 2,param_6,uVar17);
  uVar4 = uVar16 + lVar14 + puVar19[param_6 * 5];
  puVar19[param_6 * 5] = uVar4;
  if (uVar4 < uVar16 + lVar14) {
    do {
      local_38 = local_38 + 1;
      uVar4 = *local_38;
      *local_38 = uVar4 + 1;
    } while (uVar4 + 1 == 0);
  }
  puVar8 = puVar8 + param_6 * 3;
  lVar14 = __gmpn_add_n(puVar8,puVar8,param_2,param_6);
  puVar19 = puVar8 + param_6;
  uVar4 = lVar14 + puVar8[param_6];
  puVar8[param_6] = uVar4;
  uVar16 = uVar4 + *(long *)(param_2 + lVar7);
  puVar8[param_6] = uVar16;
  if (param_8 == 0) {
    if (uVar16 < uVar4) {
      lVar14 = 1;
      do {
        if (param_7 <= lVar14) {
          return;
        }
        uVar4 = puVar2[lVar14];
        puVar19[lVar14] = uVar4 + 1;
        lVar14 = lVar14 + 1;
      } while (uVar4 + 1 == 0);
      if (puVar19 != puVar2) {
        for (; lVar14 < param_7; lVar14 = lVar14 + 1) {
          puVar19[lVar14] = puVar2[lVar14];
        }
      }
    }
    else if (puVar19 != puVar2) {
      for (lVar14 = 1; lVar14 < param_7; lVar14 = lVar14 + 1) {
        puVar19[lVar14] = puVar2[lVar14];
      }
    }
  }
  else {
    if (uVar16 < uVar4) {
      lVar14 = 1;
      do {
        if (param_6 <= lVar14) {
          uVar17 = 1;
          goto LAB_0013b48c;
        }
        uVar4 = puVar2[lVar14];
        puVar19[lVar14] = uVar4 + 1;
        lVar14 = lVar14 + 1;
      } while (uVar4 + 1 == 0);
      if (puVar19 != puVar2) {
        for (; lVar14 < param_6; lVar14 = lVar14 + 1) {
          puVar19[lVar14] = puVar2[lVar14];
        }
      }
    }
    else if (puVar19 != puVar2) {
      for (lVar14 = 1; lVar14 < param_6; lVar14 = lVar14 + 1) {
        puVar19[lVar14] = puVar2[lVar14];
      }
    }
    uVar17 = 0;
LAB_0013b48c:
    puVar19 = puVar19 + param_6;
    puVar2 = puVar2 + param_6;
    if (param_7 <= param_6) {
      __gmpn_add_nc(puVar19,puVar19,puVar2,param_7,uVar17);
      return;
    }
    uVar16 = puVar2[param_6];
    lVar14 = __gmpn_add_nc(puVar19,puVar19,puVar2,param_6,uVar17);
    puVar9 = puVar19 + param_6;
    uVar4 = uVar16 + lVar14 + puVar19[param_6];
    puVar19[param_6] = uVar4;
    if (uVar4 < uVar16 + lVar14) {
      do {
        puVar9 = puVar9 + 1;
        uVar4 = *puVar9;
        *puVar9 = uVar4 + 1;
      } while (uVar4 + 1 == 0);
    }
  }
  return;
}


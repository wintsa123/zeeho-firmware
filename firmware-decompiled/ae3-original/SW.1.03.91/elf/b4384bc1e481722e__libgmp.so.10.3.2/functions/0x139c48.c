// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_toom_interpolate_12pts
// address: 0x139c48
// body: available
// range: 0x139c48-0x13a677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a5fc to 0x10b8f0 __gmpn_add_nc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom_interpolate_12pts
               (ulong *param_1,long param_2,long param_3,ulong *param_4,long param_5,long param_6,
               int param_7,long param_8)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  long lVar7;
  long *plVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  undefined8 uVar12;
  long lVar13;
  ulong *puVar14;
  long lVar15;
  ulong *local_38;
  ulong *local_20;
  
  lVar2 = param_5 * 2;
  lVar7 = param_5 * 3 + 1;
  if (param_7 != 0) {
    puVar9 = param_1 + param_5 * 0xb;
    uVar3 = __gmpn_sub_n(param_3,param_3,puVar9,param_6);
    lVar13 = param_6 * 8;
    plVar8 = (long *)(param_3 + lVar13);
    uVar10 = *(ulong *)(param_3 + lVar13);
    *(ulong *)(param_3 + lVar13) = uVar10 - uVar3;
    if (uVar10 < uVar3) {
      do {
        plVar8 = plVar8 + 1;
        lVar4 = *plVar8;
        *plVar8 = lVar4 + -1;
      } while (lVar4 == 0);
    }
    puVar11 = puVar9 + param_5 * -4;
    uVar3 = FUN_00139bf8(puVar11,puVar9,param_6,10,param_8);
    lVar4 = param_6 + param_5 * 7;
    puVar5 = param_1 + lVar4;
    uVar10 = param_1[lVar4];
    param_1[lVar4] = uVar10 - uVar3;
    if (uVar10 < uVar3) {
      do {
        puVar5 = puVar5 + 1;
        uVar3 = *puVar5;
        *puVar5 = uVar3 - 1;
      } while (uVar3 == 0);
    }
    uVar3 = *param_4;
    *param_4 = uVar3 - (param_1[param_5 * 0xb] >> 2);
    if (uVar3 < param_1[param_5 * 0xb] >> 2) {
      puVar5 = param_4;
      do {
        puVar5 = puVar5 + 1;
        uVar3 = *puVar5;
        *puVar5 = uVar3 - 1;
      } while (uVar3 == 0);
    }
    uVar3 = FUN_00139bf8(param_4,param_1 + param_5 * 0xb + 1,param_6 + -1,0x3e,param_8);
    puVar5 = param_4 + param_6 + -1;
    uVar10 = param_4[param_6 + -1];
    param_4[param_6 + -1] = uVar10 - uVar3;
    if (uVar10 < uVar3) {
      do {
        puVar5 = puVar5 + 1;
        uVar3 = *puVar5;
        *puVar5 = uVar3 - 1;
      } while (uVar3 == 0);
    }
    uVar3 = FUN_00139bf8(param_2,puVar9,param_6,0x14,param_8);
    uVar10 = *(ulong *)(param_2 + lVar13);
    plVar8 = (long *)(param_2 + lVar13);
    *(ulong *)(param_2 + lVar13) = uVar10 - uVar3;
    if (uVar10 < uVar3) {
      do {
        plVar8 = plVar8 + 1;
        lVar13 = *plVar8;
        *plVar8 = lVar13 + -1;
      } while (lVar13 == 0);
    }
    uVar3 = puVar11[param_5 * -4];
    puVar11[param_5 * -4] = uVar3 - (param_1[param_5 * 0xb] >> 4);
    if (uVar3 < param_1[param_5 * 0xb] >> 4) {
      puVar9 = puVar11 + param_5 * -4;
      do {
        puVar9 = puVar9 + 1;
        uVar3 = *puVar9;
        *puVar9 = uVar3 - 1;
      } while (uVar3 == 0);
    }
    uVar3 = FUN_00139bf8(puVar11 + param_5 * -4,param_1 + param_5 * 0xb + 1,param_6 + -1,0x3c,
                         param_8);
    lVar13 = param_6 + param_5 * 3;
    puVar9 = param_1 + lVar13 + -1;
    uVar10 = param_1[lVar13 + -1];
    param_1[lVar13 + -1] = uVar10 - uVar3;
    if (uVar10 < uVar3) {
      do {
        puVar9 = puVar9 + 1;
        uVar3 = *puVar9;
        *puVar9 = uVar3 - 1;
      } while (uVar3 == 0);
    }
  }
  local_38 = param_1 + param_5 * 4;
  lVar13 = FUN_00139bf8(local_38,param_1,lVar2,0x14,param_8);
  puVar9 = param_1 + param_5 * 6;
  lVar4 = param_5 * 8;
  puVar11 = (ulong *)(param_2 + lVar4);
  param_1[param_5 * 6] = param_1[param_5 * 6] - lVar13;
  uVar3 = *(ulong *)(param_2 + lVar4);
  *(ulong *)(param_2 + lVar4) = uVar3 - (*param_1 >> 4);
  if (uVar3 < *param_1 >> 4) {
    puVar5 = puVar11;
    do {
      puVar5 = puVar5 + 1;
      uVar3 = *puVar5;
      *puVar5 = uVar3 - 1;
    } while (uVar3 == 0);
  }
  lVar15 = param_5 * 0x18;
  uVar3 = FUN_00139bf8(puVar11,param_1 + 1,lVar2 + -1,0x3c,param_8);
  lVar13 = lVar15 + -8;
  plVar8 = (long *)(param_2 + lVar13);
  uVar10 = *(ulong *)(param_2 + lVar13);
  *(ulong *)(param_2 + lVar13) = uVar10 - uVar3;
  if (uVar10 < uVar3) {
    do {
      plVar8 = plVar8 + 1;
      lVar13 = *plVar8;
      *plVar8 = lVar13 + -1;
    } while (lVar13 == 0);
  }
  puVar5 = param_1 + param_5 * 3;
  __gmpn_add_n(param_8,param_2,puVar5,lVar7);
  __gmpn_sub_n(puVar5,puVar5,param_2,lVar7);
  lVar13 = FUN_00139bf8(param_4 + param_5,param_1,lVar2,10,param_2);
  param_4[param_5 * 3] = param_4[param_5 * 3] - lVar13;
  local_20 = puVar5 + param_5 * 5;
  uVar3 = puVar5[param_5 * 5];
  puVar5[param_5 * 5] = uVar3 - (*param_1 >> 2);
  if (uVar3 < *param_1 >> 2) {
    puVar6 = local_20;
    do {
      puVar6 = puVar6 + 1;
      uVar3 = *puVar6;
      *puVar6 = uVar3 - 1;
    } while (uVar3 == 0);
  }
  uVar3 = FUN_00139bf8(local_20,param_1 + 1,lVar2 + -1,0x3e,param_2);
  puVar6 = param_1 + param_5 * 10 + -1;
  uVar10 = param_1[param_5 * 10 + -1];
  param_1[param_5 * 10 + -1] = uVar10 - uVar3;
  if (uVar10 < uVar3) {
    do {
      puVar6 = puVar6 + 1;
      uVar3 = *puVar6;
      *puVar6 = uVar3 - 1;
    } while (uVar3 == 0);
  }
  puVar14 = local_20 + -param_5;
  __gmpn_sub_n(param_2,param_4,puVar14,lVar7);
  __gmpn_add_n(puVar14,puVar14,param_4,lVar7);
  puVar6 = (ulong *)(param_3 + lVar4);
  lVar2 = __gmpn_sub_n(puVar6,puVar6,param_1,lVar2);
  *(long *)(param_3 + lVar15) = *(long *)(param_3 + lVar15) - lVar2;
  __gmpn_submul_1(puVar5,param_2,lVar7,0x101);
  __gmpn_divexact_1(puVar5,puVar5,lVar7,0x2c4c);
  if ((param_1[param_5 * 6] & 0xe000000000000000) != 0) {
    param_1[param_5 * 6] = param_1[param_5 * 6] | 0xc000000000000000;
  }
  __gmpn_addmul_1(param_2,puVar5,lVar7,0x3c);
  __gmpn_bdiv_dbm1c(param_2,param_2,lVar7,0x101010101010101,0);
  FUN_00139bf8(puVar14,param_3,lVar7,5,param_4);
  __gmpn_submul_1(param_8,puVar14,lVar7,100);
  FUN_00139bf8(param_8,param_3,lVar7,9,param_4);
  __gmpn_divexact_1(param_8,param_8,lVar7,0xa61d);
  __gmpn_submul_1(puVar14,param_8,lVar7,0xe1);
  __gmpn_divexact_1(puVar14,puVar14,lVar7,0x24);
  __gmpn_sub_n(param_3,param_3,puVar14,lVar7);
  __gmpn_sub_n(puVar5,puVar14,puVar5,lVar7);
  __gmpn_rshift(puVar5,puVar5,lVar7,1);
  __gmpn_sub_n(puVar14,puVar14,puVar5,lVar7);
  __gmpn_add_n(param_2,param_2,param_8,lVar7);
  __gmpn_rshift(param_2,param_2,lVar7,1);
  __gmpn_sub_n(param_3,param_3,param_8,lVar7);
  __gmpn_sub_n(param_8,param_8,param_2,lVar7);
  puVar1 = param_1 + param_5;
  uVar10 = __gmpn_add_n(puVar1,puVar1,param_2,param_5);
  uVar3 = uVar10 + *(long *)(param_2 + lVar4);
  puVar1[param_5] = uVar3;
  puVar1 = puVar1 + param_5;
  if (uVar3 < uVar10) {
    lVar7 = 1;
    do {
      if (param_5 <= lVar7) {
        uVar12 = 1;
        goto LAB_0013a2e4;
      }
      uVar3 = puVar11[lVar7];
      puVar1[lVar7] = uVar3 + 1;
      lVar7 = lVar7 + 1;
    } while (uVar3 + 1 == 0);
    if (puVar1 != puVar11) {
      for (; lVar7 < param_5; lVar7 = lVar7 + 1) {
        puVar1[lVar7] = puVar11[lVar7];
      }
    }
  }
  else if (puVar1 != puVar11) {
    for (lVar7 = 1; lVar7 < param_5; lVar7 = lVar7 + 1) {
      puVar1[lVar7] = puVar11[lVar7];
    }
  }
  uVar12 = 0;
LAB_0013a2e4:
  lVar2 = *(long *)(param_2 + lVar15);
  lVar7 = __gmpn_add_nc(puVar5,puVar5,param_2 + param_5 * 0x10,param_5,uVar12);
  uVar3 = lVar2 + lVar7;
  uVar10 = uVar3 + param_1[param_5 * 4];
  param_1[param_5 * 4] = uVar10;
  if (uVar10 < uVar3) {
    do {
      local_38 = local_38 + 1;
      uVar3 = *local_38;
      *local_38 = uVar3 + 1;
    } while (uVar3 + 1 == 0);
  }
  puVar1 = puVar1 + param_5 * 3;
  lVar7 = __gmpn_add_n(puVar1,puVar1,param_3,param_5);
  uVar3 = lVar7 + param_1[param_5 * 6];
  param_1[param_5 * 6] = uVar3;
  uVar10 = uVar3 + *(long *)(param_3 + lVar4);
  param_1[param_5 * 6] = uVar10;
  if (uVar10 < uVar3) {
    lVar7 = 1;
    do {
      if (param_5 <= lVar7) {
        uVar12 = 1;
        goto LAB_0013a408;
      }
      uVar3 = puVar6[lVar7];
      puVar9[lVar7] = uVar3 + 1;
      lVar7 = lVar7 + 1;
    } while (uVar3 + 1 == 0);
    if (puVar9 != puVar6) {
      for (; lVar7 < param_5; lVar7 = lVar7 + 1) {
        puVar9[lVar7] = puVar6[lVar7];
      }
    }
  }
  else if (puVar9 != puVar6) {
    for (lVar7 = 1; lVar7 < param_5; lVar7 = lVar7 + 1) {
      puVar9[lVar7] = puVar6[lVar7];
    }
  }
  uVar12 = 0;
LAB_0013a408:
  lVar2 = *(long *)(param_3 + lVar15);
  lVar7 = __gmpn_add_nc(puVar14,puVar14,param_3 + param_5 * 0x10,param_5,uVar12);
  uVar3 = lVar2 + lVar7;
  uVar10 = uVar3 + puVar5[param_5 * 5];
  puVar5[param_5 * 5] = uVar10;
  if (uVar10 < uVar3) {
    do {
      local_20 = local_20 + 1;
      uVar3 = *local_20;
      *local_20 = uVar3 + 1;
    } while (uVar3 + 1 == 0);
  }
  puVar1 = puVar1 + param_5 * 4;
  lVar7 = __gmpn_add_n(puVar1,puVar1,param_8,param_5);
  puVar9 = puVar1 + param_5;
  uVar3 = lVar7 + puVar1[param_5];
  puVar1[param_5] = uVar3;
  uVar10 = uVar3 + *(long *)(param_8 + lVar4);
  puVar1[param_5] = uVar10;
  puVar11 = (ulong *)(param_8 + lVar4);
  if (param_7 == 0) {
    if (uVar10 < uVar3) {
      lVar7 = 1;
      do {
        if (param_6 <= lVar7) {
          return;
        }
        uVar3 = puVar11[lVar7];
        puVar9[lVar7] = uVar3 + 1;
        lVar7 = lVar7 + 1;
      } while (uVar3 + 1 == 0);
      if (puVar9 != puVar11) {
        for (; lVar7 < param_6; lVar7 = lVar7 + 1) {
          puVar9[lVar7] = puVar11[lVar7];
        }
      }
    }
    else if (puVar9 != puVar11) {
      for (lVar7 = 1; lVar7 < param_6; lVar7 = lVar7 + 1) {
        puVar9[lVar7] = puVar11[lVar7];
      }
    }
  }
  else {
    if (uVar10 < uVar3) {
      lVar7 = 1;
      do {
        if (param_5 <= lVar7) {
          uVar12 = 1;
          goto LAB_0013a524;
        }
        uVar3 = puVar11[lVar7];
        puVar9[lVar7] = uVar3 + 1;
        lVar7 = lVar7 + 1;
      } while (uVar3 + 1 == 0);
      if (puVar9 != puVar11) {
        for (; lVar7 < param_5; lVar7 = lVar7 + 1) {
          puVar9[lVar7] = puVar11[lVar7];
        }
      }
    }
    else if (puVar9 != puVar11) {
      for (lVar7 = 1; lVar7 < param_5; lVar7 = lVar7 + 1) {
        puVar9[lVar7] = puVar11[lVar7];
      }
    }
    uVar12 = 0;
LAB_0013a524:
    puVar9 = puVar9 + param_5;
    puVar11 = puVar11 + param_5;
    if (param_6 <= param_5) {
      __gmpn_add_nc(puVar9,puVar9,puVar11,param_6,uVar12);
      return;
    }
    uVar10 = puVar11[param_5];
    lVar7 = __gmpn_add_nc(puVar9,puVar9,puVar11,param_5,uVar12);
    puVar11 = puVar9 + param_5;
    uVar3 = uVar10 + lVar7 + puVar9[param_5];
    puVar9[param_5] = uVar3;
    if (uVar3 < uVar10 + lVar7) {
      do {
        puVar11 = puVar11 + 1;
        uVar3 = *puVar11;
        *puVar11 = uVar3 + 1;
      } while (uVar3 + 1 == 0);
    }
  }
  return;
}


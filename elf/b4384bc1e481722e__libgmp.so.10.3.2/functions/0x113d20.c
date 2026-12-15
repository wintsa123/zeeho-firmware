// 功能：功能未能确认；可见对 __gmpz_cmp、__gmpn_divisible_p 的调用。
// rea decompile_all
// name: __gmpz_congruent_p
// address: 0x113d20
// body: available
// range: 0x113d20-0x1140b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint __gmpz_congruent_p(long param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  long *plVar16;
  ulong uVar17;
  ulong *puVar18;
  long alStack_470 [128];
  long local_8;
  
  lVar14 = (long)*(int *)(param_3 + 4);
  if (lVar14 == 0) {
    iVar6 = __gmpz_cmp();
    bVar5 = iVar6 == 0;
    goto LAB_00113d50;
  }
  iVar6 = *(int *)(param_1 + 4);
  lVar2 = -lVar14;
  if (-1 < lVar14) {
    lVar2 = lVar14;
  }
  puVar15 = *(ulong **)(param_3 + 8);
  iVar1 = -iVar6;
  if (-1 < iVar6) {
    iVar1 = iVar6;
  }
  iVar3 = *(int *)(param_2 + 4);
  iVar6 = -iVar3;
  if (-1 < iVar3) {
    iVar6 = iVar3;
  }
  lVar14 = param_2;
  if (iVar1 < iVar6) {
    lVar14 = param_1;
    param_1 = param_2;
  }
  plVar16 = *(long **)(param_1 + 8);
  lVar11 = (long)(int)*(uint *)(param_1 + 4);
  lVar10 = (long)(int)*(uint *)(lVar14 + 4);
  lVar12 = -lVar11;
  if (-1 < lVar11) {
    lVar12 = lVar11;
  }
  if (lVar10 == 0) {
    uVar7 = __gmpn_divisible_p(plVar16,lVar12,puVar15,lVar2);
    return uVar7;
  }
  uVar13 = *puVar15;
  uVar7 = *(uint *)(param_1 + 4) ^ *(uint *)(lVar14 + 4);
  puVar18 = *(ulong **)(lVar14 + 8);
  lVar14 = *plVar16;
  uVar8 = (-uVar13 & uVar13) - 1;
  uVar17 = *puVar18;
  if ((int)uVar7 < 0) {
    lVar14 = -lVar14;
  }
  if ((lVar14 - uVar17 & uVar8) != 0) {
    return 0;
  }
  lVar14 = -lVar10;
  if (-1 < lVar10) {
    lVar14 = lVar10;
  }
  if (lVar14 == 1) {
    if (lVar2 != 1) {
      if ((uVar13 == 0 || lVar2 != 2) || (uVar8 < puVar15[1])) goto LAB_00113f0c;
      uVar8 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
      uVar13 = puVar15[1] << ((ulong)(0x40 - (int)uVar8) & 0x3f) | uVar13 >> (uVar8 & 0x3f);
    }
    if ((int)uVar7 < 0) {
      if (uVar13 < uVar17) {
        uVar8 = uVar13 << (LZCOUNT(uVar13) & 0x3fU);
        if (uVar8 < uVar17) {
          uVar8 = uVar8 << 1;
        }
        uVar17 = uVar8 - uVar17;
      }
      else {
        uVar17 = uVar13 - uVar17;
      }
    }
    if (lVar12 < 0x1e) {
      if ((uVar13 & 1) == 0) {
        uVar8 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
        uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar13 = uVar13 >> (LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) & 0x3fU);
      }
      uVar8 = __gmpn_modexact_1c_odd(plVar16,lVar12,uVar13,uVar17);
      bVar5 = uVar8 == 0 || uVar13 == uVar8;
    }
    else {
      uVar8 = __gmpn_mod_1(plVar16,lVar12,uVar13);
      if (uVar17 < uVar13) {
        bVar5 = uVar17 == uVar8;
      }
      else {
        uVar4 = 0;
        if (uVar13 != 0) {
          uVar4 = uVar17 / uVar13;
        }
        bVar5 = uVar17 - uVar4 * uVar13 == uVar8;
      }
    }
LAB_00113d50:
    return (uint)bVar5;
  }
LAB_00113f0c:
  local_8 = 0;
  uVar8 = (lVar12 + 1) * 8;
  if (uVar8 < 0x7f01) {
    plVar9 = (long *)((long)alStack_470 + (0x400 - (uVar8 + 0x1e & 0xfffffffffffffff0)));
  }
  else {
    plVar9 = (long *)__gmp_tmp_reentrant_alloc(&local_8,uVar8);
  }
  if ((int)uVar7 < 0) {
    lVar10 = __gmpn_add_n(plVar9,plVar16,puVar18,lVar14);
    if (lVar10 != 0) {
      lVar10 = lVar14;
      do {
        if (lVar12 <= lVar10) {
          lVar10 = 1;
          goto LAB_0011407c;
        }
        lVar11 = plVar16[lVar10];
        lVar14 = lVar10 + 1;
        plVar9[lVar10] = lVar11 + 1;
        lVar10 = lVar14;
      } while (lVar11 + 1 == 0);
    }
    lVar10 = 0;
    if (plVar9 != plVar16) {
      for (; lVar14 < lVar12; lVar14 = lVar14 + 1) {
        plVar9[lVar14] = plVar16[lVar14];
      }
    }
LAB_0011407c:
    lVar14 = lVar10 + lVar12;
    plVar9[lVar12] = lVar10;
    goto LAB_00114014;
  }
  if (lVar14 < lVar12) {
LAB_00113f50:
    lVar10 = __gmpn_sub_n(plVar9,plVar16,puVar18,lVar14);
    if (lVar10 != 0) {
      lVar10 = lVar14;
      do {
        if (lVar12 <= lVar10) goto LAB_00113f98;
        lVar11 = plVar16[lVar10];
        lVar14 = lVar10 + 1;
        plVar9[lVar10] = lVar11 + -1;
        lVar10 = lVar14;
      } while (lVar11 == 0);
    }
    if (plVar9 != plVar16) {
      for (; lVar14 < lVar12; lVar14 = lVar14 + 1) {
        plVar9[lVar14] = plVar16[lVar14];
      }
    }
  }
  else {
    lVar10 = lVar12;
    do {
      lVar11 = lVar10 + -1;
      if (lVar10 == 0) goto LAB_00113f50;
      lVar10 = lVar11;
    } while (plVar16[lVar11] == puVar18[lVar11]);
    if (puVar18[lVar11] <= (ulong)plVar16[lVar11]) goto LAB_00113f50;
    __gmpn_sub_n(plVar9,puVar18,plVar16,lVar12);
  }
LAB_00113f98:
  do {
    lVar14 = lVar12;
    lVar12 = lVar14 + -1;
    if (lVar12 == -1) {
      lVar14 = 0;
      break;
    }
  } while (plVar9[lVar12] == 0);
LAB_00114014:
  uVar7 = __gmpn_divisible_p(plVar9,lVar14,puVar15,lVar2);
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return uVar7;
}


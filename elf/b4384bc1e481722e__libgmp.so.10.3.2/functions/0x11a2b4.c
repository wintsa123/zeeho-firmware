// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpz_powm
// address: 0x11a2b4
// body: available
// range: 0x11a2b4-0x11aab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_powm(int *param_1,int *param_2,long param_3,long param_4)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  ulong *puVar12;
  int *extraout_x1;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  ulong *puVar19;
  int *piVar20;
  long lVar21;
  long lVar22;
  undefined1 auStack_130 [128];
  int local_2c;
  long local_18;
  int local_10 [2];
  undefined1 *local_8;
  
  puVar5 = auStack_130 + 0x80;
  iVar7 = *(int *)(param_4 + 4);
  iVar2 = -iVar7;
  if (-1 < iVar7) {
    iVar2 = iVar7;
  }
  puVar4 = auStack_130 + 0x80;
  lVar9 = param_3;
  if (iVar7 != 0) goto LAB_0011a2ec;
  do {
    __gmp_divide_by_zero();
    puVar4 = puVar5;
    param_2 = extraout_x1;
    lVar9 = param_3;
LAB_0011a2ec:
    puVar5 = puVar4;
    lVar22 = (long)*(int *)(lVar9 + 4);
    local_18 = 0;
    lVar18 = (long)iVar2;
    puVar19 = *(ulong **)(param_4 + 8);
    piVar20 = param_2;
    if (0 < lVar22) goto LAB_0011a3b8;
    if (lVar22 == 0) {
      if (iVar2 == 1) {
        uVar6 = (uint)(*puVar19 != 1);
      }
      else {
        uVar6 = 1;
      }
      param_1[1] = uVar6;
      **(undefined8 **)(param_1 + 2) = 1;
      return;
    }
    local_10[0] = iVar2 + 1;
    uVar13 = (lVar18 + 1) * 8;
    if (uVar13 < 0x7f01) {
      lVar21 = -(uVar13 + 0x1e & 0xfffffffffffffff0);
      local_8 = puVar5 + lVar21;
      puVar5 = puVar5 + lVar21;
    }
    else {
      local_8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_18);
    }
    piVar20 = local_10;
    param_3 = param_4;
    iVar7 = __gmpz_invert(piVar20,param_2);
  } while (iVar7 == 0);
  lVar22 = -lVar22;
LAB_0011a3b8:
  iVar3 = piVar20[1];
  iVar7 = -iVar3;
  if (-1 < iVar3) {
    iVar7 = iVar3;
  }
  lVar21 = (long)iVar7;
  if (iVar3 == 0) {
    param_1[1] = 0;
    goto LAB_0011a3d4;
  }
  puVar8 = *(ulong **)(lVar9 + 8);
  uVar13 = lVar18 * 8;
  if ((lVar22 == 1) && (*puVar8 == 1)) {
    if (uVar13 < 0x7f01) {
      lVar9 = -(uVar13 + 0x1e & 0xfffffffffffffff0);
      puVar10 = (ulong *)(puVar5 + lVar9);
      puVar5 = puVar5 + lVar9;
    }
    else {
      puVar10 = (ulong *)__gmp_tmp_reentrant_alloc(&local_18,uVar13);
    }
    uVar16 = *(undefined8 *)(piVar20 + 2);
    if (lVar21 < lVar18) {
      if (piVar20[1] < 0) {
        lVar22 = __gmpn_sub_n(puVar10,puVar19,uVar16,lVar21);
        lVar9 = lVar21;
        if (lVar22 == 0) {
LAB_0011a58c:
          if (puVar10 != puVar19) {
            for (; lVar21 < lVar18; lVar21 = lVar21 + 1) {
              puVar10[lVar21] = puVar19[lVar21];
            }
          }
        }
        else {
          do {
            uVar13 = puVar19[lVar9];
            lVar21 = lVar9 + 1;
            puVar10[lVar9] = uVar13 - 1;
            if (uVar13 != 0) goto LAB_0011a58c;
            lVar9 = lVar21;
          } while (lVar21 < lVar18);
        }
        lVar21 = lVar18 - (ulong)(puVar10[lVar18 + -1] == 0);
      }
      else {
        __gmpn_copyi(puVar10,uVar16,lVar21);
      }
    }
    else {
      uVar13 = ((lVar21 - lVar18) + 1) * 8;
      if (uVar13 < 0x7f01) {
        puVar5 = puVar5 + -(uVar13 + 0x1e & 0xfffffffffffffff0);
      }
      else {
        puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_18);
      }
      __gmpn_tdiv_qr(puVar5,puVar10,0,uVar16,lVar21,puVar19,lVar18);
      lVar21 = lVar18;
      do {
        if (puVar10[lVar21 + -1] != 0) break;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
      if ((piVar20[1] < 0) && (lVar21 != 0)) {
        lVar9 = __gmpn_sub_n(puVar10,puVar19,puVar10,lVar21);
        if (lVar9 != 0) {
          lVar9 = lVar21;
          do {
            if (lVar18 <= lVar9) goto LAB_0011a4c8;
            uVar13 = puVar19[lVar9];
            lVar21 = lVar9 + 1;
            puVar10[lVar9] = uVar13 - 1;
            lVar9 = lVar21;
          } while (uVar13 == 0);
        }
        if (puVar10 != puVar19) {
          for (; lVar21 < lVar18; lVar21 = lVar21 + 1) {
            puVar10[lVar21] = puVar19[lVar21];
          }
        }
LAB_0011a4c8:
        do {
          lVar21 = lVar18;
          if (puVar10[lVar18 + -1] != 0) break;
          lVar18 = lVar18 + -1;
          lVar21 = lVar18;
        } while (lVar18 != 0);
      }
    }
  }
  else {
    lVar9 = 0;
    for (; *puVar19 == 0; puVar19 = puVar19 + 1) {
      lVar9 = lVar9 + 1;
    }
    lVar17 = lVar18 - lVar9;
    if ((*puVar19 & 1) == 0) {
      uVar13 = lVar17 * 8;
      if (uVar13 < 0x7f01) {
        lVar14 = -(uVar13 + 0x1e & 0xfffffffffffffff0);
        puVar10 = (ulong *)(puVar5 + lVar14);
        puVar5 = puVar5 + lVar14;
      }
      else {
        puVar10 = (ulong *)__gmp_tmp_reentrant_alloc(&local_18,uVar13);
      }
      uVar13 = (*puVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (*puVar19 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      local_2c = (int)LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
      __gmpn_rshift(puVar10,puVar19,lVar17);
      lVar9 = lVar9 + 1;
      lVar17 = lVar17 - (ulong)(puVar10[lVar17 + -1] == 0);
      puVar19 = puVar10;
LAB_0011a674:
      lVar14 = lVar17;
      if (lVar17 < lVar9) {
        lVar14 = lVar9;
      }
      lVar11 = __gmpn_binvert_itch(lVar14);
      lVar14 = lVar18 * 2;
      if (lVar18 * 2 < lVar11) {
        lVar14 = lVar11;
      }
      lVar14 = lVar14 + (long)iVar2 * 3;
    }
    else {
      if (lVar9 != 0) {
        local_2c = 0;
        goto LAB_0011a674;
      }
      lVar11 = __gmpn_binvert_itch(lVar17);
      local_2c = 0;
      lVar14 = lVar17 * 2;
      if (lVar17 * 2 < lVar11) {
        lVar14 = lVar11;
      }
      lVar14 = lVar14 + lVar17;
    }
    if ((ulong)(lVar14 * 8) < 0x7f01) {
      lVar14 = -(lVar14 * 8 + 0x1eU & 0xfffffffffffffff0);
      puVar10 = (ulong *)(puVar5 + lVar14);
      puVar5 = puVar5 + lVar14;
    }
    else {
      puVar10 = (ulong *)__gmp_tmp_reentrant_alloc(&local_18);
    }
    puVar15 = *(ulong **)(piVar20 + 2);
    puVar1 = puVar10 + lVar18;
    __gmpn_powm(puVar10,puVar15,lVar21,puVar8,lVar22,puVar19,lVar17,puVar1);
    lVar14 = lVar18;
    if (lVar9 != 0) {
      if (lVar21 < lVar9) {
        if ((ulong)(lVar9 * 8) < 0x7f01) {
          lVar14 = -(lVar9 * 8 + 0x1eU & 0xfffffffffffffff0);
          puVar12 = (ulong *)(puVar5 + lVar14);
          puVar5 = puVar5 + lVar14;
        }
        else {
          puVar12 = (ulong *)__gmp_tmp_reentrant_alloc(&local_18);
        }
        __gmpn_copyi(puVar12,puVar15,lVar21);
        lVar14 = 0;
        do {
          puVar12[lVar21 + lVar14] = 0;
          lVar14 = lVar14 + 1;
          puVar15 = puVar12;
        } while (lVar9 - lVar21 != lVar14);
      }
      if ((*puVar15 & 1) == 0) {
        if (lVar22 == 1) {
          if (((ulong)(uint)(0x1213 >> (((uint)*puVar15 & 7) << 1)) & 3) * *puVar8 <
              (long)local_2c + (lVar9 - (ulong)(local_2c != 0)) * 0x40) goto LAB_0011aa10;
          lVar22 = 0;
          do {
            puVar1[lVar22] = 0;
            lVar22 = lVar22 + 1;
          } while (lVar9 != lVar22);
        }
        else {
          lVar22 = 0;
          do {
            puVar1[lVar22] = 0;
            lVar22 = lVar22 + 1;
          } while (lVar9 != lVar22);
        }
      }
      else {
LAB_0011aa10:
        __gmpn_powlo(puVar1,puVar15,puVar8,lVar22,lVar9,puVar1 + lVar9);
      }
      if (lVar17 < lVar9) {
        if ((ulong)(lVar9 * 8) < 0x7f01) {
          puVar15 = (ulong *)(puVar5 + -(lVar9 * 8 + 0x1eU & 0xfffffffffffffff0));
        }
        else {
          puVar15 = (ulong *)__gmp_tmp_reentrant_alloc(&local_18);
        }
        __gmpn_copyi(puVar15,puVar19,lVar17);
        lVar22 = 0;
        do {
          puVar15[lVar17 + lVar22] = 0;
          lVar22 = lVar22 + 1;
          puVar19 = puVar15;
        } while (lVar9 - lVar17 != lVar22);
      }
      puVar15 = puVar1 + lVar18;
      puVar12 = puVar15 + lVar18;
      __gmpn_binvert(puVar15,puVar19,lVar9,puVar12);
      lVar22 = lVar17;
      if (lVar9 < lVar17) {
        lVar22 = lVar9;
      }
      if ((lVar22 != 0) && (lVar21 = __gmpn_sub_n(puVar1,puVar1,puVar10,lVar22), lVar21 != 0)) {
        do {
          if (lVar9 <= lVar22) break;
          uVar13 = puVar1[lVar22];
          puVar1[lVar22] = uVar13 - 1;
          lVar22 = lVar22 + 1;
        } while (uVar13 == 0);
      }
      __gmpn_mullo_n(puVar12,puVar15,puVar1,lVar9);
      if (local_2c != 0) {
        puVar12[lVar9 + -1] =
             puVar12[lVar9 + -1] & (-1L << ((ulong)(byte)local_2c & 0x3f) ^ 0xffffffffffffffffU);
      }
      if (lVar17 < lVar9) {
        __gmpn_mul(puVar1,puVar12,lVar9,puVar19,lVar17);
        if (lVar17 != 0) goto LAB_0011a880;
      }
      else {
        __gmpn_mul(puVar1,puVar19,lVar17,puVar12,lVar9);
LAB_0011a880:
        lVar9 = __gmpn_add_n(puVar10,puVar1,puVar10,lVar17);
        if (lVar9 != 0) {
          lVar9 = lVar17;
          do {
            lVar14 = lVar18;
            if (lVar18 <= lVar9) goto LAB_0011a8c8;
            uVar13 = puVar1[lVar9];
            lVar17 = lVar9 + 1;
            puVar10[lVar9] = uVar13 + 1;
            lVar9 = lVar17;
          } while (uVar13 + 1 == 0);
        }
      }
      lVar14 = lVar18;
      if (puVar10 != puVar1) {
        for (; lVar17 < lVar18; lVar17 = lVar17 + 1) {
          puVar10[lVar17] = puVar1[lVar17];
        }
      }
    }
LAB_0011a8c8:
    do {
      lVar21 = lVar14;
      lVar14 = lVar21 + -1;
      if (lVar14 == -1) break;
    } while (puVar10[lVar14] == 0);
    if ((((*puVar8 & 1) != 0) && (piVar20[1] < 0)) && (lVar21 != 0)) {
      puVar19 = *(ulong **)(param_4 + 8);
      lVar22 = __gmpn_sub_n(puVar10,puVar19,puVar10,lVar21);
      lVar9 = lVar21;
      if (lVar22 != 0) {
        do {
          if (lVar18 <= lVar9) goto LAB_0011a92c;
          uVar13 = puVar19[lVar9];
          lVar21 = lVar9 + 1;
          puVar10[lVar9] = uVar13 - 1;
          lVar9 = lVar21;
        } while (uVar13 == 0);
      }
      if (puVar19 != puVar10) {
        for (; lVar21 < lVar18; lVar21 = lVar21 + 1) {
          puVar10[lVar21] = puVar19[lVar21];
        }
      }
LAB_0011a92c:
      do {
        lVar21 = lVar18;
        if (puVar10[lVar18 + -1] != 0) break;
        lVar18 = lVar18 + -1;
        lVar21 = lVar18;
      } while (lVar18 != 0);
    }
  }
  if (*param_1 < lVar21) {
    __gmpz_realloc(param_1,lVar21);
  }
  param_1[1] = (int)lVar21;
  __gmpn_copyi(*(undefined8 *)(param_1 + 2),puVar10,lVar21);
LAB_0011a3d4:
  if (local_18 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


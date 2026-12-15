// 功能：功能未能确认；可见对 __gmpz_powm、__gmp_divide_by_zero 的调用。
// rea decompile_all
// name: __gmpz_powm_ui
// address: 0x11af6c
// body: available
// range: 0x11af6c-0x11b557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_powm_ui(int *param_1,long param_2,ulong param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long *plVar6;
  long *plVar7;
  undefined1 *puVar8;
  uint uVar9;
  ulong uVar10;
  long *plVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined1 *puVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long alStack_4b0 [128];
  int local_44;
  long local_30;
  ulong local_18;
  undefined8 local_10;
  ulong *local_8;
  
  plVar6 = alStack_4b0 + 0x80;
  if (0x13 < param_3) {
    local_8 = &local_18;
    local_10 = CONCAT44(1,(undefined4)local_10);
    local_18 = param_3;
    __gmpz_powm(param_1,param_2,&local_10);
    return;
  }
  iVar2 = *(int *)(param_4 + 4);
  plVar21 = *(long **)(param_4 + 8);
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  lVar16 = (long)iVar1;
  uVar23 = param_3;
  if (iVar2 == 0) {
    __gmp_divide_by_zero();
  }
  if (uVar23 == 0) {
    if (iVar1 == 1) {
      uVar9 = (uint)(*plVar21 != 1);
    }
    else {
      uVar9 = 1;
    }
    param_1[1] = uVar9;
    **(undefined8 **)(param_1 + 2) = 1;
    return;
  }
  uVar23 = lVar16 * 8;
  local_10 = 0;
  lVar22 = LZCOUNT(plVar21[lVar16 + -1]);
  plVar7 = alStack_4b0 + 0x80;
  plVar11 = plVar21;
  if (lVar22 != 0) {
    if (uVar23 < 0x7f01) {
      lVar18 = -(uVar23 + 0x1e & 0xfffffffffffffff0);
      plVar6 = (long *)((long)alStack_4b0 + lVar18 + 0x400);
      plVar11 = (long *)((long)alStack_4b0 + lVar18 + 0x400);
    }
    else {
      plVar11 = (long *)__gmp_tmp_reentrant_alloc(&local_10,uVar23);
    }
    __gmpn_lshift(plVar11,plVar21,lVar16,lVar22);
    plVar7 = plVar6;
  }
  if (iVar1 == 1) {
    uVar17 = 0;
  }
  else {
    uVar17 = plVar11[lVar16 + -2];
  }
  uVar19 = plVar11[lVar16 + -1];
  uVar10 = __gmpn_invert_limb(uVar19);
  uVar14 = uVar17 + uVar19 * uVar10;
  if (uVar14 < uVar17) {
    uVar10 = (uVar10 - 1) - (ulong)(uVar19 <= uVar14);
    uVar14 = (uVar14 - uVar19) - (-(ulong)(uVar19 <= uVar14) & uVar19);
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar17;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar10;
  uVar15 = SUB168(auVar4 * auVar5,8);
  uVar14 = uVar14 + uVar15;
  if (uVar14 < uVar15) {
    local_18 = uVar10 - 1;
    if ((uVar19 <= uVar14) && ((uVar19 < uVar14 || (uVar17 <= uVar10 * uVar17)))) {
      local_18 = uVar10 - 2;
    }
  }
  else {
    local_18 = uVar10;
  }
  iVar3 = *(int *)(param_2 + 4);
  puVar20 = *(undefined1 **)(param_2 + 8);
  iVar2 = -iVar3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  lVar18 = (long)iVar2;
  if (lVar16 < lVar18) {
    if (uVar23 < 0x7f01) {
      lVar24 = -(uVar23 + 0x1e & 0xfffffffffffffff0);
      puVar12 = (undefined1 *)((long)plVar7 + lVar24);
      plVar7 = (long *)((long)plVar7 + lVar24);
    }
    else {
      puVar12 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_10,uVar23);
    }
    FUN_0011ae6c(puVar12,puVar20,lVar18,plVar11,lVar16,&local_18);
    lVar18 = lVar16;
    do {
      puVar20 = puVar12;
      if (*(long *)(puVar12 + lVar18 * 8 + -8) != 0) goto LAB_0011b194;
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
  }
  else if (lVar18 != 0) {
LAB_0011b194:
    uVar17 = ((long)iVar1 * 2 + 1) * 8;
    if (uVar17 < 0x7f01) {
      lVar24 = -(uVar17 + 0x1e & 0xfffffffffffffff0);
      puVar12 = (undefined1 *)((long)plVar7 + lVar24);
      plVar7 = (long *)((long)plVar7 + lVar24);
    }
    else {
      puVar12 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_10);
    }
    if (uVar23 < 0x7f01) {
      lVar24 = -(uVar23 + 0x1e & 0xfffffffffffffff0);
      puVar13 = (undefined1 *)((long)plVar7 + lVar24);
      plVar7 = (long *)((long)plVar7 + lVar24);
    }
    else {
      puVar13 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_10,uVar23);
    }
    if (uVar23 + 8 < 0x7f01) {
      puVar8 = (undefined1 *)((long)plVar7 + -(uVar23 + 0x26 & 0xfffffffffffffff0));
    }
    else {
      puVar8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_10);
    }
    __gmpn_copyi(puVar13,puVar20,lVar18);
    local_44 = 0x3f - (int)LZCOUNT(param_3);
    lVar24 = lVar18;
    if (local_44 == 0) {
      if (lVar16 == lVar18) {
        lVar18 = lVar16;
        do {
          lVar24 = lVar18 + -1;
          if (lVar18 == 0) goto LAB_0011b328;
          lVar18 = lVar24;
        } while (*(ulong *)(puVar13 + lVar24 * 8) == plVar11[lVar24]);
        if ((ulong)plVar11[lVar24] <= *(ulong *)(puVar13 + lVar24 * 8)) {
LAB_0011b328:
          __gmpn_sub_n(puVar13,puVar13,plVar11,lVar16);
        }
        lVar24 = lVar16;
      }
    }
    else {
      local_30 = param_3 << (LZCOUNT(param_3) & 0x3fU);
      do {
        local_30 = local_30 << 1;
        __gmpn_sqr(puVar12,puVar13,lVar24);
        lVar24 = lVar24 * 2 - (ulong)(*(long *)(puVar12 + lVar24 * 0x10 + -8) == 0);
        if (lVar24 < lVar16) {
          __gmpn_copyi(puVar13,puVar12,lVar24);
        }
        else {
          FUN_0011acd4(puVar12,lVar24,plVar11,lVar16,&local_18,puVar8);
          __gmpn_copyi(puVar13,puVar12,lVar16);
          lVar24 = lVar16;
        }
        if (local_30 < 0) {
          __gmpn_mul(puVar12,puVar13,lVar24,puVar20,lVar18);
          lVar24 = (lVar24 + lVar18) - (ulong)(*(long *)(puVar12 + (lVar24 + lVar18) * 8 + -8) == 0)
          ;
          if (lVar24 < lVar16) {
            __gmpn_copyi(puVar13,puVar12,lVar24);
          }
          else {
            FUN_0011acd4(puVar12,lVar24,plVar11,lVar16,&local_18,puVar8);
            __gmpn_copyi(puVar13,puVar12,lVar16);
            lVar24 = lVar16;
          }
        }
        local_44 = local_44 + -1;
      } while (local_44 != 0);
    }
    if (lVar22 != 0) {
      lVar18 = __gmpn_lshift(puVar12,puVar13,lVar24,lVar22);
      *(long *)(puVar12 + lVar24 * 8) = lVar18;
      if (lVar18 != 0) {
        lVar24 = lVar24 + 1;
      }
      if (lVar24 < lVar16) {
        __gmpn_copyi(puVar13,puVar12,lVar24);
      }
      else {
        FUN_0011acd4(puVar12,lVar24,plVar11,lVar16,&local_18,puVar8);
        __gmpn_copyi(puVar13,puVar12,lVar16);
        lVar24 = lVar16;
      }
      __gmpn_rshift(puVar13,puVar13,lVar24,lVar22);
    }
    while ((0 < lVar24 && (*(long *)(puVar13 + lVar24 * 8 + -8) == 0))) {
      lVar24 = lVar24 + -1;
    }
    if (((param_3 & 1) != 0) && (*(int *)(param_2 + 4) < 0)) {
      if (lVar24 != 0) {
        puVar20 = *(undefined1 **)(param_4 + 8);
        lVar22 = __gmpn_sub_n(puVar13,puVar20,puVar13,lVar24);
        if (lVar22 != 0) {
          lVar22 = lVar24;
          do {
            if (lVar16 <= lVar22) goto LAB_0011b4e8;
            lVar18 = *(long *)(puVar20 + lVar22 * 8);
            lVar24 = lVar22 + 1;
            *(long *)(puVar13 + lVar22 * 8) = lVar18 + -1;
            lVar22 = lVar24;
          } while (lVar18 == 0);
        }
        if (puVar13 != puVar20) {
          for (; lVar24 < lVar16; lVar24 = lVar24 + 1) {
            *(undefined8 *)(puVar13 + lVar24 * 8) = *(undefined8 *)(puVar20 + lVar24 * 8);
          }
        }
LAB_0011b4e8:
        do {
          lVar24 = lVar16;
          if (*(long *)(puVar13 + lVar16 * 8 + -8) != 0) goto LAB_0011b29c;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
      }
      lVar24 = 0;
    }
LAB_0011b29c:
    if (*param_1 < lVar24) {
      __gmpz_realloc(param_1,lVar24);
    }
    param_1[1] = (int)lVar24;
    __gmpn_copyi(*(undefined8 *)(param_1 + 2),puVar13,lVar24);
    goto LAB_0011b144;
  }
  param_1[1] = 0;
LAB_0011b144:
  if (local_10 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


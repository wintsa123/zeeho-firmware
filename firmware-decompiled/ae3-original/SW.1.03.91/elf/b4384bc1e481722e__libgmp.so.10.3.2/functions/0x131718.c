// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_toom_eval_dgr3_pm1 的调用。
// rea decompile_all
// name: __gmpn_toom42_mul
// address: 0x131718
// body: available
// range: 0x131718-0x131dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom42_mul(long param_1,long param_2,long param_3,undefined1 *param_4,long param_5,
                      long param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  long lVar22;
  long lVar23;
  undefined1 auStack_150 [128];
  long local_8;
  
  lVar8 = param_5 + 1 >> 1;
  if (param_5 * 2 <= param_3) {
    lVar8 = param_3 + 3 >> 2;
  }
  local_8 = 0;
  param_3 = lVar8 * -3 + param_3;
  param_5 = param_5 - lVar8;
  uVar19 = (lVar8 * 6 + 5) * 8;
  if (uVar19 < 0x7f01) {
    puVar15 = auStack_150 + (0x80 - (uVar19 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    puVar15 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  lVar23 = lVar8 + 1;
  lVar22 = lVar23 * 8;
  puVar20 = puVar15 + lVar22;
  puVar1 = puVar20 + lVar22;
  puVar2 = puVar1 + lVar22;
  puVar3 = puVar2 + lVar22;
  lVar22 = lVar22 + -8;
  puVar4 = puVar3 + lVar22;
  uVar10 = __gmpn_toom_eval_dgr3_pm1(puVar15,puVar20,param_2,lVar8,param_3,param_1);
  uVar9 = uVar10 & 1;
  lVar11 = lVar8 * 0x18;
  puVar21 = (undefined1 *)(param_2 + lVar11);
  lVar12 = __gmpn_lshift(puVar1,puVar21,param_3,1);
  lVar13 = lVar8 * 0x10;
  lVar14 = __gmpn_add_n(puVar1,param_2 + lVar8 * 0x10,puVar1,param_3);
  uVar19 = lVar12 + lVar14;
  if (lVar8 != param_3) {
    lVar14 = lVar8 - param_3;
    lVar12 = (param_3 + lVar8 * 2) * 8;
    puVar5 = puVar1 + param_3 * 8;
    puVar6 = (undefined1 *)(param_2 + lVar12);
    uVar7 = uVar19 + *(long *)(param_2 + lVar12);
    *(ulong *)(puVar1 + param_3 * 8) = uVar7;
    if (uVar7 < uVar19) {
      lVar12 = 1;
      do {
        if (lVar14 <= lVar12) {
          uVar19 = 1;
          goto LAB_001318c8;
        }
        lVar16 = *(long *)(puVar6 + lVar12 * 8);
        *(long *)(puVar5 + lVar12 * 8) = lVar16 + 1;
        lVar12 = lVar12 + 1;
      } while (lVar16 + 1 == 0);
      if (puVar5 != puVar6) {
        for (; lVar12 < lVar14; lVar12 = lVar12 + 1) {
          *(undefined8 *)(puVar5 + lVar12 * 8) = *(undefined8 *)(puVar6 + lVar12 * 8);
        }
      }
    }
    else if (puVar5 != puVar6) {
      for (lVar12 = 1; lVar12 < lVar14; lVar12 = lVar12 + 1) {
        *(undefined8 *)(puVar5 + lVar12 * 8) = *(undefined8 *)(puVar6 + lVar12 * 8);
      }
    }
    uVar19 = 0;
  }
LAB_001318c8:
  lVar12 = __gmpn_lshift(puVar1,puVar1,lVar8,1);
  lVar14 = __gmpn_add_n(puVar1,param_2 + lVar22,puVar1,lVar8);
  lVar16 = __gmpn_lshift(puVar1,puVar1,lVar8,1);
  lVar17 = __gmpn_add_n(puVar1,param_2,puVar1,lVar8);
  *(ulong *)(puVar1 + lVar22) = lVar16 + lVar17 + (lVar12 + lVar14 + uVar19 * 2) * 2;
  puVar5 = param_4 + lVar22;
  if (lVar8 == param_5) {
    uVar18 = __gmpn_add_n(puVar2,param_4,puVar5,lVar8);
    *(undefined8 *)(puVar2 + lVar22) = uVar18;
    lVar12 = lVar8;
    do {
      lVar12 = lVar12 + -1;
      if (lVar12 < 0) goto LAB_00131980;
    } while (*(ulong *)(param_4 + lVar12 * 8) == *(ulong *)(puVar5 + lVar12 * 8));
    if (*(ulong *)(param_4 + lVar12 * 8) < *(ulong *)(puVar5 + lVar12 * 8)) {
      __gmpn_sub_n(puVar3,puVar5,param_4,lVar8);
LAB_00131b24:
      uVar9 = ~uVar10 & 1;
    }
    else {
LAB_00131980:
      __gmpn_sub_n(puVar3,param_4,puVar5,lVar8);
    }
LAB_00131994:
    if (param_5 == 0) goto LAB_00131dc4;
LAB_00131998:
    lVar12 = __gmpn_add_n(puVar4,puVar2,puVar5,param_5);
    if (lVar12 == 0) {
      lVar12 = param_5;
    }
    else {
      lVar14 = param_5;
      do {
        if (lVar23 <= lVar14) goto LAB_001319e8;
        lVar16 = *(long *)(puVar2 + lVar14 * 8);
        *(long *)(puVar4 + lVar14 * 8) = lVar16 + 1;
        lVar12 = lVar14 + 1;
        lVar14 = lVar14 + 1;
      } while (lVar16 + 1 == 0);
    }
  }
  else {
    if (param_5 == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = __gmpn_add_n(puVar2,param_4,puVar5,param_5);
      if (lVar12 == 0) {
        lVar12 = param_5;
      }
      else {
        lVar14 = param_5;
        do {
          if (lVar8 <= lVar14) {
            uVar18 = 1;
            goto LAB_00131b84;
          }
          lVar16 = *(long *)(param_4 + lVar14 * 8);
          *(long *)(puVar2 + lVar14 * 8) = lVar16 + 1;
          lVar12 = lVar14 + 1;
          lVar14 = lVar14 + 1;
        } while (lVar16 + 1 == 0);
      }
    }
    if (puVar2 != param_4) {
      for (; lVar12 < lVar8; lVar12 = lVar12 + 1) {
        *(undefined8 *)(puVar2 + lVar12 * 8) = *(undefined8 *)(param_4 + lVar12 * 8);
      }
    }
    uVar18 = 0;
LAB_00131b84:
    *(undefined8 *)(puVar2 + lVar22) = uVar18;
    lVar12 = lVar8 - param_5;
    do {
      lVar12 = lVar12 + -1;
      if (*(long *)(param_4 + lVar12 * 8 + param_5 * 8) != 0) goto LAB_00131bb8;
    } while (lVar12 != 0);
    lVar12 = param_5;
    do {
      lVar12 = lVar12 + -1;
      if (lVar12 < 0) goto LAB_00131bb8;
    } while (*(ulong *)(param_4 + lVar12 * 8) == *(ulong *)(puVar5 + lVar12 * 8));
    if (*(ulong *)(param_4 + lVar12 * 8) < *(ulong *)(puVar5 + lVar12 * 8)) {
      __gmpn_sub_n(puVar3,puVar5,param_4,param_5);
      lVar12 = 0;
      do {
        *(undefined8 *)(puVar3 + lVar12 * 8 + param_5 * 8) = 0;
        lVar12 = lVar12 + 1;
      } while (lVar8 - param_5 != lVar12);
      goto LAB_00131b24;
    }
LAB_00131bb8:
    if (param_5 != 0) {
      lVar12 = __gmpn_sub_n(puVar3,param_4,puVar5,param_5);
      lVar14 = param_5;
      if (lVar12 == 0) {
        lVar12 = param_5;
      }
      else {
        do {
          if (lVar8 <= lVar14) goto LAB_00131994;
          lVar16 = *(long *)(param_4 + lVar14 * 8);
          *(long *)(puVar3 + lVar14 * 8) = lVar16 + -1;
          lVar12 = lVar14 + 1;
          lVar14 = lVar14 + 1;
        } while (lVar16 == 0);
      }
      if (puVar3 != param_4) {
LAB_00131c98:
        for (; lVar12 < lVar8; lVar12 = lVar12 + 1) {
          *(undefined8 *)(puVar3 + lVar12 * 8) = *(undefined8 *)(param_4 + lVar12 * 8);
        }
        goto LAB_00131994;
      }
      goto LAB_00131998;
    }
    if (puVar3 != param_4) {
      lVar12 = 0;
      goto LAB_00131c98;
    }
LAB_00131dc4:
    lVar12 = 0;
  }
  if (puVar2 != puVar4) {
    for (; lVar12 < lVar23; lVar12 = lVar12 + 1) {
      *(undefined8 *)(puVar4 + lVar12 * 8) = *(undefined8 *)(puVar2 + lVar12 * 8);
    }
  }
LAB_001319e8:
  __gmpn_mul_n(param_6,puVar20,puVar3,lVar8);
  uVar18 = 0;
  if (*(long *)(puVar20 + lVar22) != 0) {
    uVar18 = __gmpn_add_n(param_6 + lVar22,param_6 + lVar22,puVar3,lVar8);
  }
  lVar14 = lVar8 * 0x20;
  *(undefined8 *)(param_6 + lVar13) = uVar18;
  lVar12 = param_6 + lVar13 + 8;
  __gmpn_mul_n(lVar12,puVar1,puVar4,lVar23);
  if (param_5 < param_3) {
    puVar20 = puVar21;
    lVar23 = param_3;
    puVar21 = puVar5;
    lVar16 = param_5;
  }
  else {
    puVar20 = puVar5;
    lVar23 = param_5;
    lVar16 = param_3;
  }
  __gmpn_mul(param_1 + lVar14,puVar20,lVar23,puVar21,lVar16);
  uVar18 = *(undefined8 *)(param_1 + lVar14);
  __gmpn_mul_n(param_1 + lVar13,puVar15,puVar2,lVar8);
  lVar23 = *(long *)(puVar2 + lVar22);
  lVar13 = *(long *)(puVar15 + lVar22);
  if (lVar13 == 1) {
    lVar13 = __gmpn_add_n(param_1 + lVar11,param_1 + lVar11,puVar2,lVar8);
  }
  else {
    if (lVar13 == 2) {
      lVar13 = __gmpn_addmul_1(param_1 + lVar11,puVar2,lVar8);
      lVar23 = lVar13 + lVar23 * 2;
      goto LAB_00131d08;
    }
    if (lVar13 != 3) {
      lVar23 = 0;
      goto LAB_00131d08;
    }
    lVar23 = lVar23 * 3;
    lVar13 = __gmpn_addmul_1(param_1 + lVar11,puVar2,lVar8);
  }
  lVar23 = lVar23 + lVar13;
LAB_00131d08:
  if (*(long *)(puVar2 + lVar22) != 0) {
    lVar11 = __gmpn_add_n(param_1 + lVar11,param_1 + lVar11,puVar15,lVar8);
    lVar23 = lVar23 + lVar11;
  }
  *(long *)(param_1 + lVar14) = lVar23;
  __gmpn_mul_n(param_1,param_2,param_4,lVar8);
  __gmpn_toom_interpolate_5pts(param_1,lVar12,param_6,lVar8,param_3 + param_5,uVar9,uVar18);
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


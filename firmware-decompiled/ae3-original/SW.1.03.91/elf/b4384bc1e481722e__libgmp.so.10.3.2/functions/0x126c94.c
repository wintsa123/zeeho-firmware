// 功能：功能未能确认；可见对 LZCOUNT、NEON_ucvtf 的调用。
// rea decompile_all
// name: FUN_00126c94
// address: 0x126c94
// body: available
// range: 0x126c94-0x1274bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00126c94(ulong *param_1,long *param_2,long *param_3,ulong param_4,ulong param_5,
                  int param_6)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong unaff_x22;
  int iVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  double dVar22;
  long alStack_6f0 [128];
  long local_270;
  ulong local_268;
  ulong local_248;
  long local_230;
  long local_210;
  ulong local_208 [65];
  
  uVar1 = (int)LZCOUNT(param_3[param_4 - 1]) + 1;
  uVar14 = param_4 * 0x40 - (ulong)(byte)uVar1;
  if (param_5 <= uVar14) {
    if (uVar1 == 0x40) {
      uVar15 = param_3[param_4 - 2];
    }
    else {
      uVar15 = (ulong)param_3[(param_4 - 1) - (ulong)(param_4 != 1)] >>
               ((ulong)(0x40 - uVar1) & 0x3f) | param_3[param_4 - 1] << ((ulong)uVar1 & 0x3f);
    }
    if (uVar14 < 0x100000000000000) {
      uVar16 = 0;
      if (param_5 != 0) {
        uVar16 = ((ulong)(byte)(&DAT_0014cd50)[uVar15 >> 0x38] | uVar14 * 0x100) / param_5;
      }
      uVar17 = uVar16 >> 8;
      uVar16 = uVar16 & 0xff;
    }
    else {
      uVar17 = 0;
      if (param_5 != 0) {
        uVar17 = uVar14 / param_5;
      }
      uVar16 = 0;
      if (param_5 != 0) {
        uVar16 = ((ulong)(byte)(&DAT_0014cd50)[uVar15 >> 0x38] | (uVar14 - uVar17 * param_5) * 0x100
                 ) / param_5;
      }
    }
    uVar17 = uVar17 & 0xffffffff;
    lVar8 = param_5 * uVar17;
    bVar5 = (&DAT_0014ce50)[uVar16];
    uVar14 = param_5 - 1;
    uVar16 = uVar14 >> 1;
    uVar15 = 3;
    while (uVar16 = uVar16 >> 1, uVar16 != 0) {
      uVar15 = (ulong)((int)uVar15 + 1);
    }
    lVar13 = 0;
    while( true ) {
      iVar18 = (int)lVar13;
      local_208[lVar13] = uVar17;
      if (uVar17 < 9) break;
      uVar16 = uVar15 + uVar17;
      bVar6 = uVar15 < uVar17;
      lVar13 = lVar13 + 1;
      uVar17 = uVar17 - 1;
      if (bVar6) {
        uVar17 = uVar16 >> 1;
      }
    }
    *param_1 = ((ulong)bVar5 | 0x100) >> ((ulong)(8 - (int)uVar17) & 0x3f);
    dVar22 = (double)NEON_ucvtf(param_5);
    local_248 = lVar8 - uVar17;
    local_210 = 0;
    lVar8 = (long)(dVar22 * 0.585 * 0.015625) + param_4 + 2;
    uVar15 = (param_4 + 1 + lVar8 * 2) * 8;
    if (uVar15 < 0x7f01) {
      plVar9 = (long *)((long)alStack_6f0 + (0x400 - (uVar15 + 0x1e & 0xfffffffffffffff0)));
    }
    else {
      plVar9 = (long *)__gmp_tmp_reentrant_alloc(&local_210);
    }
    plVar2 = plVar9 + param_4 + 1;
    plVar3 = plVar2 + lVar8;
    plVar4 = param_2;
    if (param_2 == (long *)0x0) {
      plVar4 = plVar9;
    }
    lVar8 = 1;
    local_230 = (long)iVar18;
LAB_00126ef4:
    if ((int)local_230 != 0) {
      uVar15 = local_248 - uVar14 * uVar17;
      lVar13 = param_4 - (uVar15 >> 6);
      if ((uVar15 & 0x3f) == 0) {
        __gmpn_copyi(plVar4,param_3 + (uVar15 >> 6),lVar13,0);
      }
      else {
        __gmpn_rshift();
      }
      lVar13 = lVar13 - (ulong)(plVar4[lVar13 + -1] == 0);
      do {
        lVar10 = __gmpn_pow_1(plVar3,param_1,lVar8,uVar14,plVar2);
        __gmpn_mul(plVar2,plVar3,lVar10,param_1,lVar8);
        lVar21 = (lVar8 + lVar10) - (ulong)(plVar2[lVar8 + lVar10 + -1] == 0);
        if (lVar21 <= lVar13) {
          if (lVar13 != lVar21) {
            iVar7 = 1;
            goto LAB_00127080;
          }
          lVar19 = lVar13;
          do {
            lVar19 = lVar19 + -1;
            lVar21 = lVar13;
            if (lVar19 < 0) {
              iVar7 = 0;
              goto LAB_00127080;
            }
          } while (plVar2[lVar19] == plVar4[lVar19]);
          if ((ulong)plVar2[lVar19] < (ulong)plVar4[lVar19]) goto code_r0x0012727c;
        }
        puVar12 = param_1;
        do {
          uVar16 = *puVar12;
          *puVar12 = uVar16 - 1;
          puVar12 = puVar12 + 1;
        } while (uVar16 == 0);
      } while( true );
    }
    if ((param_6 != 0) && (1 < *param_1)) goto LAB_00126f5c;
    while( true ) {
      uVar14 = __gmpn_pow_1(plVar2,param_1,lVar8,param_5,plVar3);
      if ((long)uVar14 <= (long)param_4) break;
LAB_00127404:
      puVar12 = param_1;
      do {
        uVar14 = *puVar12;
        *puVar12 = uVar14 - 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 == 0);
    }
    if (param_4 == uVar14) {
      uVar15 = param_4;
      do {
        uVar15 = uVar15 - 1;
        uVar14 = param_4;
        if ((long)uVar15 < 0) {
          iVar18 = 0;
          goto LAB_00126f40;
        }
      } while (plVar2[uVar15] == param_3[uVar15]);
      if ((ulong)param_3[uVar15] <= (ulong)plVar2[uVar15]) goto LAB_00127404;
      iVar18 = -1;
    }
    else {
      iVar18 = 1;
    }
LAB_00126f40:
    unaff_x22 = (ulong)(iVar18 != 0);
    if (param_2 == (long *)0x0 || iVar18 == 0) goto LAB_00126f5c;
    if ((uVar14 == 0) || (lVar8 = __gmpn_sub_n(param_2,param_3,plVar2,uVar14), lVar8 == 0)) {
LAB_0012748c:
      if (param_3 != param_2) {
        for (; (long)uVar14 < (long)param_4; uVar14 = uVar14 + 1) {
          param_2[uVar14] = param_3[uVar14];
        }
      }
    }
    else {
      uVar15 = uVar14;
      while ((long)uVar15 < (long)param_4) {
        lVar8 = param_3[uVar15];
        uVar14 = uVar15 + 1;
        param_2[uVar15] = lVar8 + -1;
        uVar15 = uVar14;
        if (lVar8 != 0) goto LAB_0012748c;
      }
    }
    do {
      unaff_x22 = param_4;
      param_4 = unaff_x22 - 1;
    } while (param_2[unaff_x22 - 1] == 0);
LAB_00126f5c:
    if (local_210 == 0) {
      return unaff_x22;
    }
    __gmp_tmp_reentrant_free();
    return unaff_x22;
  }
  lVar8 = 1;
  *param_1 = 1;
  lVar13 = *param_3;
  if (param_2 == (long *)0x0) {
    bVar6 = lVar13 == 1;
  }
  else {
    *param_2 = lVar13 + -1;
    if (lVar13 == 0) {
      do {
        if ((long)param_4 <= lVar8) goto LAB_00126d88;
        lVar13 = param_3[lVar8];
        param_2[lVar8] = lVar13 + -1;
        lVar8 = lVar8 + 1;
      } while (lVar13 == 0);
      if (param_3 != param_2) {
        for (; lVar8 < (long)param_4; lVar8 = lVar8 + 1) {
          param_2[lVar8] = param_3[lVar8];
        }
      }
    }
    else if (param_3 != param_2) {
      for (; lVar8 < (long)param_4; lVar8 = lVar8 + 1) {
        param_2[lVar8] = param_3[lVar8];
      }
    }
LAB_00126d88:
    bVar6 = param_2[param_4 - 1] == 0;
  }
  return param_4 - bVar6;
code_r0x0012727c:
  iVar7 = -1;
LAB_00127080:
  uVar17 = local_208[(long)(iVar18 + -1) + (local_230 - iVar18)] - local_208[local_230];
  local_248 = uVar15 - uVar17;
  uVar16 = uVar17 >> 6;
  lVar19 = ((uVar15 - 1 >> 6) + 1) - (local_248 >> 6);
  if (iVar7 == 0) {
    local_270 = 0;
    local_268 = 0;
    unaff_x22 = uVar16;
  }
  else {
    if (lVar21 != 0) {
      lVar11 = __gmpn_sub_n(plVar4,plVar4,plVar2,lVar21);
      if (lVar11 != 0) {
        do {
          if (lVar13 <= lVar21) break;
          lVar11 = plVar4[lVar21];
          plVar4[lVar21] = lVar11 + -1;
          lVar21 = lVar21 + 1;
        } while (lVar11 == 0);
      }
    }
    do {
      lVar21 = lVar13;
      lVar13 = lVar21 + -1;
    } while (plVar4[lVar21 + -1] == 0);
    unaff_x22 = uVar16 + lVar21;
    if ((uVar17 & 0x3f) == 0) {
      __gmpn_copyd(plVar4 + uVar16,plVar4,lVar21,0);
    }
    else {
      lVar13 = __gmpn_lshift();
      if (lVar13 != 0) {
        plVar4[unaff_x22] = lVar13;
        unaff_x22 = unaff_x22 + 1;
      }
    }
    local_268 = plVar4[uVar16];
    if ((long)uVar16 < lVar19 + -1) {
      local_270 = (plVar4 + uVar16)[1];
    }
  }
  if ((local_248 & 0x3f) == 0) {
    __gmpn_copyi(plVar4,param_3 + (local_248 >> 6),lVar19,0);
  }
  else {
    __gmpn_rshift();
  }
  plVar4[uVar16] = plVar4[uVar16] & (-1L << (uVar17 & 0x3f) ^ 0xffffffffffffffffU) | local_268;
  if ((long)uVar16 < lVar19 + -1) {
    plVar4[uVar16 + 1] = local_270;
  }
  lVar13 = lVar8 + uVar16;
  lVar19 = __gmpn_mul_1(plVar3,plVar3,lVar10,param_5);
  lVar21 = lVar10;
  if (lVar19 != 0) {
    lVar21 = lVar10 + 1;
  }
  plVar3[lVar10] = lVar19;
  if ((uVar17 & 0x3f) == 0) {
    __gmpn_copyd(param_1 + uVar16,param_1,lVar8);
  }
  else {
    uVar15 = __gmpn_lshift(param_1 + uVar16,param_1,lVar8,(uint)uVar17 & 0x3f);
    if (uVar15 != 0) {
      param_1[lVar13] = uVar15;
      lVar13 = lVar13 + 1;
    }
  }
  uVar20 = param_1[uVar16];
  uVar15 = uVar17 - 1 >> 6;
  lVar8 = uVar15 + 1;
  if ((long)unaff_x22 < lVar21) {
    lVar21 = 0;
    do {
      param_1[lVar21] = 0;
      lVar21 = lVar21 + 1;
    } while (lVar8 != lVar21);
  }
  else {
    lVar10 = unaff_x22 - lVar21;
    if (lVar10 <= lVar8) {
      __gmpn_div_q(plVar2,plVar4,unaff_x22,plVar3,lVar21,plVar9);
      if (plVar2[lVar10] != 0) {
        lVar10 = lVar10 + 1;
      }
      if ((lVar10 <= lVar8) &&
         (((lVar8 != lVar10 || ((uVar17 & 0x3f) == 0)) ||
          ((ulong)plVar2[uVar15] >> (uVar17 & 0x3f) == 0)))) {
        __gmpn_copyi(param_1,plVar2,lVar10);
        if (lVar8 != lVar10) {
          lVar21 = 0;
          do {
            param_1[lVar10 + lVar21] = 0;
            lVar21 = lVar21 + 1;
          } while (lVar8 - lVar10 != lVar21);
        }
        goto LAB_00127240;
      }
    }
    puVar12 = param_1;
    for (lVar21 = 1; lVar21 < lVar8; lVar21 = lVar21 + 1) {
      *puVar12 = 0xffffffffffffffff;
      puVar12 = puVar12 + 1;
    }
    *puVar12 = 0xffffffffffffffff >> (-(uint)uVar17 & 0x3f);
  }
LAB_00127240:
  param_1[uVar16] = param_1[uVar16] | uVar20;
  local_230 = local_230 + -1;
  lVar8 = lVar13;
  goto LAB_00126ef4;
}


// 功能：功能未能确认；可见对 __gmpz_prodlimbs、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpz_oddfac_1
// address: 0x1151a4
// body: available
// range: 0x1151a4-0x115793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_oddfac_1(int *param_1,ulong param_2,int param_3)

{
  ulong *puVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 *puVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong *puVar12;
  undefined1 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong auStack_4a0 [128];
  long local_20;
  long local_18;
  undefined4 local_10;
  int local_c;
  ulong *local_8;
  
  if (param_2 < 0x1a) {
    **(undefined8 **)(param_1 + 2) = *(undefined8 *)(__gmp_oddfac_table + param_2 * 8);
    iVar8 = 1;
  }
  else {
    if (0x22 < param_2) {
      uVar25 = 0;
      uVar14 = param_2;
      while( true ) {
        if (uVar14 < 0x12a) break;
        uVar25 = (ulong)((int)uVar25 + 1);
        uVar14 = uVar14 >> 1;
      }
      uVar15 = 0xdbeb61eed19c59;
      lVar16 = 0;
      uVar19 = 1;
      lVar2 = -((uVar14 / 6) * 8 + 0x26 & 0xfffffffffffffff0);
      puVar7 = (undefined1 *)((long)auStack_4a0 + lVar2 + 0x400);
      while( true ) {
        *(undefined8 *)((long)auStack_4a0 + lVar16 * 8 + lVar2 + 0x400) = 0x57e22099c030d941;
        lVar16 = lVar16 + 1;
        uVar17 = 0x23;
        do {
          if (uVar15 < uVar19) {
            *(ulong *)((long)auStack_4a0 + lVar16 * 8 + lVar2 + 0x400) = uVar19;
            lVar16 = lVar16 + 1;
            uVar19 = uVar17;
          }
          else {
            uVar19 = uVar19 * uVar17;
          }
          uVar17 = uVar17 + 2;
        } while (uVar17 <= uVar14);
        uVar17 = uVar14 >> 1;
        uVar15 = uVar15 << 1;
        if (uVar17 < 0x23) break;
        uVar14 = uVar17;
      }
      *(ulong *)((long)auStack_4a0 + lVar16 * 8 + lVar2 + 0x400) = uVar19;
      lVar18 = lVar16 * 8 + lVar2 + -0xa0;
      *(undefined8 *)((long)auStack_4a0 + lVar18 + 0x4a8) =
           *(undefined8 *)(__gmp_odd2fac_table + (uVar17 - 1 >> 1) * 8);
      *(undefined8 *)((long)auStack_4a0 + lVar18 + 0x4b0) =
           *(undefined8 *)(__gmp_oddfac_table + (uVar14 >> 2) * 8);
      __gmpz_prodlimbs(param_1,(long)auStack_4a0 + lVar2 + 0x400,lVar16 + 3);
      if ((int)uVar25 == 0) {
        return;
      }
      uVar14 = (param_2 >> 6) + 4;
      local_20 = 0;
      local_10 = (undefined4)uVar14;
      if (uVar14 < 0xfe1) {
        lVar16 = -(uVar14 * 8 + 0x1e & 0x7ffffffffffffff0);
        puVar7 = (undefined1 *)((long)auStack_4a0 + lVar16 + lVar2 + 0x400);
        local_8 = (ulong *)((long)auStack_4a0 + lVar16 + lVar2 + 0x400);
      }
      else {
        local_8 = (ulong *)__gmp_tmp_reentrant_alloc(&local_20);
      }
      puVar1 = local_8 + ((long)uVar14 >> 1) + 1;
      lVar16 = __gmp_primesieve(puVar1,param_2 - 1);
      uVar14 = 8;
      while (uVar19 = (ulong)((int)uVar14 - 1),
            *(ulong *)(__gmp_limbroots_table + uVar19 * 8) < param_2) {
        uVar14 = uVar19;
      }
      uVar19 = 0;
      if (uVar14 != 0) {
        uVar19 = (lVar16 + 1U) / uVar14;
      }
      uVar14 = (uVar19 + 1) * 8;
      if (uVar14 < 0x7f01) {
        lVar16 = -(uVar14 + 0x1e & 0xfffffffffffffff0);
        puVar12 = (ulong *)(puVar7 + lVar16);
        puVar7 = puVar7 + lVar16;
      }
      else {
        puVar12 = (ulong *)__gmp_tmp_reentrant_alloc(&local_20);
      }
      do {
        uVar3 = (int)uVar25 - 1;
        uVar25 = (ulong)uVar3;
        uVar15 = param_2 >> (uVar25 & 0x3f);
        uVar17 = uVar15 & 0xfffffffffffffffe;
        uVar20 = uVar17 - 1;
        uVar14 = (-(uVar15 & 1) & uVar17) + 1;
        uVar19 = 0;
        if (uVar20 != 0) {
          uVar19 = 0xffffffffffffffff / uVar20;
        }
        uVar10 = uVar14;
        if (uVar19 < uVar14) {
          *puVar12 = uVar14;
          uVar10 = 1;
        }
        uVar14 = (ulong)(uVar19 < uVar14);
        uVar22 = uVar17;
        do {
          uVar22 = uVar22 / 3;
          if ((uVar22 & 1) != 0) {
            uVar10 = uVar10 * 3;
          }
        } while (2 < uVar22);
        uVar21 = 1;
        uVar22 = 0;
        lVar16 = 0;
        uVar20 = (((1L << ((ulong)(uint)(0x3f - (int)LZCOUNT(uVar20) >> 1) & 0x3f)) +
                  (1L << ((ulong)(uint)(0x3e - (int)LZCOUNT(uVar20) >> 1) & 0x3f))) - 5U | 1) / 3;
        do {
          uVar22 = uVar22 + 1;
          if ((uVar21 & puVar1[lVar16]) == 0) {
            uVar24 = uVar22 * 3 + (uVar22 & 1) + 1;
            if (uVar19 < uVar10) {
              puVar12[uVar14] = uVar10;
              uVar14 = uVar14 + 1;
              uVar10 = 1;
            }
            uVar23 = uVar17;
            do {
              uVar4 = 0;
              if (uVar24 != 0) {
                uVar4 = uVar23 / uVar24;
              }
              if ((uVar4 & 1) != 0) {
                uVar10 = uVar10 * uVar24;
              }
              uVar23 = uVar4;
            } while (uVar24 <= uVar4);
          }
          lVar2 = (long)uVar21 >> 0x3f;
          uVar21 = -lVar2 | uVar21 << 1;
          lVar16 = lVar16 + -lVar2;
        } while (uVar22 <= uVar20);
        uVar22 = uVar20 + 1;
        uVar21 = uVar22 >> 6;
        uVar24 = 1L << ((uint)uVar22 & 0x3f);
        lVar16 = uVar20 * 3 + 6;
        do {
          uVar22 = uVar22 + 1;
          if ((uVar24 & puVar1[uVar21]) == 0) {
            uVar20 = (uVar22 & 1) + 1 + lVar16;
            uVar23 = 0;
            if (uVar20 != 0) {
              uVar23 = uVar17 / uVar20;
            }
            if ((uVar23 & 1) != 0) {
              if (uVar19 * 3 < uVar10) {
                puVar12[uVar14] = uVar10;
                uVar14 = uVar14 + 1;
                uVar10 = uVar20;
              }
              else {
                uVar10 = uVar10 * uVar20;
              }
            }
          }
          lVar16 = lVar16 + 3;
          lVar2 = (long)uVar24 >> 0x3f;
          uVar24 = -lVar2 | uVar24 << 1;
          uVar21 = uVar21 + -lVar2;
        } while (uVar22 <= (uVar17 / 3 - 5 | 1) / 3);
        uVar20 = ((uVar15 >> 1) - 5 | 1) / 3;
        uVar15 = uVar20 + 1;
        lVar16 = uVar20 * 3 + 6;
        uVar20 = uVar15 >> 6;
        uVar22 = 1L << ((uint)uVar15 & 0x3f);
        do {
          uVar15 = uVar15 + 1;
          uVar21 = uVar10;
          if ((uVar22 & puVar1[uVar20]) == 0) {
            uVar21 = (uVar15 & 1) + 1 + lVar16;
            if (uVar19 < uVar10) {
              puVar12[uVar14] = uVar10;
              uVar14 = uVar14 + 1;
            }
            else {
              uVar21 = uVar10 * uVar21;
            }
          }
          lVar16 = lVar16 + 3;
          lVar2 = (long)uVar22 >> 0x3f;
          uVar22 = -lVar2 | uVar22 << 1;
          uVar20 = uVar20 + -lVar2;
          uVar10 = uVar21;
        } while (uVar15 <= (uVar17 - 5 | 1) / 3);
        if (uVar14 == 0) {
          *local_8 = uVar21;
          local_c = 1;
        }
        else {
          puVar12[uVar14] = uVar21;
          __gmpz_prodlimbs(&local_10,puVar12,uVar14 + 1);
        }
        local_18 = 0;
        lVar16 = (long)param_1[1];
        if (param_3 - 1U == uVar3) {
          if ((ulong)(lVar16 * 8) < 0x7f01) {
            lVar2 = -(lVar16 * 8 + 0x1eU & 0xfffffffffffffff0);
            puVar13 = puVar7 + lVar2;
            puVar7 = puVar7 + lVar2;
          }
          else {
            puVar13 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_18);
          }
          __gmpn_copyi(puVar13,*(undefined8 *)(param_1 + 2),lVar16);
        }
        else {
          uVar14 = lVar16 * 0x10;
          if (uVar14 < 0x7f01) {
            puVar13 = puVar7 + -(uVar14 + 0x10);
            puVar7 = puVar7 + -(uVar14 + 0x10);
          }
          else {
            puVar13 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_18,uVar14);
          }
          __gmpn_sqr(puVar13,*(undefined8 *)(param_1 + 2),lVar16);
          lVar16 = lVar16 * 2 - (ulong)(*(long *)(puVar13 + (uVar14 - 8)) == 0);
        }
        lVar18 = (long)local_c;
        lVar2 = lVar16 + lVar18;
        if (*param_1 < lVar2) {
          uVar11 = __gmpz_realloc(param_1,lVar2);
        }
        else {
          uVar11 = *(undefined8 *)(param_1 + 2);
        }
        lVar16 = __gmpn_mul(uVar11,puVar13,lVar16,local_8,lVar18);
        if (local_18 != 0) {
          __gmp_tmp_reentrant_free();
        }
        param_1[1] = (int)lVar2 - (uint)(lVar16 == 0);
      } while (uVar3 != 0);
      if (local_20 == 0) {
        return;
      }
      __gmp_tmp_reentrant_free();
      return;
    }
    if (*param_1 < 2) {
      plVar9 = (long *)__gmpz_realloc(param_1,2);
    }
    else {
      plVar9 = *(long **)(param_1 + 2);
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = *(ulong *)(__gmp_odd2fac_table + (param_2 - 1 >> 1) * 8);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = *(ulong *)(__gmp_oddfac_table + (param_2 >> 1) * 8);
    *plVar9 = *(ulong *)(__gmp_odd2fac_table + (param_2 - 1 >> 1) * 8) *
              *(ulong *)(__gmp_oddfac_table + (param_2 >> 1) * 8);
    plVar9[1] = SUB168(auVar5 * auVar6,8);
    iVar8 = 2;
  }
  param_1[1] = iVar8;
  return;
}


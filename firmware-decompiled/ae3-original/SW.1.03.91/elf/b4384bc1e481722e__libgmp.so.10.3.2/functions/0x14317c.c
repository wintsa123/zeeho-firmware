// 功能：功能未能确认；可见对 LZCOUNT、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_powm
// address: 0x14317c
// body: available
// range: 0x14317c-0x1439f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_powm(long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
                ulong *param_6,long param_7,long param_8)

{
  uint uVar1;
  undefined1 *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  long alStack_4a0 [128];
  long local_18;
  long local_10 [2];
  
  plVar3 = alStack_4a0 + 0x80;
  uVar14 = param_5 * 0x40 - LZCOUNT(*(undefined8 *)(param_4 + param_5 * 8 + -8));
  local_18 = 0;
  uVar6 = 1;
  do {
    uVar4 = uVar6;
    uVar6 = uVar4 + 1;
  } while (*(ulong *)("redc_n.c" + (uVar4 + 1) * 8 + 6) < uVar14);
  lVar5 = param_7 * 8;
  if (param_7 < 0x3c) {
    uVar10 = *param_6;
    uVar6 = (ulong)(byte)__gmp_binvert_limb_table[uVar10 >> 1 & 0x7f];
    lVar7 = uVar6 * 2 - uVar6 * uVar6 * uVar10;
    lVar7 = lVar7 * 2 - lVar7 * lVar7 * uVar10;
    local_10[0] = -(lVar7 * 2 - lVar7 * lVar7 * uVar10);
    plVar9 = local_10;
    plVar3 = alStack_4a0 + 0x80;
  }
  else {
    if ((ulong)(param_7 * 8) < 0x7f01) {
      lVar7 = -(param_7 * 8 + 0x1eU & 0xfffffffffffffff0);
      plVar3 = (long *)((long)alStack_4a0 + lVar7 + 0x400);
      plVar9 = (long *)((long)alStack_4a0 + lVar7 + 0x400);
    }
    else {
      plVar9 = (long *)__gmp_tmp_reentrant_alloc(&local_18,param_7 << 3);
    }
    __gmpn_binvert(plVar9,param_6,param_7,param_8);
  }
  uVar1 = (int)uVar4 - 1;
  uVar6 = (param_7 << ((ulong)uVar1 & 0x3f)) * 8;
  if (uVar6 < 0x7f01) {
    puVar2 = (undefined1 *)((long)plVar3 + -(uVar6 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    puVar2 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_18);
  }
  FUN_0014309c(puVar2,param_2,param_3,param_6,param_7);
  __gmpn_sqr(param_8,puVar2,param_7);
  if (param_7 < 0x3c) {
    lVar7 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
    if (lVar7 != 0) {
      __gmpn_sub_n(param_1,param_1,param_6,param_7);
    }
  }
  else {
    __gmpn_redc_n(param_1,param_8,param_6,param_7,plVar9);
  }
  puVar11 = puVar2;
  for (lVar7 = (long)((1 << (ulong)(uVar1 & 0x1f)) + -1); lVar7 != 0; lVar7 = lVar7 + -1) {
    __gmpn_mul_n(param_8,puVar11,param_1,param_7);
    puVar11 = puVar11 + lVar5;
    if (param_7 < 0x3c) {
      lVar8 = __gmpn_redc_1(puVar11,param_8,param_6,param_7,*plVar9);
      if (lVar8 != 0) {
        __gmpn_sub_n(puVar11,puVar11,param_6,param_7);
      }
    }
    else {
      __gmpn_redc_n(puVar11,param_8,param_6,param_7,plVar9);
    }
  }
  uVar10 = FUN_00143034(param_4,uVar14,uVar4 & 0xffffffff);
  uVar6 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
  uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
  uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
  uVar12 = (ulong)(int)uVar4;
  uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
  lVar7 = uVar14 - uVar12;
  if (uVar14 < uVar12) {
    lVar7 = 0;
  }
  uVar14 = uVar6 + lVar7;
  __gmpn_copyi(param_1,puVar2 + ((uVar10 >> (uVar6 & 0x3f)) >> 1) * lVar5,param_7);
  if (param_7 < 0xe) {
    if (param_7 < 6) {
      while (uVar14 != 0) {
        uVar6 = uVar14 - 1;
        if ((*(ulong *)(param_4 + (uVar6 >> 6) * 8) >> ((uint)uVar6 & 0x3f) & 1) == 0) {
          __gmpn_mul_basecase(param_8,param_1,param_7,param_1,param_7);
          lVar7 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
          if (lVar7 != 0) {
            __gmpn_sub_n(param_1,param_1,param_6,param_7);
          }
          uVar14 = uVar6;
        }
        else {
          uVar6 = FUN_00143034(param_4,uVar14,uVar4 & 0xffffffff);
          if (uVar14 < uVar12) {
            lVar7 = 0;
          }
          else {
            lVar7 = uVar14 - uVar12;
            uVar14 = uVar4 & 0xffffffff;
          }
          uVar10 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
          uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
          uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
          iVar13 = (int)uVar14 - (int)uVar10;
          do {
            __gmpn_mul_basecase(param_8,param_1,param_7,param_1,param_7);
            lVar8 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
            if (lVar8 != 0) {
              __gmpn_sub_n(param_1,param_1,param_6,param_7);
            }
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
          __gmpn_mul_basecase(param_8,param_1,param_7,
                              puVar2 + ((uVar6 >> (uVar10 & 0x3f)) >> 1) * lVar5,param_7);
          lVar8 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
          uVar14 = uVar10 + lVar7;
          if (lVar8 != 0) {
            __gmpn_sub_n(param_1,param_1,param_6,param_7);
          }
        }
      }
    }
    else {
      while (uVar14 != 0) {
        uVar6 = uVar14 - 1;
        if ((*(ulong *)(param_4 + (uVar6 >> 6) * 8) >> ((uint)uVar6 & 0x3f) & 1) == 0) {
          __gmpn_sqr_basecase(param_8,param_1,param_7);
          lVar7 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
          if (lVar7 != 0) {
            __gmpn_sub_n(param_1,param_1,param_6,param_7);
          }
          uVar14 = uVar6;
        }
        else {
          uVar6 = FUN_00143034(param_4,uVar14,uVar4 & 0xffffffff);
          if (uVar14 < uVar12) {
            lVar7 = 0;
          }
          else {
            lVar7 = uVar14 - uVar12;
            uVar14 = uVar4 & 0xffffffff;
          }
          uVar10 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
          uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
          uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
          iVar13 = (int)uVar14 - (int)uVar10;
          do {
            __gmpn_sqr_basecase(param_8,param_1,param_7);
            lVar8 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
            if (lVar8 != 0) {
              __gmpn_sub_n(param_1,param_1,param_6,param_7);
            }
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
          __gmpn_mul_basecase(param_8,param_1,param_7,
                              puVar2 + ((uVar6 >> (uVar10 & 0x3f)) >> 1) * lVar5,param_7);
          lVar8 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
          uVar14 = uVar10 + lVar7;
          if (lVar8 != 0) {
            __gmpn_sub_n(param_1,param_1,param_6,param_7);
          }
        }
      }
    }
  }
  else if (param_7 < 0x3c) {
    while (uVar14 != 0) {
      uVar6 = uVar14 - 1;
      if ((*(ulong *)(param_4 + (uVar6 >> 6) * 8) >> ((uint)uVar6 & 0x3f) & 1) == 0) {
        __gmpn_sqr(param_8,param_1,param_7);
        lVar7 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
        if (lVar7 != 0) {
          __gmpn_sub_n(param_1,param_1,param_6,param_7);
        }
        uVar14 = uVar6;
      }
      else {
        uVar6 = FUN_00143034(param_4,uVar14,uVar4 & 0xffffffff);
        if (uVar14 < uVar12) {
          lVar7 = 0;
        }
        else {
          lVar7 = uVar14 - uVar12;
          uVar14 = uVar4 & 0xffffffff;
        }
        uVar10 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
        iVar13 = (int)uVar14 - (int)uVar10;
        do {
          __gmpn_sqr(param_8,param_1,param_7);
          lVar8 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
          if (lVar8 != 0) {
            __gmpn_sub_n(param_1,param_1,param_6,param_7);
          }
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        __gmpn_mul_n(param_8,param_1,puVar2 + ((uVar6 >> (uVar10 & 0x3f)) >> 1) * lVar5,param_7);
        lVar8 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
        uVar14 = uVar10 + lVar7;
        if (lVar8 != 0) {
          __gmpn_sub_n(param_1,param_1,param_6,param_7);
        }
      }
    }
  }
  else {
    while (uVar14 != 0) {
      uVar6 = uVar14 - 1;
      if ((*(ulong *)(param_4 + (uVar6 >> 6) * 8) >> ((uint)uVar6 & 0x3f) & 1) == 0) {
        __gmpn_sqr(param_8,param_1,param_7);
        __gmpn_redc_n(param_1,param_8,param_6,param_7,plVar9);
        uVar14 = uVar6;
      }
      else {
        uVar6 = FUN_00143034(param_4,uVar14,uVar4 & 0xffffffff);
        if (uVar14 < uVar12) {
          lVar7 = 0;
        }
        else {
          lVar7 = uVar14 - uVar12;
          uVar14 = uVar4 & 0xffffffff;
        }
        uVar10 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
        iVar13 = (int)uVar14 - (int)uVar10;
        do {
          __gmpn_sqr(param_8,param_1,param_7);
          __gmpn_redc_n(param_1,param_8,param_6,param_7,plVar9);
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        __gmpn_mul_n(param_8,param_1,puVar2 + ((uVar6 >> (uVar10 & 0x3f)) >> 1) * lVar5,param_7);
        __gmpn_redc_n(param_1,param_8,param_6,param_7,plVar9);
        uVar14 = uVar10 + lVar7;
      }
    }
  }
  __gmpn_copyi(param_8,param_1,param_7);
  if (param_7 != 0) {
    lVar7 = 0;
    do {
      *(undefined8 *)(param_8 + lVar5 + lVar7 * 8) = 0;
      lVar7 = lVar7 + 1;
    } while (lVar7 != param_7);
    if (0x3b < param_7) {
      __gmpn_redc_n(param_1,param_8,param_6,param_7,plVar9);
      goto LAB_00143950;
    }
  }
  lVar5 = __gmpn_redc_1(param_1,param_8,param_6,param_7,*plVar9);
  if (lVar5 != 0) {
    __gmpn_sub_n(param_1,param_1,param_6,param_7);
  }
LAB_00143950:
  lVar5 = param_7;
  do {
    lVar5 = lVar5 + -1;
    if (lVar5 < 0) goto LAB_0014395c;
    uVar6 = *(ulong *)(param_1 + lVar5 * 8);
  } while (uVar6 == param_6[lVar5]);
  if (param_6[lVar5] <= uVar6) {
LAB_0014395c:
    __gmpn_sub_n(param_1,param_1,param_6,param_7);
  }
  if (local_18 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


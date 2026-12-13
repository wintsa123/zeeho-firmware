// 功能：功能未能确认；可见对 __gmpn_hgcd_itch、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_gcdext
// address: 0x12a54c
// body: available
// range: 0x12a54c-0x12af4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_gcdext(undefined8 param_1,long *param_2,long *param_3,long param_4,long param_5,
                  long param_6,long param_7)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long unaff_x21;
  long alStack_520 [128];
  long local_78;
  long local_70;
  long local_68;
  undefined8 local_60;
  long *local_58;
  long *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  long *local_30;
  long *plStack_28;
  long local_20;
  long *plStack_18;
  long *local_10;
  long *plStack_8;
  
  lVar13 = param_7 * 4 + 3;
  lVar5 = (param_5 - param_7) + 1;
  if (lVar5 < lVar13) {
    lVar5 = lVar13;
  }
  local_78 = 0;
  lVar13 = param_7 + 1;
  lVar7 = param_7 >> 1;
  if (0x181 < param_7) {
    lVar4 = param_7 / 3;
    lVar8 = lVar7;
    if (lVar7 < lVar4) {
      lVar8 = lVar4;
    }
    lVar9 = lVar7;
    if (lVar4 < lVar7) {
      lVar9 = lVar4;
    }
    lVar4 = __gmpn_hgcd_itch();
    if (lVar5 < 0xa91) {
      lVar5 = 0xa91;
    }
    lVar8 = param_7 + lVar8 + -1;
    if (lVar8 < lVar4) {
      lVar8 = lVar4;
    }
    unaff_x21 = (((param_7 - lVar9) + 1) / 2 + 1) * 4;
    lVar4 = lVar8 + unaff_x21;
    if (lVar8 + unaff_x21 < lVar5) {
      lVar4 = lVar5;
    }
    lVar5 = lVar4 + lVar13 * 2;
  }
  if ((ulong)(lVar5 * 8) < 0x7f01) {
    plVar6 = (long *)((long)alStack_520 + (0x400 - (lVar5 * 8 + 0x1eU & 0xfffffffffffffff0)));
  }
  else {
    plVar6 = (long *)__gmp_tmp_reentrant_alloc(&local_78);
  }
  if (param_7 < param_5) {
    __gmpn_tdiv_qr(plVar6,param_4,0,param_4,param_5,param_6,param_7);
    lVar5 = param_7;
    do {
      lVar5 = lVar5 + -1;
      if (*(long *)(param_4 + lVar5 * 8) != 0) goto LAB_0012a694;
    } while (lVar5 != 0);
    __gmpn_copyi(param_1,param_6,param_7);
    *param_3 = 0;
    goto LAB_0012ab08;
  }
LAB_0012a694:
  if (param_7 < 0x182) {
    plVar11 = plVar6;
  }
  else {
    if (lVar13 != 0) {
      lVar5 = 0;
      do {
        plVar6[lVar5] = 0;
        lVar5 = lVar5 + 1;
      } while (lVar13 * 2 != lVar5);
    }
    plVar1 = plVar6 + lVar13;
    plVar11 = plVar1 + lVar13;
    plVar2 = plVar11 + unaff_x21;
    local_40 = param_1;
    local_30 = param_2;
    plStack_28 = param_3;
    __gmpn_hgcd_matrix_init(&local_70,param_7 - lVar7,plVar11);
    lVar5 = __gmpn_hgcd(param_4 + lVar7 * 8,param_6 + lVar7 * 8,param_7 - lVar7,&local_70,plVar2);
    if (lVar5 < 1) {
      plVar6[lVar13] = 1;
      local_20 = 1;
      plStack_8 = plVar11 + param_7;
      plStack_18 = plVar6;
      local_10 = plVar1;
      param_7 = __gmpn_gcd_subdiv_step
                          (param_4,param_6,param_7,0,__gmpn_gcdext_hook,&local_40,plVar11);
      if (param_7 == 0) {
LAB_0012a868:
        if (local_78 != 0) {
          __gmp_tmp_reentrant_free();
        }
        return local_38;
      }
      lVar13 = local_20;
    }
    else {
      param_7 = __gmpn_hgcd_matrix_adjust(&local_70,lVar7 + lVar5,param_4,param_6,lVar7,plVar2);
      __gmpn_copyi(plVar6,local_50,local_68);
      __gmpn_copyi(plVar1,local_48,local_68);
      lVar5 = local_68;
      do {
        lVar7 = lVar5 + -1;
        lVar13 = lVar5;
        lVar5 = lVar7;
      } while (plVar6[lVar7] == 0 && plVar1[lVar7] == 0);
    }
    while (0x181 < param_7) {
      lVar5 = param_7 / 3;
      __gmpn_hgcd_matrix_init(&local_70,param_7 - lVar5,plVar11);
      lVar7 = __gmpn_hgcd(param_4 + lVar5 * 8,param_6 + lVar5 * 8,param_7 - lVar5,&local_70,plVar2);
      if (lVar7 < 1) {
        plStack_8 = plVar11 + param_7;
        local_20 = lVar13;
        plStack_18 = plVar6;
        local_10 = plVar1;
        param_7 = __gmpn_gcd_subdiv_step
                            (param_4,param_6,param_7,0,__gmpn_gcdext_hook,&local_40,plVar11);
        if (param_7 == 0) goto LAB_0012a868;
        lVar13 = local_20;
      }
      else {
        param_7 = __gmpn_hgcd_matrix_adjust(&local_70,lVar5 + lVar7,param_4,param_6,lVar5,plVar2);
        __gmpn_copyi(plVar2,plVar6,lVar13);
        if (local_68 < lVar13) {
          __gmpn_mul(plVar2 + lVar13,plVar2,lVar13,local_60,local_68);
          plVar10 = plVar1;
          lVar5 = lVar13;
          plVar12 = local_50;
          lVar7 = local_68;
        }
        else {
          __gmpn_mul(plVar2 + lVar13,local_60,local_68,plVar2,lVar13);
          plVar10 = local_50;
          lVar5 = local_68;
          plVar12 = plVar1;
          lVar7 = lVar13;
        }
        __gmpn_mul(plVar6,plVar10,lVar5,plVar12,lVar7);
        lVar5 = __gmpn_add_n(plVar6,plVar6,plVar2 + lVar13,lVar13 + local_68);
        if (local_68 < lVar13) {
          __gmpn_mul(plVar2 + lVar13,plVar1,lVar13,local_48,local_68);
          plVar10 = plVar2;
          lVar7 = lVar13;
          plVar12 = local_58;
          lVar8 = local_68;
        }
        else {
          __gmpn_mul(plVar2 + lVar13,local_48,local_68,plVar1,lVar13);
          plVar10 = local_58;
          lVar7 = local_68;
          plVar12 = plVar2;
          lVar8 = lVar13;
        }
        __gmpn_mul(plVar1,plVar10,lVar7,plVar12,lVar8);
        lVar8 = __gmpn_add_n(plVar1,plVar1,plVar2 + lVar13,lVar13 + local_68);
        lVar7 = lVar13 + local_68;
        if (lVar5 == 0 && lVar8 == 0) {
          do {
            lVar13 = lVar7;
            lVar7 = lVar13 + -1;
          } while (plVar6[lVar7] == 0 && plVar1[lVar7] == 0);
        }
        else {
          plVar6[lVar7] = lVar5;
          plVar1[lVar7] = lVar8;
          lVar13 = lVar7 + 1;
        }
      }
    }
    lVar5 = param_7;
    do {
      lVar5 = lVar5 + -1;
      if (lVar5 < 0) {
        __gmpn_copyi(param_1,param_4,param_7);
        lVar5 = lVar13;
        goto LAB_0012a7e8;
      }
    } while (*(long *)(param_4 + lVar5 * 8) == *(long *)(param_6 + lVar5 * 8));
    if ((*plVar6 != 0) || (lVar13 != 1)) {
      plVar2 = plVar11 + param_7;
      __gmpn_copyi(plVar2,param_4,param_7);
      plVar10 = plVar2 + param_7;
      __gmpn_copyi(plVar10,param_6,param_7);
      lVar8 = __gmpn_gcdext_lehmer_n
                        (param_1,plVar11,&local_70,plVar2,plVar10,param_7,plVar10 + param_7);
      lVar5 = local_70;
      for (lVar7 = lVar13; (0 < lVar7 && (plVar6[lVar7 + -1] == 0)); lVar7 = lVar7 + -1) {
      }
      if (local_70 == 0) {
        __gmpn_copyi(param_2,plVar6,lVar7);
        *param_3 = -lVar7;
        goto LAB_0012abc0;
      }
      lVar4 = -local_70;
      if (-1 < local_70) {
        lVar4 = local_70;
      }
      plVar10 = plVar2 + param_7 + 1;
      for (lVar9 = param_7; 0 < lVar9; lVar9 = lVar9 + -1) {
        if (*(long *)(param_4 + lVar9 * 8 + -8) != 0) {
          if (lVar4 <= lVar9) {
            __gmpn_mul(plVar10,param_4,lVar9,plVar11,lVar4);
            goto LAB_0012ac78;
          }
          break;
        }
      }
      __gmpn_mul(plVar10,plVar11,lVar4,param_4,lVar9);
LAB_0012ac78:
      lVar4 = lVar4 + lVar9;
      if (0 < lVar5) {
        if ((lVar8 != 0) && (lVar5 = __gmpn_sub_n(plVar10,plVar10,param_1,lVar8), lVar5 != 0)) {
          lVar5 = lVar8;
          do {
            if (lVar4 <= lVar5) break;
            lVar9 = plVar10[lVar5];
            plVar10[lVar5] = lVar9 + -1;
            lVar5 = lVar5 + 1;
          } while (lVar9 == 0);
        }
        do {
          if (lVar4 < 1) goto code_r0x0012acd4;
          if (plVar10[lVar4 + -1] != 0) goto LAB_0012acd8;
          lVar4 = lVar4 + -1;
        } while( true );
      }
      if ((lVar8 != 0) && (lVar5 = __gmpn_add_n(plVar10,plVar10,param_1,lVar8), lVar5 != 0)) {
        lVar5 = lVar8;
        do {
          if (lVar4 <= lVar5) break;
          lVar9 = plVar10[lVar5];
          plVar10[lVar5] = lVar9 + 1;
          lVar5 = lVar5 + 1;
        } while (lVar9 + 1 == 0);
      }
      lVar4 = lVar4 - (ulong)(plVar10[lVar4 + -1] == 0);
      goto LAB_0012acd8;
    }
  }
  param_7 = __gmpn_gcdext_lehmer_n(param_1,param_2,param_3,param_4,param_6,param_7,plVar11);
LAB_0012ab08:
  if (local_78 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return param_7;
  while (plVar6[lVar5] == plVar1[lVar5]) {
LAB_0012a7e8:
    lVar5 = lVar5 + -1;
    if (lVar5 < 0) goto LAB_0012a7f4;
  }
  if ((ulong)plVar6[lVar5] < (ulong)plVar1[lVar5]) {
    for (; (0 < lVar13 && (plVar6[lVar13 + -1] == 0)); lVar13 = lVar13 + -1) {
    }
    __gmpn_copyi(param_2,plVar6,lVar13);
    *param_3 = -lVar13;
  }
  else {
LAB_0012a7f4:
    do {
      lVar5 = lVar13;
      lVar13 = lVar5 + -1;
    } while (plVar1[lVar5 + -1] == 0);
    __gmpn_copyi(param_2,plVar1,lVar5);
    *param_3 = lVar5;
  }
  goto LAB_0012ab08;
code_r0x0012acd4:
  lVar5 = 0;
  if (lVar4 != 0) {
LAB_0012acd8:
    while ((0 < param_7 && (*(long *)(param_6 + param_7 * 8 + -8) == 0))) {
      param_7 = param_7 + -1;
    }
    lVar5 = (lVar4 + 1) - param_7;
    __gmpn_divexact(plVar2,plVar10,lVar4,param_6,param_7);
    lVar5 = lVar5 - (ulong)(plVar2[lVar5 + -1] == 0);
  }
  if (local_70 < 1) {
    bVar3 = true;
    local_70 = -local_70;
  }
  else {
    bVar3 = false;
  }
  for (; (0 < lVar13 && (plVar1[lVar13 + -1] == 0)); lVar13 = lVar13 + -1) {
  }
  if (lVar13 < local_70) {
    plVar10 = plVar11;
    lVar4 = local_70;
    plVar11 = plVar1;
    lVar9 = lVar13;
  }
  else {
    plVar10 = plVar1;
    lVar4 = lVar13;
    lVar9 = local_70;
  }
  __gmpn_mul(param_2,plVar10,lVar4,plVar11,lVar9);
  lVar13 = (lVar13 + local_70) - (ulong)(param_2[lVar13 + local_70 + -1] == 0);
  if (0 < lVar5) {
    if (lVar7 < lVar5) {
      plVar11 = plVar2;
      lVar4 = lVar5;
      lVar9 = lVar7;
    }
    else {
      plVar11 = plVar6;
      lVar4 = lVar7;
      plVar6 = plVar2;
      lVar9 = lVar5;
    }
    __gmpn_mul(plVar1,plVar11,lVar4,plVar6,lVar9);
    lVar5 = (lVar7 + lVar5) - (ulong)(plVar1[lVar7 + lVar5 + -1] == 0);
    if (lVar13 < lVar5) {
      if (lVar13 != 0) {
        lVar4 = __gmpn_add_n(param_2,plVar1,param_2,lVar13);
        lVar7 = lVar13;
        if (lVar4 != 0) {
          do {
            lVar4 = plVar1[lVar7];
            lVar13 = lVar7 + 1;
            param_2[lVar7] = lVar4 + 1;
            if (lVar4 + 1 != 0) goto LAB_0012af10;
            lVar7 = lVar13;
          } while (lVar5 != lVar13);
LAB_0012af2c:
          lVar7 = 1;
          goto LAB_0012adfc;
        }
      }
LAB_0012af10:
      if (plVar1 != param_2) {
        for (; lVar13 < lVar5; lVar13 = lVar13 + 1) {
          param_2[lVar13] = plVar1[lVar13];
        }
      }
      lVar13 = lVar5;
LAB_0012adf8:
      lVar7 = 0;
    }
    else {
      if (lVar5 == 0) goto LAB_0012adf8;
      lVar4 = __gmpn_add_n(param_2,param_2,plVar1,lVar5);
      lVar7 = 0;
      if (lVar4 != 0) {
        do {
          if (lVar13 == lVar5) goto LAB_0012af2c;
          lVar7 = param_2[lVar5];
          param_2[lVar5] = lVar7 + 1;
          lVar5 = lVar5 + 1;
        } while (lVar7 + 1 == 0);
        goto LAB_0012adf8;
      }
    }
LAB_0012adfc:
    param_2[lVar13] = lVar7;
    lVar13 = lVar13 + lVar7;
  }
  if (bVar3) {
    lVar13 = -lVar13;
  }
  *param_3 = lVar13;
LAB_0012abc0:
  if (local_78 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return lVar8;
}


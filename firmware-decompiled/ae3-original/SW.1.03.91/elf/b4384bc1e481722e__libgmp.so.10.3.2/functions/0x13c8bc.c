// 功能：功能未能确认；可见对 __gmpn_sqr、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_sqrmod_bnm1
// address: 0x13c8bc
// body: available
// range: 0x13c8bc-0x13ce57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13c930 to 0x10b3d0 __gmpn_sqr (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_sqrmod_bnm1(ulong *param_1,ulong param_2,ulong *param_3,ulong param_4,ulong *param_5)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  
  if (((param_2 & 1) != 0) || ((long)param_2 < 0xd)) {
    if ((long)param_2 <= (long)param_4) {
      __gmpn_sqr(param_5,param_3,param_2);
      uVar3 = __gmpn_add_n(param_1,param_5,param_5 + param_2,param_2);
      uVar4 = *param_1;
      *param_1 = uVar3 + uVar4;
      if (uVar3 <= uVar3 + uVar4) {
        return;
      }
      do {
        param_1 = param_1 + 1;
        uVar3 = *param_1;
        *param_1 = uVar3 + 1;
      } while (uVar3 + 1 == 0);
      return;
    }
    if ((long)(param_4 * 2) <= (long)param_2) {
      __gmpn_sqr(param_1,param_3,param_4);
      return;
    }
    lVar12 = param_4 * 2 - param_2;
    __gmpn_sqr(param_5,param_3,param_4);
    lVar2 = __gmpn_add_n(param_1,param_5,param_5 + param_2,lVar12);
    if (lVar2 != 0) {
      lVar2 = lVar12;
      do {
        if ((long)param_2 <= lVar2) {
          uVar3 = 1;
          goto LAB_0013c988;
        }
        uVar3 = param_5[lVar2];
        lVar12 = lVar2 + 1;
        param_1[lVar2] = uVar3 + 1;
        lVar2 = lVar12;
      } while (uVar3 + 1 == 0);
    }
    if (param_5 != param_1) {
      for (; lVar12 < (long)param_2; lVar12 = lVar12 + 1) {
        param_1[lVar12] = param_5[lVar12];
      }
    }
    uVar3 = 0;
LAB_0013c988:
    uVar4 = *param_1;
    *param_1 = uVar3 + uVar4;
    if (uVar3 <= uVar3 + uVar4) {
      return;
    }
    do {
      param_1 = param_1 + 1;
      uVar3 = *param_1;
      *param_1 = uVar3 + 1;
    } while (uVar3 + 1 == 0);
    return;
  }
  uVar4 = (long)param_2 >> 1;
  puVar11 = param_5 + uVar4;
  puVar9 = param_3;
  uVar3 = param_4;
  puVar10 = param_5;
  if ((long)uVar4 < (long)param_4) {
    lVar12 = param_4 - uVar4;
    lVar2 = __gmpn_add_n(param_5,param_3,param_3 + uVar4,lVar12);
    if (lVar2 != 0) {
      lVar2 = lVar12;
      do {
        if ((long)uVar4 <= lVar2) {
          uVar3 = 1;
          goto LAB_0013ca94;
        }
        uVar3 = param_3[lVar2];
        lVar12 = lVar2 + 1;
        param_5[lVar2] = uVar3 + 1;
        lVar2 = lVar12;
      } while (uVar3 + 1 == 0);
    }
    if (param_5 != param_3) {
      for (; lVar12 < (long)uVar4; lVar12 = lVar12 + 1) {
        param_5[lVar12] = param_3[lVar12];
      }
    }
    uVar3 = 0;
LAB_0013ca94:
    uVar5 = *param_5;
    *param_5 = uVar3 + uVar5;
    if (uVar3 + uVar5 < uVar3) {
      puVar9 = param_5;
      do {
        puVar9 = puVar9 + 1;
        uVar3 = *puVar9;
        *puVar9 = uVar3 + 1;
      } while (uVar3 + 1 == 0);
    }
    puVar9 = param_5;
    uVar3 = uVar4;
    puVar10 = puVar11;
  }
  __gmpn_sqrmod_bnm1(param_1,uVar4,puVar9,uVar3,puVar10);
  if ((long)uVar4 < (long)param_4) {
    lVar12 = uVar4 + 1;
    lVar2 = param_4 - uVar4;
    puVar9 = param_5 + lVar12 * 2;
    lVar6 = __gmpn_sub_n(puVar9,param_3,param_3 + uVar4,lVar2);
    if (lVar6 != 0) {
      lVar6 = lVar2;
      do {
        if ((long)uVar4 <= lVar6) {
          uVar3 = 1;
          goto LAB_0013cb3c;
        }
        uVar3 = param_3[lVar6];
        lVar2 = lVar6 + 1;
        puVar9[lVar6] = uVar3 - 1;
        lVar6 = lVar2;
      } while (uVar3 == 0);
    }
    if (param_3 != puVar9) {
      for (; lVar2 < (long)uVar4; lVar2 = lVar2 + 1) {
        puVar9[lVar2] = param_3[lVar2];
      }
    }
    uVar3 = 0;
LAB_0013cb3c:
    param_5[uVar4 + lVar12 * 2] = 0;
    uVar5 = param_5[lVar12 * 2];
    param_5[lVar12 * 2] = uVar3 + uVar5;
    if (uVar3 + uVar5 < uVar3) {
      puVar10 = puVar9;
      do {
        puVar10 = puVar10 + 1;
        uVar3 = *puVar10;
        *puVar10 = uVar3 + 1;
      } while (uVar3 + 1 == 0);
    }
    if (0x133 < (long)uVar4) {
      uVar3 = uVar4 + puVar9[uVar4];
      goto LAB_0013cb7c;
    }
LAB_0013ccf0:
    if (puVar9 != param_3) {
      __gmpn_sqr(param_5,puVar9,uVar4 + 1);
      uVar5 = puVar11[uVar4];
      lVar12 = __gmpn_sub_n(param_5,param_5,puVar11,uVar4);
      param_5[uVar4] = 0;
      uVar3 = uVar5 + lVar12 + *param_5;
      *param_5 = uVar3;
      if (uVar3 < uVar5 + lVar12) {
        puVar11 = param_5;
        do {
          puVar11 = puVar11 + 1;
          uVar3 = *puVar11;
          *puVar11 = uVar3 + 1;
        } while (uVar3 + 1 == 0);
      }
      goto LAB_0013cbcc;
    }
  }
  else if (0x133 < (long)uVar4) {
    uVar3 = param_4;
    puVar9 = param_3;
LAB_0013cb7c:
    uVar1 = __gmpn_fft_best_k(uVar4,1);
    for (iVar8 = (1 << (ulong)(uVar1 & 0x1f)) + -1; ((long)iVar8 & uVar4) != 0; iVar8 = iVar8 >> 1)
    {
      uVar1 = uVar1 - 1;
    }
    if (3 < (int)uVar1) {
      uVar3 = __gmpn_mul_fft(param_5,uVar4,puVar9,uVar3,puVar9,uVar3,uVar1);
      param_5[uVar4] = uVar3;
      goto LAB_0013cbcc;
    }
    goto LAB_0013ccf0;
  }
  __gmpn_sqr(param_5,param_3,param_4);
  lVar12 = param_4 * 2 - uVar4;
  if ((lVar12 != 0) && (lVar2 = __gmpn_sub_n(param_5,param_5,puVar11,lVar12), lVar2 != 0)) {
    do {
      if ((long)uVar4 <= lVar12) {
        uVar3 = 1;
        goto LAB_0013cd50;
      }
      uVar3 = param_5[lVar12];
      param_5[lVar12] = uVar3 - 1;
      lVar12 = lVar12 + 1;
    } while (uVar3 == 0);
  }
  uVar3 = 0;
LAB_0013cd50:
  param_5[uVar4] = 0;
  uVar5 = *param_5;
  *param_5 = uVar3 + uVar5;
  if (uVar3 + uVar5 < uVar3) {
    puVar11 = param_5;
    do {
      puVar11 = puVar11 + 1;
      uVar3 = *puVar11;
      *puVar11 = uVar3 + 1;
    } while (uVar3 + 1 == 0);
  }
LAB_0013cbcc:
  lVar12 = __gmpn_add_nc(param_1,param_1,param_5,uVar4,param_5[uVar4]);
  uVar3 = (*param_1 & 1) + lVar12;
  __gmpn_rshift(param_1,param_1,uVar4,1);
  uVar5 = uVar3 >> 1;
  param_1[uVar4 - 1] = param_1[uVar4 - 1] | uVar3 << 0x3f;
  uVar3 = uVar5 + *param_1;
  *param_1 = uVar3;
  if (uVar3 < uVar5) {
    puVar11 = param_1;
    do {
      puVar11 = puVar11 + 1;
      uVar3 = *puVar11;
      *puVar11 = uVar3 + 1;
    } while (uVar3 + 1 == 0);
  }
  lVar12 = param_4 * 2;
  if (lVar12 < (long)param_2) {
    lVar2 = lVar12 - uVar4;
    uVar7 = __gmpn_sub_n(param_1 + uVar4,param_1,param_5,lVar2);
    uVar4 = param_5[uVar4];
    lVar2 = __gmpn_sub_nc(param_5 + lVar2,param_1 + lVar2,param_5 + lVar2,param_2 + param_4 * -2,
                          uVar7);
    uVar3 = *param_1;
    *param_1 = uVar3 - (uVar4 + lVar2);
    if (uVar3 < uVar4 + lVar2) {
      lVar2 = 1;
      do {
        if (lVar12 <= lVar2) {
          return;
        }
        uVar3 = param_1[lVar2];
        param_1[lVar2] = uVar3 - 1;
        lVar2 = lVar2 + 1;
      } while (uVar3 == 0);
    }
  }
  else {
    uVar5 = param_5[uVar4];
    lVar12 = __gmpn_sub_n(param_1 + uVar4,param_1,param_5,uVar4);
    uVar3 = *param_1;
    *param_1 = uVar3 - (uVar5 + lVar12);
    if (uVar3 < uVar5 + lVar12) {
      do {
        param_1 = param_1 + 1;
        uVar3 = *param_1;
        *param_1 = uVar3 - 1;
      } while (uVar3 == 0);
    }
  }
  return;
}


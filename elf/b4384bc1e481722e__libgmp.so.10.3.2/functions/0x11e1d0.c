// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_xor
// address: 0x11e1d0
// body: available
// range: 0x11e1d0-0x11e6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_xor(int *param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  long alStack_470 [128];
  long local_8;
  
  lVar7 = (long)*(int *)(param_2 + 4);
  lVar5 = (long)*(int *)(param_3 + 4);
  local_8 = 0;
  plVar8 = *(long **)(param_1 + 2);
  plVar11 = *(long **)(param_2 + 8);
  plVar9 = *(long **)(param_3 + 8);
  if (lVar7 < 0) {
    if (lVar5 < 0) {
      lVar2 = -lVar7;
      lVar6 = -lVar5;
      uVar12 = (lVar2 - lVar5) * 8;
      if (uVar12 < 0x7f01) {
        plVar8 = (long *)((long)alStack_470 + (0x400 - (uVar12 + 0x1e & 0xfffffffffffffff0)));
      }
      else {
        plVar8 = (long *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      lVar4 = *plVar11;
      *plVar8 = lVar4 + -1;
      plVar10 = plVar8 + -lVar7;
      if (lVar4 == 0) {
        lVar4 = 1;
        do {
          if (lVar2 <= lVar4) goto LAB_0011e3c4;
          lVar3 = plVar11[lVar4];
          plVar8[lVar4] = lVar3 + -1;
          lVar4 = lVar4 + 1;
        } while (lVar3 == 0);
        if (plVar8 != plVar11) {
          for (; lVar4 < lVar2; lVar4 = lVar4 + 1) {
            plVar8[lVar4] = plVar11[lVar4];
          }
        }
      }
      else if (plVar8 != plVar11) {
        for (lVar4 = 1; lVar4 < lVar2; lVar4 = lVar4 + 1) {
          plVar8[lVar4] = plVar11[lVar4];
        }
      }
LAB_0011e3c4:
      lVar4 = *plVar9;
      *plVar10 = lVar4 + -1;
      if (lVar4 == 0) {
        lVar4 = 1;
        do {
          if (-lVar4 == lVar5) goto LAB_0011e43c;
          lVar3 = plVar9[lVar4];
          plVar10[lVar4] = lVar3 + -1;
          lVar4 = lVar4 + 1;
        } while (lVar3 == 0);
        if (plVar9 != plVar10) {
          for (; -lVar4 != lVar5 && lVar4 <= lVar6; lVar4 = lVar4 + 1) {
            plVar10[lVar4] = plVar9[lVar4];
          }
        }
      }
      else if (plVar9 != plVar10) {
        for (lVar4 = 1; -lVar4 != lVar5; lVar4 = lVar4 + 1) {
          plVar10[lVar4] = plVar9[lVar4];
        }
      }
LAB_0011e43c:
      lVar4 = lVar2;
      plVar11 = plVar8;
      if (lVar5 <= lVar7) {
        lVar4 = lVar6;
        plVar11 = plVar10;
        plVar10 = plVar8;
        lVar6 = lVar2;
      }
      if (*param_1 < lVar4) {
        lVar7 = __gmpz_realloc(param_1,lVar4);
      }
      else {
        lVar7 = *(long *)(param_1 + 2);
      }
      __gmpn_copyi(lVar7 + lVar6 * 8,plVar11 + lVar6,lVar4 - lVar6);
      __gmpn_xor_n(lVar7,plVar10,plVar11,lVar6);
      do {
        lVar5 = lVar4 + -1;
        iVar1 = (int)lVar4;
        if (*(long *)(lVar7 + lVar5 * 8) != 0) goto LAB_0011e4c0;
        lVar4 = lVar5;
      } while (lVar5 != 0);
      iVar1 = 0;
      goto LAB_0011e4c0;
    }
    lVar6 = lVar7;
    lVar7 = lVar5;
    plVar10 = plVar11;
    plVar11 = plVar9;
    param_2 = param_3;
  }
  else {
    lVar6 = lVar5;
    plVar10 = plVar9;
    if (-1 < lVar5) {
      if (lVar7 < lVar5) {
        if (*param_1 < *(int *)(param_3 + 4)) {
          __gmpz_realloc(param_1,lVar5);
          plVar8 = *(long **)(param_1 + 2);
          plVar11 = *(long **)(param_2 + 8);
        }
        if (plVar8 != plVar9) {
          __gmpn_copyi(plVar8 + lVar7,plVar9 + lVar7,lVar5 - lVar7);
        }
        if (lVar7 != 0) {
          __gmpn_xor_n(plVar8,plVar11,plVar9,lVar7);
        }
      }
      else {
        if (*param_1 < *(int *)(param_2 + 4)) {
          __gmpz_realloc(param_1,lVar7);
          plVar8 = *(long **)(param_1 + 2);
          plVar9 = *(long **)(param_3 + 8);
        }
        if (plVar8 != plVar11) {
          __gmpn_copyi(plVar8 + lVar5,plVar11 + lVar5,lVar7 - lVar5);
        }
        lVar6 = lVar7;
        if (lVar5 != 0) {
          __gmpn_xor_n(plVar8,plVar11,plVar9,lVar5);
        }
      }
      do {
        lVar6 = lVar6 + -1;
        iVar1 = (int)lVar6 + 1;
        if (lVar6 == -1) {
          iVar1 = 0;
          break;
        }
      } while (plVar8[lVar6] == 0);
      param_1[1] = iVar1;
      return;
    }
  }
  lVar5 = -lVar6;
  uVar12 = lVar6 * -8;
  if (uVar12 < 0x7f01) {
    plVar9 = (long *)((long)alStack_470 + (0x400 - (uVar12 + 0x1e & 0xfffffffffffffff0)));
  }
  else {
    plVar9 = (long *)__gmp_tmp_reentrant_alloc(&local_8,uVar12);
  }
  lVar2 = *plVar10;
  *plVar9 = lVar2 + -1;
  if (lVar2 == 0) {
    lVar2 = 1;
    do {
      if (-lVar2 == lVar6) goto LAB_0011e5ac;
      lVar4 = plVar10[lVar2];
      plVar9[lVar2] = lVar4 + -1;
      lVar2 = lVar2 + 1;
    } while (lVar4 == 0);
    if (plVar10 != plVar9) {
      for (; -lVar2 != lVar6 && lVar2 <= lVar5; lVar2 = lVar2 + 1) {
        plVar9[lVar2] = plVar10[lVar2];
      }
    }
  }
  else if (plVar10 != plVar9) {
    for (lVar2 = 1; -lVar2 != lVar6; lVar2 = lVar2 + 1) {
      plVar9[lVar2] = plVar10[lVar2];
    }
  }
LAB_0011e5ac:
  lVar2 = lVar7;
  if (lVar7 < lVar5) {
    lVar2 = lVar5;
  }
  if ((long)*param_1 < lVar2 + 1) {
    __gmpz_realloc(param_1);
    plVar8 = *(long **)(param_1 + 2);
    plVar11 = *(long **)(param_2 + 8);
  }
  if (lVar5 < lVar7) {
    __gmpn_copyi(plVar8 + -lVar6,plVar11 + -lVar6,lVar6 + lVar7);
    __gmpn_xor_n(plVar8,plVar11,plVar9,lVar5);
    lVar5 = lVar7;
  }
  else {
    __gmpn_copyi(plVar8 + lVar7,plVar9 + lVar7,lVar5 - lVar7);
    if (lVar7 != 0) {
      __gmpn_xor_n(plVar8,plVar11,plVar9,lVar7);
    }
  }
  lVar7 = *plVar8;
  *plVar8 = lVar7 + 1;
  if (lVar7 + 1 == 0) {
    lVar7 = 1;
    do {
      if (lVar5 == lVar7) {
        lVar7 = 1;
        goto LAB_0011e618;
      }
      lVar6 = plVar8[lVar7];
      plVar8[lVar7] = lVar6 + 1;
      lVar7 = lVar7 + 1;
    } while (lVar6 + 1 == 0);
  }
  lVar7 = 0;
LAB_0011e618:
  plVar8[lVar5] = lVar7;
  lVar7 = lVar7 + lVar5;
  do {
    lVar5 = lVar7 + -1;
    iVar1 = (int)lVar7;
    if (plVar8[lVar5] != 0) goto LAB_0011e640;
    lVar7 = lVar5;
  } while (lVar5 != 0);
  iVar1 = 0;
LAB_0011e640:
  iVar1 = -iVar1;
LAB_0011e4c0:
  param_1[1] = iVar1;
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


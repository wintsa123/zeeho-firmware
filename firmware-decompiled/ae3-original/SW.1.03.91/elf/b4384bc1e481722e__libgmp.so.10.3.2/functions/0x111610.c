// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_and
// address: 0x111610
// body: available
// range: 0x111610-0x111a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_and(int *param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long alStack_470 [128];
  long local_8;
  
  lVar5 = (long)*(int *)(param_2 + 4);
  lVar7 = (long)*(int *)(param_3 + 4);
  plVar10 = *(long **)(param_2 + 8);
  plVar8 = *(long **)(param_3 + 8);
  local_8 = 0;
  if (lVar5 < 0) {
    if (lVar7 < 0) {
      plVar9 = plVar8;
      lVar6 = -lVar5;
      lVar3 = -lVar7;
      if (lVar7 <= lVar5) {
        plVar9 = plVar10;
        plVar10 = plVar8;
        lVar6 = -lVar7;
        lVar3 = -lVar5;
      }
      uVar11 = (lVar3 + lVar6) * 8;
      if (uVar11 < 0x7f01) {
        plVar8 = (long *)((long)alStack_470 + (0x400 - (uVar11 + 0x1e & 0xfffffffffffffff0)));
      }
      else {
        plVar8 = (long *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      lVar7 = *plVar9;
      plVar1 = plVar8 + lVar3;
      *plVar8 = lVar7 + -1;
      if (lVar7 == 0) {
        lVar7 = 1;
        do {
          if (lVar3 == lVar7) goto LAB_0011179c;
          lVar5 = plVar9[lVar7];
          plVar8[lVar7] = lVar5 + -1;
          lVar7 = lVar7 + 1;
        } while (lVar5 == 0);
        if (plVar9 != plVar8) {
          for (; lVar7 < lVar3; lVar7 = lVar7 + 1) {
            plVar8[lVar7] = plVar9[lVar7];
          }
        }
      }
      else if (plVar9 != plVar8) {
        for (lVar7 = 1; lVar3 != lVar7; lVar7 = lVar7 + 1) {
          plVar8[lVar7] = plVar9[lVar7];
        }
      }
LAB_0011179c:
      lVar7 = *plVar10;
      *plVar1 = lVar7 + -1;
      if (lVar7 == 0) {
        lVar7 = 1;
        do {
          if (lVar6 == lVar7) goto LAB_00111814;
          lVar5 = plVar10[lVar7];
          plVar1[lVar7] = lVar5 + -1;
          lVar7 = lVar7 + 1;
        } while (lVar5 == 0);
        if (plVar10 != plVar1) {
          for (; lVar7 < lVar6; lVar7 = lVar7 + 1) {
            plVar1[lVar7] = plVar10[lVar7];
          }
        }
      }
      else if (plVar10 != plVar1) {
        for (lVar7 = 1; lVar6 != lVar7; lVar7 = lVar7 + 1) {
          plVar1[lVar7] = plVar10[lVar7];
        }
      }
LAB_00111814:
      if (lVar6 < *param_1) {
        plVar10 = *(long **)(param_1 + 2);
      }
      else {
        plVar10 = (long *)__gmpz_realloc(param_1,lVar6 + 1);
      }
      __gmpn_copyi(plVar10 + lVar3,plVar1 + lVar3,lVar6 - lVar3);
      __gmpn_ior_n(plVar10,plVar8,plVar1,lVar3);
      lVar7 = *plVar10;
      *plVar10 = lVar7 + 1;
      if (lVar7 + 1 == 0) {
        lVar7 = 1;
        do {
          if (lVar6 == lVar7) {
            lVar7 = 1;
            goto LAB_00111868;
          }
          lVar5 = plVar10[lVar7];
          plVar10[lVar7] = lVar5 + 1;
          lVar7 = lVar7 + 1;
        } while (lVar5 + 1 == 0);
      }
      lVar7 = 0;
LAB_00111868:
      plVar10[lVar6] = lVar7;
      param_1[1] = -((int)lVar7 + (int)lVar6);
      goto LAB_00111878;
    }
    lVar6 = lVar7;
    lVar7 = lVar5;
    plVar9 = plVar10;
    plVar10 = plVar8;
  }
  else {
    lVar6 = lVar5;
    plVar9 = plVar8;
    if (-1 < lVar7) {
      if (lVar7 < lVar5) {
        lVar5 = lVar7;
      }
      do {
        lVar7 = lVar5;
        lVar5 = lVar7 + -1;
        if (lVar5 == -1) break;
      } while ((plVar10[lVar5] & plVar8[lVar5]) == 0);
      if (*param_1 < lVar7) {
        uVar2 = __gmpz_realloc(param_1,lVar7);
      }
      else {
        uVar2 = *(undefined8 *)(param_1 + 2);
      }
      param_1[1] = (int)lVar7;
      if (lVar7 == 0) {
        return;
      }
      __gmpn_and_n(uVar2,plVar10,plVar8,lVar7);
      return;
    }
  }
  lVar5 = -lVar7;
  uVar11 = lVar7 * -8;
  if (uVar11 < 0x7f01) {
    plVar8 = (long *)((long)alStack_470 + (0x400 - (uVar11 + 0x1e & 0xfffffffffffffff0)));
  }
  else {
    plVar8 = (long *)__gmp_tmp_reentrant_alloc(&local_8,uVar11);
  }
  lVar3 = *plVar9;
  *plVar8 = lVar3 + -1;
  if (lVar3 == 0) {
    lVar3 = 1;
    do {
      if (-lVar3 == lVar7) goto LAB_00111988;
      lVar4 = plVar9[lVar3];
      plVar8[lVar3] = lVar4 + -1;
      lVar3 = lVar3 + 1;
    } while (lVar4 == 0);
    if (plVar9 != plVar8) {
      for (; -lVar3 != lVar7 && lVar3 <= lVar5; lVar3 = lVar3 + 1) {
        plVar8[lVar3] = plVar9[lVar3];
      }
    }
  }
  else if (plVar9 != plVar8) {
    for (lVar3 = 1; -lVar3 != lVar7; lVar3 = lVar3 + 1) {
      plVar8[lVar3] = plVar9[lVar3];
    }
  }
LAB_00111988:
  if (lVar5 < lVar6) {
    if (*param_1 < lVar6) {
      lVar3 = __gmpz_realloc(param_1,lVar6);
    }
    else {
      lVar3 = *(long *)(param_1 + 2);
    }
    __gmpn_copyi(lVar3 + uVar11,plVar10 + -lVar7,lVar6 + lVar7);
LAB_00111a2c:
    __gmpn_andn_n(lVar3,plVar10,plVar8,lVar5);
  }
  else {
    do {
      lVar5 = lVar6;
      lVar6 = lVar5 + -1;
      if (lVar5 == 0) break;
    } while ((plVar10[lVar6] & (plVar8[lVar6] ^ 0xffffffffffffffffU)) == 0);
    if (*param_1 < lVar5) {
      lVar3 = __gmpz_realloc(param_1,lVar5);
    }
    else {
      lVar3 = *(long *)(param_1 + 2);
    }
    lVar6 = lVar5;
    if (lVar5 != 0) goto LAB_00111a2c;
  }
  param_1[1] = (int)lVar6;
LAB_00111878:
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


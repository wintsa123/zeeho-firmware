// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_ior
// address: 0x117a2c
// body: available
// range: 0x117a2c-0x117eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_ior(int *param_1,long param_2,long param_3)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long alStack_470 [128];
  long local_8;
  
  iVar5 = *(int *)(param_2 + 4);
  iVar9 = *(int *)(param_3 + 4);
  uVar10 = (ulong)iVar5;
  plVar11 = *(long **)(param_1 + 2);
  uVar6 = (ulong)iVar9;
  plVar12 = *(long **)(param_2 + 8);
  plVar7 = *(long **)(param_3 + 8);
  local_8 = 0;
  if ((long)uVar10 < 0) {
    if ((long)uVar6 < 0) {
      if ((long)uVar10 < (long)uVar6) {
        uVar10 = uVar6;
      }
      if (uVar10 * -0x10 < 0x7f01) {
        plVar2 = (long *)((long)alStack_470 + (0x400 - (uVar10 * -0x10 + 0x10)));
      }
      else {
        plVar2 = (long *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      lVar14 = *plVar12;
      *plVar2 = lVar14 + -1;
      plVar13 = plVar2 + -uVar10;
      if (lVar14 == 0) {
        lVar14 = 1;
        do {
          if (-lVar14 == uVar10) goto LAB_00117bf8;
          lVar3 = plVar12[lVar14];
          plVar2[lVar14] = lVar3 + -1;
          lVar14 = lVar14 + 1;
        } while (lVar3 == 0);
        if (plVar2 != plVar12) {
          for (; -lVar14 != uVar10 && lVar14 <= (long)-uVar10; lVar14 = lVar14 + 1) {
            plVar2[lVar14] = plVar12[lVar14];
          }
        }
      }
      else if (plVar2 != plVar12) {
        for (lVar14 = 1; -lVar14 != uVar10; lVar14 = lVar14 + 1) {
          plVar2[lVar14] = plVar12[lVar14];
        }
      }
LAB_00117bf8:
      lVar14 = *plVar7;
      *plVar13 = lVar14 + -1;
      if (lVar14 == 0) {
        lVar14 = 1;
        do {
          if (-lVar14 == uVar10) goto LAB_00117c70;
          lVar3 = plVar7[lVar14];
          plVar13[lVar14] = lVar3 + -1;
          lVar14 = lVar14 + 1;
        } while (lVar3 == 0);
        if (plVar7 != plVar13) {
          for (; -lVar14 != uVar10 && lVar14 <= (long)-uVar10; lVar14 = lVar14 + 1) {
            plVar13[lVar14] = plVar7[lVar14];
          }
        }
      }
      else if (plVar7 != plVar13) {
        for (lVar14 = 1; -lVar14 != uVar10; lVar14 = lVar14 + 1) {
          plVar13[lVar14] = plVar7[lVar14];
        }
      }
LAB_00117c70:
      uVar10 = ~uVar10;
      do {
        uVar6 = uVar10;
        if ((plVar2[uVar10] & plVar13[uVar10]) != 0) break;
        uVar6 = uVar10 - 1;
        bVar1 = uVar10 != 0;
        uVar10 = uVar6;
      } while (bVar1);
      lVar14 = uVar6 + 1;
      if (lVar14 == 0) {
        iVar5 = 1;
        *plVar11 = 1;
      }
      else {
        if (lVar14 < *param_1) {
          plVar12 = *(long **)(param_1 + 2);
        }
        else {
          plVar12 = (long *)__gmpz_realloc(param_1,uVar6 + 2);
        }
        __gmpn_and_n(plVar12,plVar2,plVar13,lVar14);
        plVar12[lVar14] = 0;
        plVar11 = plVar12;
        do {
          lVar3 = *plVar11;
          *plVar11 = lVar3 + 1;
          plVar11 = plVar11 + 1;
        } while (lVar3 + 1 == 0);
        iVar5 = (int)lVar14 + (int)plVar12[lVar14];
      }
      param_1[1] = -iVar5;
      goto LAB_00117cf4;
    }
    uVar8 = uVar10;
    plVar2 = plVar12;
    uVar10 = uVar6;
    plVar12 = plVar7;
    param_2 = param_3;
  }
  else {
    uVar8 = uVar6;
    plVar2 = plVar7;
    if (-1 < (long)uVar6) {
      if ((long)uVar10 < (long)uVar6) {
        if (*param_1 < iVar9) {
          plVar11 = (long *)__gmpz_realloc(param_1,uVar6);
          plVar12 = *(long **)(param_2 + 8);
        }
        if (plVar11 != plVar7) {
          __gmpn_copyi(plVar11 + uVar10,plVar7 + uVar10,uVar6 - uVar10);
        }
        if (uVar10 != 0) {
          __gmpn_ior_n(plVar11,plVar12,plVar7,uVar10);
        }
      }
      else {
        if (*param_1 < iVar5) {
          plVar11 = (long *)__gmpz_realloc(param_1,uVar10);
          plVar7 = *(long **)(param_3 + 8);
        }
        if (plVar11 != plVar12) {
          __gmpn_copyi(plVar11 + uVar6,plVar12 + uVar6,uVar10 - uVar6);
        }
        iVar9 = iVar5;
        if (uVar6 != 0) {
          __gmpn_ior_n(plVar11,plVar12,plVar7,uVar6);
        }
      }
      param_1[1] = iVar9;
      return;
    }
  }
  lVar14 = -uVar8;
  uVar6 = uVar8 * -8;
  if (uVar6 < 0x7f01) {
    plVar7 = (long *)((long)alStack_470 + (0x400 - (uVar6 + 0x1e & 0xfffffffffffffff0)));
  }
  else {
    plVar7 = (long *)__gmp_tmp_reentrant_alloc(&local_8,uVar6);
  }
  lVar3 = *plVar2;
  *plVar7 = lVar3 + -1;
  if (lVar3 == 0) {
    lVar3 = 1;
    do {
      if (-lVar3 == uVar8) goto LAB_00117de8;
      lVar4 = plVar2[lVar3];
      plVar7[lVar3] = lVar4 + -1;
      lVar3 = lVar3 + 1;
    } while (lVar4 == 0);
    if (plVar2 != plVar7) {
      for (; -lVar3 != uVar8 && lVar3 <= lVar14; lVar3 = lVar3 + 1) {
        plVar7[lVar3] = plVar2[lVar3];
      }
    }
  }
  else if (plVar2 != plVar7) {
    for (lVar3 = 1; -lVar3 != uVar8; lVar3 = lVar3 + 1) {
      plVar7[lVar3] = plVar2[lVar3];
    }
  }
LAB_00117de8:
  uVar6 = lVar14 - (ulong)(plVar7[-1 - uVar8] == 0);
  if (*param_1 < lVar14) {
    __gmpz_realloc(param_1,lVar14);
    plVar11 = *(long **)(param_1 + 2);
    plVar12 = *(long **)(param_2 + 8);
  }
  uVar8 = uVar6;
  if ((long)uVar10 < (long)uVar6) {
    __gmpn_copyi(plVar11 + uVar10,plVar7 + uVar10,uVar6 - uVar10);
    if (uVar10 != 0) goto LAB_00117e4c;
LAB_00117e94:
    lVar14 = *plVar11;
    *plVar11 = lVar14 + 1;
    if (lVar14 + 1 == 0) {
      lVar14 = 1;
      do {
        if ((long)uVar6 <= lVar14) {
          plVar11[uVar6] = 1;
          uVar6 = uVar6 + 1;
          break;
        }
        lVar3 = plVar11[lVar14];
        plVar11[lVar14] = lVar3 + 1;
        lVar14 = lVar14 + 1;
      } while (lVar3 + 1 == 0);
    }
  }
  else {
    do {
      uVar6 = uVar8;
      uVar8 = uVar6 - 1;
      if (uVar6 == 0) break;
    } while ((plVar7[uVar8] & (plVar12[uVar8] ^ 0xffffffffffffffffU)) == 0);
    if (uVar6 != 0) {
      uVar10 = uVar6;
LAB_00117e4c:
      __gmpn_andn_n(plVar11,plVar7,plVar12,uVar10);
      goto LAB_00117e94;
    }
    uVar6 = 1;
    *plVar11 = 1;
  }
  param_1[1] = -(int)uVar6;
LAB_00117cf4:
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


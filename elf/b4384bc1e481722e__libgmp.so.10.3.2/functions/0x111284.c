// 功能：功能未能确认；可见对 __gmpz_realloc、__gmpn_mul_1 的调用。
// rea decompile_all
// name: __gmpz_aorsmul_1
// address: 0x111284
// body: available
// range: 0x111284-0x1115ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_aorsmul_1(int *param_1,long param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  
  uVar11 = (ulong)*(int *)(param_2 + 4);
  if (uVar11 == 0 || param_3 == 0) {
    return;
  }
  uVar14 = (ulong)param_1[1];
  uVar7 = -uVar11;
  if (-1 < (long)uVar11) {
    uVar7 = uVar11;
  }
  if (uVar14 == 0) {
    if ((long)uVar7 < (long)*param_1) {
      lVar4 = *(long *)(param_1 + 2);
    }
    else {
      lVar4 = __gmpz_realloc(param_1,uVar7 + 1);
    }
    lVar5 = __gmpn_mul_1(lVar4,*(undefined8 *)(param_2 + 8),uVar7,param_3);
    *(long *)(lVar4 + uVar7 * 8) = lVar5;
    if (lVar5 != 0) {
      uVar7 = uVar7 + 1;
    }
    iVar12 = -(int)uVar7;
    if (-1 < (long)(uVar11 ^ param_4)) {
      iVar12 = (int)uVar7;
    }
    param_1[1] = iVar12;
    return;
  }
  uVar3 = -uVar14;
  if (-1 < (long)uVar14) {
    uVar3 = uVar14;
  }
  uVar8 = uVar7;
  if ((long)uVar7 < (long)uVar3) {
    uVar8 = uVar3;
  }
  if ((long)uVar8 < (long)*param_1) {
    plVar6 = *(long **)(param_1 + 2);
  }
  else {
    plVar6 = (long *)__gmpz_realloc(param_1,uVar8 + 1);
  }
  lVar4 = *(long *)(param_2 + 8);
  uVar10 = uVar7;
  if ((long)uVar3 < (long)uVar7) {
    uVar10 = uVar3;
  }
  if (-1 < (long)(uVar11 ^ param_4 ^ uVar14)) {
    uVar11 = __gmpn_addmul_1(plVar6,lVar4,uVar10,param_3);
    lVar5 = uVar7 - uVar3;
    puVar1 = (ulong *)(plVar6 + uVar10);
    if (lVar5 != 0) {
      if (lVar5 < 1) {
        lVar5 = -lVar5;
        lVar4 = 0;
      }
      else {
        lVar4 = __gmpn_mul_1(puVar1,lVar4 + uVar10 * 8,lVar5,param_3);
      }
      uVar7 = *puVar1;
      *puVar1 = uVar11 + uVar7;
      if (uVar11 + uVar7 < uVar11) {
        lVar13 = 1;
        do {
          if (lVar5 == lVar13) {
            lVar13 = 1;
            goto LAB_001113d0;
          }
          uVar11 = puVar1[lVar13];
          puVar1[lVar13] = uVar11 + 1;
          lVar13 = lVar13 + 1;
        } while (uVar11 + 1 == 0);
      }
      lVar13 = 0;
LAB_001113d0:
      uVar11 = lVar4 + lVar13;
    }
    puVar1[lVar5] = uVar11;
    if (uVar11 != 0) {
      uVar8 = uVar8 + 1;
    }
    iVar12 = (int)uVar8;
    goto LAB_001113e0;
  }
  uVar11 = __gmpn_submul_1(plVar6,lVar4,uVar10,param_3);
  if (uVar7 == uVar3 || (long)uVar7 < (long)uVar3) {
    if (uVar7 == uVar3) {
      if (uVar11 != 0) {
LAB_00111498:
        plVar6[uVar8] = uVar11 - 1;
        __gmpn_com(plVar6,plVar6,uVar8);
        uVar8 = uVar8 + 1;
        plVar9 = plVar6;
        do {
          lVar4 = *plVar9;
          *plVar9 = lVar4 + 1;
          plVar9 = plVar9 + 1;
        } while (lVar4 + 1 == 0);
        goto LAB_001114c8;
      }
    }
    else {
      uVar10 = plVar6[uVar7];
      plVar6[uVar7] = uVar10 - uVar11;
      if (uVar10 < uVar11) {
        lVar4 = 1;
        do {
          if ((long)(uVar3 - uVar7) <= lVar4) {
            uVar11 = 1;
            goto LAB_00111498;
          }
          lVar5 = plVar6[uVar7 + lVar4];
          plVar6[uVar7 + lVar4] = lVar5 + -1;
          lVar4 = lVar4 + 1;
        } while (lVar5 == 0);
      }
    }
  }
  else {
    __gmpn_com(plVar6,plVar6,uVar3);
    lVar5 = *plVar6;
    *plVar6 = lVar5 + 1;
    if (lVar5 + 1 == 0) {
      lVar5 = 1;
      do {
        if ((long)uVar3 <= lVar5) {
          lVar5 = 1;
          goto LAB_00111508;
        }
        lVar13 = plVar6[lVar5];
        plVar6[lVar5] = lVar13 + 1;
        lVar5 = lVar5 + 1;
      } while (lVar13 + 1 == 0);
    }
    lVar5 = 0;
LAB_00111508:
    uVar11 = (uVar11 - 1) + lVar5;
    plVar9 = plVar6 + uVar3;
    uVar10 = uVar11;
    if (uVar11 == 0xffffffffffffffff) {
      uVar10 = 0;
    }
    lVar4 = __gmpn_mul_1(plVar9,lVar4 + uVar3 * 8,uVar7 - uVar3,param_3);
    lVar5 = plVar6[uVar3];
    plVar6[uVar3] = uVar10 + lVar5;
    if (uVar10 + lVar5 < uVar10) {
      lVar5 = 1;
      do {
        if ((long)(uVar7 - uVar3) <= lVar5) {
          lVar5 = 1;
          goto LAB_00111558;
        }
        lVar13 = plVar9[lVar5];
        plVar9[lVar5] = lVar13 + 1;
        lVar5 = lVar5 + 1;
      } while (lVar13 + 1 == 0);
    }
    lVar5 = 0;
LAB_00111558:
    plVar6[uVar8] = lVar4 + lVar5;
    if (lVar4 + lVar5 != 0) {
      uVar8 = uVar8 + 1;
    }
    if (uVar11 == 0xffffffffffffffff) {
      do {
        lVar4 = *plVar9;
        *plVar9 = lVar4 + -1;
        plVar9 = plVar9 + 1;
      } while (lVar4 == 0);
    }
LAB_001114c8:
    uVar14 = -uVar14;
  }
  do {
    uVar8 = uVar8 - 1;
    iVar12 = (int)uVar8 + 1;
    if (uVar8 == 0xffffffffffffffff) {
      iVar12 = 0;
      break;
    }
  } while (plVar6[uVar8] == 0);
LAB_001113e0:
  iVar2 = -iVar12;
  if (-1 < (long)uVar14) {
    iVar2 = iVar12;
  }
  param_1[1] = iVar2;
  return;
}


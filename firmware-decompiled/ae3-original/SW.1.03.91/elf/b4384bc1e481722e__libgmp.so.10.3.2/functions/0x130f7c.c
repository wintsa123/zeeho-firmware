// 功能：功能未能确认；可见对 __gmpn_add_n、__gmpn_sub_n 的调用。
// rea decompile_all
// name: __gmpn_toom32_mul
// address: 0x130f7c
// body: available
// range: 0x130f7c-0x131717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom32_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
                      )

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long local_40;
  long local_30;
  
  if (param_3 * 2 < param_5 * 3) {
    uVar12 = param_5 + -1 >> 1;
  }
  else {
    uVar12 = (param_3 - 1U) / 3;
  }
  lVar9 = uVar12 + 1;
  param_5 = param_5 - lVar9;
  lVar19 = lVar9 * 0x10;
  lVar15 = lVar9 * -8;
  lVar6 = param_2 + lVar19;
  param_3 = param_3 + lVar9 * -2;
  if (param_3 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = __gmpn_add_n(param_1,param_2,lVar6,param_3);
    if (lVar2 == 0) {
      lVar2 = param_3;
    }
    else {
      lVar7 = param_3;
      do {
        if (lVar9 <= lVar7) {
          lVar2 = 1;
          goto LAB_0013146c;
        }
        lVar3 = *(long *)(param_2 + lVar7 * 8) + 1;
        *(long *)(param_1 + lVar7 * 8) = lVar3;
        lVar2 = lVar7 + 1;
        lVar7 = lVar7 + 1;
      } while (lVar3 == 0);
    }
  }
  if (param_2 != param_1) {
    for (; lVar2 < lVar9; lVar2 = lVar2 + 1) {
      *(undefined8 *)(param_1 + lVar2 * 8) = *(undefined8 *)(param_2 + lVar2 * 8);
    }
  }
  lVar2 = lVar9;
  do {
    lVar2 = lVar2 + -1;
    if (lVar2 < 0) goto LAB_00131054;
    uVar11 = *(ulong *)(param_1 + lVar2 * 8);
    uVar12 = *(ulong *)(lVar6 + lVar15 + lVar2 * 8);
  } while (uVar11 == uVar12);
  if (uVar11 < uVar12) {
    __gmpn_sub_n(param_1 + lVar19,lVar6 + lVar15,param_1,lVar9);
    lVar2 = 0;
    local_40 = 0;
    bVar1 = true;
  }
  else {
LAB_00131054:
    lVar2 = 0;
LAB_0013146c:
    local_40 = __gmpn_sub_n(param_1 + lVar19,param_1,lVar6 + lVar15,lVar9);
    bVar1 = false;
    local_40 = lVar2 - local_40;
  }
  lVar17 = lVar9 * 8;
  lVar3 = __gmpn_add_n(param_1,param_1,lVar6 + lVar15,lVar9);
  lVar15 = param_4 + lVar17;
  lVar7 = param_1 + lVar17;
  if (lVar9 == param_5) {
    lVar4 = __gmpn_add_n(lVar7,param_4,lVar15,lVar9);
    lVar8 = lVar9;
    do {
      lVar8 = lVar8 + -1;
      if (lVar8 < 0) goto LAB_00131120;
      uVar11 = *(ulong *)(param_4 + lVar8 * 8);
      uVar12 = *(ulong *)(lVar15 + lVar8 * 8);
    } while (uVar11 == uVar12);
    if (uVar12 <= uVar11) {
LAB_00131120:
      __gmpn_sub_n(lVar7 + lVar19,param_4,lVar15,lVar9);
      goto LAB_00131134;
    }
    __gmpn_sub_n(lVar7 + lVar19,lVar15,param_4,lVar9);
  }
  else {
    if (param_5 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = __gmpn_add_n(lVar7,param_4,lVar15,param_5);
      if (lVar4 == 0) {
        lVar4 = param_5;
      }
      else {
        lVar8 = param_5;
        do {
          if (lVar9 <= lVar8) {
            lVar4 = 1;
            goto LAB_00131518;
          }
          lVar14 = *(long *)(param_4 + lVar8 * 8) + 1;
          *(long *)(lVar7 + lVar8 * 8) = lVar14;
          lVar4 = lVar8 + 1;
          lVar8 = lVar8 + 1;
        } while (lVar14 == 0);
      }
    }
    if (param_4 != lVar7) {
      for (; lVar4 < lVar9; lVar4 = lVar4 + 1) {
        *(undefined8 *)(lVar7 + lVar4 * 8) = *(undefined8 *)(param_4 + lVar4 * 8);
      }
    }
    lVar4 = 0;
LAB_00131518:
    lVar8 = lVar9 - param_5;
    do {
      lVar8 = lVar8 + -1;
      if (*(long *)(param_4 + param_5 * 8 + lVar8 * 8) != 0) goto LAB_00131544;
    } while (lVar8 != 0);
    lVar8 = param_5;
    do {
      lVar8 = lVar8 + -1;
      if (lVar8 < 0) goto LAB_00131544;
      uVar11 = *(ulong *)(param_4 + lVar8 * 8);
      uVar12 = *(ulong *)(lVar15 + lVar8 * 8);
    } while (uVar11 == uVar12);
    if (uVar12 <= uVar11) {
LAB_00131544:
      lVar19 = lVar7 + lVar19;
      if (param_5 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = __gmpn_sub_n(lVar19,param_4,lVar15,param_5);
        lVar14 = param_5;
        if (lVar8 == 0) {
          lVar8 = param_5;
        }
        else {
          do {
            if (lVar9 <= lVar14) goto LAB_00131134;
            lVar13 = *(long *)(param_4 + lVar14 * 8);
            *(long *)(lVar19 + lVar14 * 8) = lVar13 + -1;
            lVar8 = lVar14 + 1;
            lVar14 = lVar14 + 1;
          } while (lVar13 == 0);
        }
      }
      if (lVar19 != param_4) {
        for (; lVar8 < lVar9; lVar8 = lVar8 + 1) {
          *(undefined8 *)(lVar19 + lVar8 * 8) = *(undefined8 *)(param_4 + lVar8 * 8);
        }
      }
      goto LAB_00131134;
    }
    __gmpn_sub_n(lVar7 + lVar19,lVar15,param_4,param_5);
    lVar19 = 0;
    do {
      *(undefined8 *)(param_1 + (lVar9 * 3 + param_5) * 8 + lVar19 * 8) = 0;
      lVar19 = lVar19 + 1;
    } while (lVar9 - param_5 != lVar19);
  }
  bVar1 = (bool)(bVar1 ^ 1);
LAB_00131134:
  __gmpn_mul_n(param_6,param_1,lVar7,lVar9);
  plVar16 = (long *)(param_6 + lVar17);
  if (lVar3 + lVar2 == 1) {
    lVar19 = __gmpn_add_n(plVar16,plVar16,lVar7,lVar9);
    lVar19 = lVar19 + lVar4;
  }
  else if (lVar3 + lVar2 == 2) {
    lVar19 = __gmpn_addmul_1(plVar16,lVar7,lVar9,2);
    lVar19 = lVar19 + lVar4 * 2;
  }
  else {
    lVar19 = 0;
  }
  if (lVar4 != 0) {
    lVar2 = __gmpn_add_n(plVar16,plVar16,param_1,lVar9);
    lVar19 = lVar19 + lVar2;
  }
  lVar2 = lVar7 + lVar17;
  plVar16[lVar9] = lVar19;
  lVar19 = lVar2 + lVar17;
  __gmpn_mul_n(param_1,lVar2,lVar19,lVar9);
  if (local_40 != 0) {
    local_40 = __gmpn_add_n(lVar7,lVar7,lVar2 + lVar17,lVar9);
  }
  *(long *)(lVar7 + lVar17) = local_40;
  lVar3 = lVar9 * 2 + 1;
  if (bVar1) {
    __gmpn_sub_n(param_6);
  }
  else {
    __gmpn_add_n(param_6,param_6,param_1,lVar3);
  }
  __gmpn_rshift(param_6,param_6,lVar3,1);
  lVar3 = *(long *)(lVar7 + lVar17);
  lVar4 = __gmpn_add_n(lVar2,param_6,plVar16,lVar9);
  uVar12 = plVar16[lVar9] + *(long *)(param_6 + lVar17) + lVar4;
  *(ulong *)(param_6 + lVar17) = uVar12;
  if (uVar12 < (ulong)(lVar4 + plVar16[lVar9])) {
    plVar10 = plVar16;
    do {
      plVar10 = plVar10 + 1;
      lVar4 = *plVar10;
      *plVar10 = lVar4 + 1;
    } while (lVar4 + 1 == 0);
  }
  if (bVar1) {
    uVar5 = __gmpn_add_n(param_6);
    lVar4 = __gmpn_add_nc(lVar2,lVar2,lVar7,lVar9,uVar5);
    uVar12 = lVar3 + lVar4;
    uVar11 = uVar12 + *(long *)(param_6 + lVar17);
    *(ulong *)(param_6 + lVar17) = uVar11;
    if (uVar11 < uVar12) {
      plVar10 = plVar16;
      do {
        plVar10 = plVar10 + 1;
        lVar3 = *plVar10;
        *plVar10 = lVar3 + 1;
      } while (lVar3 + 1 == 0);
    }
  }
  else {
    uVar5 = __gmpn_sub_n(param_6,param_6,param_1,lVar9);
    lVar4 = __gmpn_sub_nc(lVar2,lVar2,lVar7,lVar9,uVar5);
    uVar12 = lVar3 + lVar4;
    uVar11 = *(ulong *)(param_6 + lVar17);
    *(ulong *)(param_6 + lVar17) = uVar11 - uVar12;
    if (uVar11 < uVar12) {
      plVar10 = plVar16;
      do {
        plVar10 = plVar10 + 1;
        lVar3 = *plVar10;
        *plVar10 = lVar3 + -1;
      } while (lVar3 == 0);
    }
  }
  __gmpn_mul_n(param_1,param_2,param_4,lVar9);
  if (param_5 < param_3) {
    lVar3 = lVar6;
    lVar4 = param_3;
    lVar6 = lVar15;
    lVar15 = param_5;
  }
  else {
    lVar3 = lVar15;
    lVar4 = param_5;
    lVar15 = param_3;
  }
  __gmpn_mul(lVar19,lVar3,lVar4,lVar6,lVar15);
  lVar6 = __gmpn_sub_n(lVar7,lVar7,lVar19,lVar9);
  lVar3 = plVar16[lVar9];
  uVar5 = __gmpn_sub_nc(lVar2,lVar2,param_1,lVar9,lVar6);
  lVar15 = __gmpn_sub_nc(lVar19,plVar16,lVar7,lVar9,uVar5);
  if ((lVar9 != 0) && (lVar4 = __gmpn_add_n(lVar7,lVar7,param_6,lVar9), lVar4 != 0)) {
    local_30 = lVar9;
    do {
      if (lVar9 * 3 <= local_30) {
        lVar7 = 1;
        goto LAB_001313b0;
      }
      lVar4 = *(long *)(lVar7 + local_30 * 8) + 1;
      *(long *)(lVar7 + local_30 * 8) = lVar4;
      local_30 = local_30 + 1;
    } while (lVar4 == 0);
  }
  lVar7 = 0;
LAB_001313b0:
  if (lVar9 < param_3 + param_5) {
    lVar4 = (param_3 + param_5) - lVar9;
    plVar16 = (long *)(lVar19 + lVar17);
    if ((lVar4 != 0) && (lVar8 = __gmpn_sub_n(lVar2,lVar2,plVar16,lVar4), lVar8 != 0)) {
      do {
        if (lVar9 * 2 <= lVar4) {
          lVar9 = 1;
          goto LAB_00131414;
        }
        lVar8 = *(long *)(lVar2 + lVar4 * 8);
        *(long *)(lVar2 + lVar4 * 8) = lVar8 + -1;
        lVar4 = lVar4 + 1;
      } while (lVar8 == 0);
    }
    lVar9 = 0;
LAB_00131414:
    uVar18 = ((lVar7 - lVar15) + lVar6 + lVar3) - lVar9;
    uVar11 = *(ulong *)(lVar19 + lVar17);
    uVar12 = uVar18 + uVar11;
    if ((long)uVar18 < 0) {
      *(ulong *)(lVar19 + lVar17) = uVar12;
      if (uVar11 <= -uVar18 && -uVar11 != uVar18) {
        do {
          plVar16 = plVar16 + 1;
          lVar9 = *plVar16;
          *plVar16 = lVar9 + -1;
        } while (lVar9 == 0);
      }
    }
    else {
      *(ulong *)(lVar19 + lVar17) = uVar12;
      if (uVar12 < uVar18) {
        do {
          plVar16 = plVar16 + 1;
          lVar9 = *plVar16;
          *plVar16 = lVar9 + 1;
        } while (lVar9 + 1 == 0);
      }
    }
  }
  return;
}


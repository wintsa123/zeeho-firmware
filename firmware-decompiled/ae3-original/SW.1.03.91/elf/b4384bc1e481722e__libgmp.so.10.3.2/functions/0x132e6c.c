// 功能：功能未能确认；可见对 __gmpn_add_n、__gmpn_sub_n 的调用。
// rea decompile_all
// name: __gmpn_toom33_mul
// address: 0x132e6c
// body: available
// range: 0x132e6c-0x13349b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13343c to 0x10b4e0 __gmpn_toom_interpolate_5pts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom33_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
                      )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  ulong uVar24;
  undefined8 uVar25;
  uint local_3c;
  
  uVar9 = (param_3 + 2U) / 3;
  lVar1 = uVar9 + 1;
  uVar24 = param_5 + uVar9 * -2;
  uVar8 = param_3 + uVar9 * -2;
  lVar17 = lVar1 * 0x20;
  lVar3 = param_6 + lVar17;
  lVar4 = param_6 + lVar1 * 0x10;
  lVar5 = param_1 + lVar1 * 8;
  lVar18 = param_6 + lVar1 * 0x18;
  lVar6 = param_1 + lVar1 * 0x10;
  lVar19 = lVar1 * 0x10 + -0x10;
  lVar7 = param_2 + lVar19;
  if (uVar8 == 0) {
    uVar13 = 0;
  }
  else {
    lVar10 = __gmpn_add_n(param_6,param_2,lVar7,uVar8);
    if (lVar10 == 0) {
      uVar13 = uVar8;
    }
    else {
      uVar14 = uVar8;
      do {
        if ((long)uVar9 <= (long)uVar14) {
          lVar10 = 1;
          goto LAB_00132f50;
        }
        lVar10 = *(long *)(param_2 + uVar14 * 8) + 1;
        *(long *)(param_6 + uVar14 * 8) = lVar10;
        uVar13 = uVar14 + 1;
        uVar14 = uVar14 + 1;
      } while (lVar10 == 0);
    }
  }
  if (param_2 != param_6) {
    for (; (long)uVar13 < (long)uVar9; uVar13 = uVar13 + 1) {
      *(undefined8 *)(param_6 + uVar13 * 8) = *(undefined8 *)(param_2 + uVar13 * 8);
    }
  }
  lVar10 = 0;
LAB_00132f50:
  lVar23 = lVar1 * 8 + -8;
  lVar12 = param_2 + lVar23;
  lVar11 = __gmpn_add_n(lVar3,param_6,lVar12,uVar9);
  *(long *)(lVar3 + lVar23) = lVar11 + lVar10;
  if (lVar10 == 0) {
    uVar13 = uVar9;
    do {
      uVar14 = uVar13 - 1;
      if (uVar13 == 0) goto LAB_00132f88;
      uVar16 = *(ulong *)(param_6 + uVar14 * 8);
      uVar15 = *(ulong *)(lVar12 + uVar14 * 8);
      uVar13 = uVar14;
    } while (uVar16 == uVar15);
    if (uVar15 <= uVar16) goto LAB_00132f88;
    __gmpn_sub_n(lVar4,lVar12,param_6,uVar9);
    *(undefined8 *)(lVar4 + lVar23) = 0;
    local_3c = 1;
  }
  else {
LAB_00132f88:
    lVar12 = __gmpn_sub_n(lVar4,param_6,lVar12,uVar9);
    local_3c = 0;
    *(long *)(lVar4 + lVar23) = lVar10 - lVar12;
  }
  uVar13 = __gmpn_add_n(lVar5,lVar7,lVar3,uVar8);
  if (uVar9 != uVar8) {
    lVar11 = uVar8 * 8;
    lVar10 = lVar5 + lVar11;
    lVar20 = uVar9 - uVar8;
    lVar12 = lVar3 + lVar11;
    uVar14 = uVar13 + *(long *)(lVar3 + lVar11);
    *(ulong *)(lVar5 + lVar11) = uVar14;
    if (uVar14 < uVar13) {
      lVar11 = 1;
      do {
        if (lVar20 <= lVar11) {
          uVar13 = 1;
          goto LAB_001330a8;
        }
        lVar21 = *(long *)(lVar12 + lVar11 * 8) + 1;
        *(long *)(lVar10 + lVar11 * 8) = lVar21;
        lVar11 = lVar11 + 1;
      } while (lVar21 == 0);
      if (lVar10 != lVar12) {
        for (; lVar11 < lVar20; lVar11 = lVar11 + 1) {
          *(undefined8 *)(lVar10 + lVar11 * 8) = *(undefined8 *)(lVar12 + lVar11 * 8);
        }
      }
    }
    else if (lVar10 != lVar12) {
      for (lVar11 = 1; lVar11 < lVar20; lVar11 = lVar11 + 1) {
        *(undefined8 *)(lVar10 + lVar11 * 8) = *(undefined8 *)(lVar12 + lVar11 * 8);
      }
    }
    uVar13 = 0;
  }
LAB_001330a8:
  lVar11 = *(long *)(lVar3 + lVar23);
  lVar10 = __gmpn_lshift(lVar5,lVar5,uVar9,1);
  lVar12 = __gmpn_sub_n(lVar5,lVar5,param_2,uVar9);
  *(ulong *)(lVar5 + lVar23) = (lVar10 - lVar12) + (uVar13 + lVar11) * 2;
  lVar10 = param_4 + lVar19;
  if (uVar24 == 0) {
    uVar13 = 0;
  }
  else {
    lVar12 = __gmpn_add_n(param_6,param_4,lVar10,uVar24);
    if (lVar12 == 0) {
      uVar13 = uVar24;
    }
    else {
      uVar14 = uVar24;
      do {
        if ((long)uVar9 <= (long)uVar14) {
          lVar12 = 1;
          goto LAB_00133158;
        }
        lVar12 = *(long *)(param_4 + uVar14 * 8) + 1;
        *(long *)(param_6 + uVar14 * 8) = lVar12;
        uVar13 = uVar14 + 1;
        uVar14 = uVar14 + 1;
      } while (lVar12 == 0);
    }
  }
  if (param_4 != param_6) {
    for (; (long)uVar13 < (long)uVar9; uVar13 = uVar13 + 1) {
      *(undefined8 *)(param_6 + uVar13 * 8) = *(undefined8 *)(param_4 + uVar13 * 8);
    }
  }
  lVar12 = 0;
LAB_00133158:
  lVar11 = param_4 + lVar23;
  lVar20 = __gmpn_add_n(param_1,param_6,lVar11,uVar9);
  *(long *)(param_1 + lVar23) = lVar20 + lVar12;
  if (lVar12 == 0) {
    uVar13 = uVar9;
    do {
      uVar14 = uVar13 - 1;
      if (uVar13 == 0) goto LAB_0013318c;
      uVar16 = *(ulong *)(param_6 + uVar14 * 8);
      uVar15 = *(ulong *)(lVar11 + uVar14 * 8);
      uVar13 = uVar14;
    } while (uVar16 == uVar15);
    if (uVar16 < uVar15) {
      __gmpn_sub_n(lVar18,lVar11,param_6,uVar9);
      *(undefined8 *)(lVar18 + lVar23) = 0;
      local_3c = local_3c ^ 1;
      goto LAB_00133274;
    }
  }
LAB_0013318c:
  lVar11 = __gmpn_sub_n(lVar18,param_6,lVar11,uVar9);
  *(long *)(lVar18 + lVar23) = lVar12 - lVar11;
LAB_00133274:
  uVar13 = __gmpn_add_n(lVar6,param_1,lVar10,uVar24);
  if (uVar24 != uVar9) {
    lVar20 = uVar24 * 8;
    lVar12 = param_1 + lVar20;
    lVar21 = uVar9 - uVar24;
    lVar11 = lVar6 + lVar20;
    uVar14 = uVar13 + *(long *)(param_1 + lVar20);
    *(ulong *)(lVar6 + lVar20) = uVar14;
    if (uVar14 < uVar13) {
      lVar20 = 1;
      do {
        if (lVar21 <= lVar20) {
          uVar13 = 1;
          goto LAB_001332ec;
        }
        lVar2 = *(long *)(lVar12 + lVar20 * 8) + 1;
        *(long *)(lVar11 + lVar20 * 8) = lVar2;
        lVar20 = lVar20 + 1;
      } while (lVar2 == 0);
      if (lVar11 != lVar12) {
        for (; lVar20 < lVar21; lVar20 = lVar20 + 1) {
          *(undefined8 *)(lVar11 + lVar20 * 8) = *(undefined8 *)(lVar12 + lVar20 * 8);
        }
      }
    }
    else if (lVar11 != lVar12) {
      for (lVar20 = 1; lVar20 < lVar21; lVar20 = lVar20 + 1) {
        *(undefined8 *)(lVar11 + lVar20 * 8) = *(undefined8 *)(lVar12 + lVar20 * 8);
      }
    }
    uVar13 = 0;
  }
LAB_001332ec:
  lVar20 = *(long *)(param_1 + lVar23);
  lVar12 = __gmpn_lshift(lVar6,lVar6,uVar9,1);
  lVar11 = __gmpn_sub_n(lVar6,lVar6,param_4,uVar9);
  *(ulong *)(lVar6 + lVar23) = (lVar12 - lVar11) + (uVar13 + lVar20) * 2;
  lVar12 = param_6 + lVar1 * 0x28;
  __gmpn_toom22_mul(param_6,lVar4,lVar1,lVar18,lVar1,lVar12);
  lVar4 = param_6 + lVar1 * 0x10 + -8;
  __gmpn_toom22_mul(lVar4,lVar5,lVar1,lVar6,lVar1,lVar12);
  lVar5 = param_1 + lVar17 + -0x20;
  if ((long)uVar24 < (long)uVar8) {
    __gmpn_mul(lVar5,lVar7,uVar8,lVar10,uVar24);
  }
  else {
    __gmpn_toom22_mul(lVar5,lVar7,uVar8,lVar10,uVar8,lVar12);
  }
  uVar25 = *(undefined8 *)(param_1 + lVar17 + -0x20);
  uVar22 = *(undefined8 *)(param_1 + lVar17 + -0x18);
  __gmpn_toom22_mul(param_1 + lVar19,lVar3,lVar1,param_1,lVar1,lVar12);
  *(undefined8 *)(param_1 + lVar17 + -0x18) = uVar22;
  __gmpn_toom22_mul(param_1,param_2,uVar9,param_4,uVar9,lVar12);
  __gmpn_toom_interpolate_5pts(param_1,lVar4,param_6,uVar9,uVar24 + uVar8,local_3c,uVar25);
  return;
}


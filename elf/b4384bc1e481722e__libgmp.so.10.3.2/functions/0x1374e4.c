// 功能：功能未能确认；可见对 __gmpn_add_n、__gmpn_sub_n 的调用。
// rea decompile_all
// name: __gmpn_toom3_sqr
// address: 0x1374e4
// body: available
// range: 0x1374e4-0x137837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1377f0 to 0x10b4e0 __gmpn_toom_interpolate_5pts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom3_sqr(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  
  uVar8 = (param_3 + 2U) / 3;
  lVar1 = uVar8 + 1;
  uVar7 = param_3 + uVar8 * -2;
  lVar9 = lVar1 * 0x20;
  lVar3 = param_4 + lVar9;
  lVar10 = lVar1 * 0x10;
  lVar4 = param_4 + lVar10;
  lVar5 = param_2 + lVar10 + -0x10;
  lVar6 = param_1 + lVar1 * 8;
  if (uVar7 == 0) {
    uVar15 = 0;
  }
  else {
    lVar11 = __gmpn_add_n(param_4,param_2,lVar5,uVar7);
    if (lVar11 == 0) {
      uVar15 = uVar7;
    }
    else {
      uVar14 = uVar7;
      do {
        if ((long)uVar8 <= (long)uVar14) {
          lVar11 = 1;
          goto LAB_00137598;
        }
        lVar11 = *(long *)(param_2 + uVar14 * 8) + 1;
        *(long *)(param_4 + uVar14 * 8) = lVar11;
        uVar15 = uVar14 + 1;
        uVar14 = uVar14 + 1;
      } while (lVar11 == 0);
    }
  }
  if (param_2 != param_4) {
    for (; (long)uVar15 < (long)uVar8; uVar15 = uVar15 + 1) {
      *(undefined8 *)(param_4 + uVar15 * 8) = *(undefined8 *)(param_2 + uVar15 * 8);
    }
  }
  lVar11 = 0;
LAB_00137598:
  lVar21 = lVar1 * 8 + -8;
  lVar13 = param_2 + lVar21;
  lVar12 = __gmpn_add_n(lVar3,param_4,lVar13,uVar8);
  *(long *)(lVar3 + lVar21) = lVar12 + lVar11;
  if (lVar11 == 0) {
    uVar15 = uVar8;
    do {
      uVar14 = uVar15 - 1;
      if (uVar15 == 0) goto LAB_001375c8;
      uVar17 = *(ulong *)(param_4 + uVar14 * 8);
      uVar16 = *(ulong *)(lVar13 + uVar14 * 8);
      uVar15 = uVar14;
    } while (uVar17 == uVar16);
    if (uVar17 < uVar16) {
      __gmpn_sub_n(lVar4,lVar13,param_4,uVar8);
      *(undefined8 *)(lVar4 + lVar21) = 0;
      goto LAB_0013765c;
    }
  }
LAB_001375c8:
  lVar13 = __gmpn_sub_n(lVar4,param_4,lVar13,uVar8);
  *(long *)(lVar4 + lVar21) = lVar11 - lVar13;
LAB_0013765c:
  uVar15 = __gmpn_add_n(lVar6,lVar5,lVar3,uVar7);
  if (uVar8 != uVar7) {
    lVar12 = uVar7 * 8;
    lVar19 = uVar8 - uVar7;
    lVar11 = lVar6 + lVar12;
    lVar13 = lVar3 + lVar12;
    uVar14 = uVar15 + *(long *)(lVar3 + lVar12);
    *(ulong *)(lVar6 + lVar12) = uVar14;
    if (uVar14 < uVar15) {
      lVar12 = 1;
      do {
        if (lVar19 <= lVar12) {
          uVar15 = 1;
          goto LAB_001376cc;
        }
        lVar2 = *(long *)(lVar13 + lVar12 * 8) + 1;
        *(long *)(lVar11 + lVar12 * 8) = lVar2;
        lVar12 = lVar12 + 1;
      } while (lVar2 == 0);
      if (lVar11 != lVar13) {
        for (; lVar12 < lVar19; lVar12 = lVar12 + 1) {
          *(undefined8 *)(lVar11 + lVar12 * 8) = *(undefined8 *)(lVar13 + lVar12 * 8);
        }
      }
    }
    else if (lVar11 != lVar13) {
      for (lVar12 = 1; lVar12 < lVar19; lVar12 = lVar12 + 1) {
        *(undefined8 *)(lVar11 + lVar12 * 8) = *(undefined8 *)(lVar13 + lVar12 * 8);
      }
    }
    uVar15 = 0;
  }
LAB_001376cc:
  lVar12 = *(long *)(lVar3 + lVar21);
  lVar11 = __gmpn_lshift(lVar6,lVar6,uVar8,1);
  lVar13 = __gmpn_sub_n(lVar6,lVar6,param_2,uVar8);
  *(ulong *)(lVar6 + lVar21) = (lVar11 - lVar13) + (uVar15 + lVar12) * 2;
  lVar11 = param_4 + lVar1 * 0x28;
  __gmpn_toom2_sqr(param_4,lVar4,lVar1,lVar11);
  lVar4 = param_4 + lVar10 + -8;
  __gmpn_toom2_sqr(lVar4,lVar6,lVar1,lVar11);
  __gmpn_toom2_sqr(param_1 + lVar9 + -0x20,lVar5,uVar7,lVar11);
  uVar20 = *(undefined8 *)(param_1 + lVar9 + -0x20);
  uVar18 = *(undefined8 *)(param_1 + lVar9 + -0x18);
  __gmpn_toom2_sqr(param_1 + lVar10 + -0x10,lVar3,lVar1,lVar11);
  *(undefined8 *)(param_1 + lVar9 + -0x18) = uVar18;
  __gmpn_toom2_sqr(param_1,param_2,uVar8,lVar11);
  __gmpn_toom_interpolate_5pts(param_1,lVar4,param_4,uVar8,uVar7 * 2,0,uVar20);
  return;
}


// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_tdiv_qr 的调用。
// rea decompile_all
// name: FUN_00127828
// address: 0x127828
// body: available
// range: 0x127828-0x127b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00127828(ulong *param_1,ulong *param_2,long param_3,ulong param_4,ulong *param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  
  if (param_3 == 1) {
    uVar13 = *param_2;
    uVar6 = FUN_00127600(param_2,param_2[1]);
    uVar8 = (uVar13 >> 0x21) + *param_2 * 0x80000000;
    uVar11 = 0;
    if (uVar6 != 0) {
      uVar11 = uVar8 / uVar6;
    }
    uVar11 = uVar11 - (uVar11 >> 0x20);
    uVar10 = uVar11 | uVar6 << 0x20;
    uVar8 = uVar8 - uVar6 * uVar11;
    uVar13 = (uVar13 & 0x1ffffffff) + (uVar8 << 0x21);
    uVar6 = uVar13 - uVar11 * uVar11;
    iVar3 = (int)(uVar8 >> 0x1f) - (uint)(uVar13 < uVar11 * uVar11);
    uVar8 = uVar10;
    if (iVar3 < 0) {
      uVar13 = uVar10 + uVar6;
      uVar8 = uVar10 - 1;
      uVar6 = uVar13 + uVar8;
      if (uVar13 < uVar10) {
        iVar3 = iVar3 + 1;
      }
      if (uVar6 < uVar8) {
        iVar3 = iVar3 + 1;
      }
    }
    *param_2 = uVar6;
    *param_1 = uVar8;
  }
  else {
    lVar9 = param_3 / 2;
    puVar1 = param_2 + lVar9 * 2;
    lVar16 = param_3 - lVar9;
    puVar2 = param_1 + lVar9;
    lVar7 = FUN_00127828(puVar2,puVar1,lVar16,0);
    if (lVar7 != 0) {
      __gmpn_sub_n(puVar1,puVar1,puVar2,lVar16);
    }
    puVar1 = param_2 + lVar9;
    __gmpn_tdiv_qr(param_5,puVar1,0,puVar1,param_3,puVar2,lVar16);
    uVar13 = *param_5;
    uVar8 = param_5[lVar9];
    __gmpn_rshift(param_1,param_5,lVar9,1);
    param_1[lVar9 + -1] = param_1[lVar9 + -1] | lVar7 + uVar8 << 0x3f;
    if ((param_4 & *param_1) != 0) {
      return 1;
    }
    uVar12 = (uint)uVar13 & 1;
    uVar8 = lVar7 + uVar8 >> 1;
    if ((uVar13 & 1) != 0) {
      uVar12 = __gmpn_add_n(puVar1,puVar1,puVar2,lVar16);
    }
    __gmpn_sqr(param_2 + param_3,param_1,lVar9);
    iVar3 = __gmpn_sub_n(param_2,param_2,param_2 + param_3,lVar9 << 1);
    uVar4 = iVar3 + (int)uVar8;
    uVar13 = (ulong)(int)uVar4;
    if (lVar9 != lVar16) {
      uVar4 = (uint)(param_2[lVar9 * 2] < uVar13);
      param_2[lVar9 * 2] = param_2[lVar9 * 2] - uVar13;
    }
    iVar3 = uVar12 - uVar4;
    if (iVar3 < 0) {
      uVar13 = param_1[lVar9];
      param_1[lVar9] = uVar8 + uVar13;
      if (uVar8 + uVar13 < uVar8) {
        lVar9 = 1;
        do {
          if (lVar16 <= lVar9) {
            iVar14 = 1;
            goto LAB_00127a58;
          }
          uVar8 = puVar2[lVar9];
          puVar2[lVar9] = uVar8 + 1;
          lVar9 = lVar9 + 1;
        } while (uVar8 + 1 == 0);
      }
      iVar14 = 0;
LAB_00127a58:
      iVar5 = __gmpn_addmul_1(param_2,param_1,param_3,2);
      uVar8 = *param_2;
      *param_2 = uVar8 - 1;
      iVar15 = 0;
      if (uVar8 == 0) {
        lVar9 = 1;
        do {
          if (param_3 <= lVar9) {
            iVar15 = 1;
            break;
          }
          uVar8 = param_2[lVar9];
          param_2[lVar9] = uVar8 - 1;
          lVar9 = lVar9 + 1;
        } while (uVar8 == 0);
      }
      uVar8 = *param_1;
      iVar3 = (iVar3 + iVar5 + iVar14 * 2) - iVar15;
      *param_1 = uVar8 - 1;
      if (uVar8 == 0) {
        lVar9 = 1;
        do {
          if (param_3 <= lVar9) break;
          uVar8 = param_1[lVar9];
          param_1[lVar9] = uVar8 - 1;
          lVar9 = lVar9 + 1;
        } while (uVar8 == 0);
      }
    }
  }
  return (long)iVar3;
}


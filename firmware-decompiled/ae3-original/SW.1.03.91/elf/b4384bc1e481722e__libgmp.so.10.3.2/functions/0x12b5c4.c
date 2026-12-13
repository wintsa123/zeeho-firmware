// 功能：功能未能确认；可见对 __gmpn_gcdext_1、__gmpn_mul_1 的调用。
// rea decompile_all
// name: __gmpn_gcdext_lehmer_n
// address: 0x12b5c4
// body: available
// range: 0x12b5c4-0x12b9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_gcdext_lehmer_n
          (ulong *param_1,long param_2,long *param_3,ulong *param_4,ulong *param_5,long param_6,
          long param_7)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  long local_68;
  long local_60 [4];
  ulong *local_40;
  undefined8 local_38;
  long local_30;
  long *plStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  lVar3 = param_6 + 1;
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      *(undefined8 *)(param_7 + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar3 * 3 != lVar4);
  }
  lVar3 = lVar3 * 8;
  lVar4 = param_7 + lVar3;
  lVar12 = 1;
  *(undefined8 *)(param_7 + lVar3) = 1;
  puVar15 = (ulong *)(lVar4 + lVar3 + lVar3);
  lVar3 = lVar4 + lVar3;
  local_40 = param_1;
  local_30 = param_2;
  plStack_28 = param_3;
LAB_0012b658:
  if (param_6 < 2) {
    uVar7 = *param_4;
    if (uVar7 == 0) {
      pcVar8 = "ap[0] > 0";
      uVar5 = 0xfa;
    }
    else {
      if (*param_5 != 0) {
        if (uVar7 == *param_5) {
          *param_1 = uVar7;
          lVar3 = lVar12;
          goto LAB_0012b83c;
        }
        uVar7 = __gmpn_gcdext_1(&local_68,local_60);
        *param_1 = uVar7;
        if (local_68 != 0) {
          if (local_60[0] != 0) {
            bVar1 = local_68 < 1;
            if (bVar1) {
              local_68 = -local_68;
            }
            else {
              local_60[0] = -local_60[0];
            }
            lVar3 = __gmpn_mul_1(param_2,lVar4,lVar12,local_68);
            uVar7 = __gmpn_addmul_1(param_2,param_7,lVar12,local_60[0]);
            if (lVar3 == 0 && uVar7 == 0) {
              lVar4 = lVar12;
            }
            else {
              *(ulong *)(param_2 + lVar12 * 8) = lVar3 + uVar7;
              lVar4 = lVar12 + 1;
              if (lVar3 + uVar7 < uVar7) {
                *(undefined8 *)(param_2 + lVar12 * 8 + 8) = 1;
                lVar4 = lVar12 + 2;
              }
            }
            lVar4 = lVar4 + -1;
            do {
              lVar3 = lVar4 + 1;
              lVar4 = lVar4 + -1;
            } while (*(long *)(param_2 + lVar4 * 8 + 8) == 0);
            if (bVar1) {
              lVar3 = -lVar3;
            }
            *param_3 = lVar3;
            return 1;
          }
          while ((0 < lVar12 && (*(long *)(lVar4 + lVar12 * 8 + -8) == 0))) {
            lVar12 = lVar12 + -1;
          }
          __gmpn_copyi(param_2,lVar4,lVar12);
          goto LAB_0012b8a8;
        }
        while ((0 < lVar12 && (*(long *)(param_7 + lVar12 * 8 + -8) == 0))) {
          lVar12 = lVar12 + -1;
        }
        goto LAB_0012b894;
      }
      pcVar8 = "bp[0] > 0";
      uVar5 = 0xfb;
    }
    __gmp_assert_fail("gcdext_lehmer.c",uVar5,pcVar8);
  }
  uVar7 = param_4[param_6 + -1];
  uVar9 = param_5[param_6 + -1];
  if ((long)(uVar7 | uVar9) < 0) {
    uVar6 = param_4[param_6 + -2];
    uVar10 = param_5[param_6 + -2];
  }
  else {
    uVar10 = LZCOUNT(uVar7 | uVar9);
    uVar11 = (ulong)(0x40 - (int)uVar10);
    if (param_6 == 2) {
      uVar7 = param_4[1] << (uVar10 & 0x3f) | *param_4 >> (uVar11 & 0x3f);
      uVar6 = *param_4 << (uVar10 & 0x3f);
      uVar9 = param_5[1] << (uVar10 & 0x3f) | *param_5 >> (uVar11 & 0x3f);
      uVar10 = *param_5 << (uVar10 & 0x3f);
    }
    else {
      uVar7 = uVar7 << (uVar10 & 0x3f) | param_4[param_6 + -2] >> (uVar11 & 0x3f);
      uVar6 = param_4[param_6 + -3] >> (uVar11 & 0x3f) | param_4[param_6 + -2] << (uVar10 & 0x3f);
      uVar9 = uVar9 << (uVar10 & 0x3f) | param_5[param_6 + -2] >> (uVar11 & 0x3f);
      uVar10 = param_5[param_6 + -3] >> (uVar11 & 0x3f) | param_5[param_6 + -2] << (uVar10 & 0x3f);
    }
  }
  iVar2 = __gmpn_hgcd2(uVar7,uVar6,uVar9,uVar10,local_60);
  if (iVar2 == 0) {
    local_20 = lVar12;
    lStack_18 = param_7;
    local_10 = lVar4;
    lStack_8 = lVar3;
    param_6 = __gmpn_gcd_subdiv_step(param_4,param_5,param_6,0,__gmpn_gcdext_hook,&local_40,puVar15)
    ;
    if (param_6 == 0) {
      return local_38;
    }
    lVar12 = local_20;
    lVar13 = lVar3;
    puVar14 = puVar15;
  }
  else {
    param_6 = __gmpn_matrix22_mul1_inverse_vector(local_60,puVar15,param_4,param_5,param_6);
    lVar12 = __gmpn_hgcd_mul_matrix1_vector(local_60,lVar3,param_7,lVar4,lVar12);
    lVar13 = param_7;
    puVar14 = param_4;
    param_4 = puVar15;
    param_7 = lVar3;
  }
  puVar15 = puVar14;
  lVar3 = lVar13;
  goto LAB_0012b658;
  while (uVar9 = *(ulong *)(param_7 + lVar3 * 8), uVar7 = *(ulong *)(lVar4 + lVar3 * 8),
        uVar9 == uVar7) {
LAB_0012b83c:
    lVar3 = lVar3 + -1;
    if (lVar3 < 0) goto LAB_0012b844;
  }
  if (uVar7 <= uVar9) {
LAB_0012b844:
    lVar12 = lVar12 + -1;
    do {
      lVar3 = lVar12 + 1;
      lVar12 = lVar12 + -1;
    } while (*(long *)(lVar4 + lVar12 * 8 + 8) == 0);
    __gmpn_copyi(param_2,lVar4,lVar3);
    *param_3 = lVar3;
    return 1;
  }
  while ((0 < lVar12 && (*(long *)(param_7 + lVar12 * 8 + -8) == 0))) {
    lVar12 = lVar12 + -1;
  }
LAB_0012b894:
  __gmpn_copyi(param_2,param_7,lVar12);
  lVar12 = -lVar12;
LAB_0012b8a8:
  *param_3 = lVar12;
  return 1;
}


// 功能：功能未能确认；可见对 __gmpn_hgcd_itch、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_jacobi_n
// address: 0x12d510
// body: available
// range: 0x12d510-0x12d86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __gmpn_jacobi_n(long *param_1,long *param_2,long param_3,uint param_4)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long alStack_4b0 [128];
  uint local_44 [3];
  long local_38;
  undefined1 auStack_30 [48];
  
  local_44[0] = param_4;
  if (param_3 < 0x213) {
    lVar12 = param_3;
  }
  else {
    uVar4 = (ulong)(param_3 << 1) / 3;
    lVar10 = param_3 - uVar4;
    lVar2 = __gmpn_hgcd_itch(lVar10);
    lVar12 = param_3 + uVar4 + -1;
    if (lVar12 < lVar2) {
      lVar12 = lVar2;
    }
    lVar12 = lVar12 + ((lVar10 + 1) / 2 + 1) * 4;
    if (lVar12 < param_3) {
      lVar12 = param_3;
    }
  }
  local_38 = 0;
  if ((ulong)(lVar12 * 8) < 0x7f01) {
    plVar3 = (long *)((long)alStack_4b0 + (0x400 - (lVar12 * 8 + 0x1eU & 0xfffffffffffffff0)));
  }
  else {
    plVar3 = (long *)__gmp_tmp_reentrant_alloc(&local_38);
  }
  while (0x212 < param_3) {
    uVar4 = (ulong)(param_3 << 1) / 3;
    lVar2 = param_3 - uVar4;
    __gmpn_hgcd_matrix_init(auStack_30,lVar2,plVar3);
    lVar12 = __gmpn_hgcd_jacobi(param_1 + uVar4,param_2 + uVar4,lVar2,auStack_30,local_44,
                                plVar3 + ((lVar2 + 1) / 2 + 1) * 4);
    if (lVar12 < 1) {
      param_3 = __gmpn_gcd_subdiv_step(param_1,param_2,param_3,0,&LAB_0012d4c4,local_44,plVar3);
      if (param_3 == 0) {
        if (local_38 != 0) {
          __gmp_tmp_reentrant_free();
        }
        iVar1 = (local_44[0] & 1) * -2 + 1;
        if (local_44[0] == 0x1f) {
          iVar1 = 0;
        }
        return iVar1;
      }
    }
    else {
      param_3 = __gmpn_hgcd_matrix_adjust
                          (auStack_30,uVar4 + lVar12,param_1,param_2,uVar4,
                           plVar3 + ((lVar2 + 1) / 2 + 1) * 4);
    }
  }
  while (plVar11 = param_1, 2 < param_3) {
    uVar4 = plVar11[param_3 + -1];
    uVar6 = param_2[param_3 + -1];
    uVar5 = plVar11[param_3 + -2];
    uVar7 = param_2[param_3 + -2];
    if (-1 < (long)(uVar4 | uVar6)) {
      uVar8 = LZCOUNT(uVar4 | uVar6);
      uVar9 = (ulong)(0x40 - (int)uVar8);
      uVar4 = uVar4 << (uVar8 & 0x3f) | uVar5 >> (uVar9 & 0x3f);
      uVar5 = (ulong)plVar11[param_3 + -3] >> (uVar9 & 0x3f) | uVar5 << (uVar8 & 0x3f);
      uVar6 = uVar6 << (uVar8 & 0x3f) | uVar7 >> (uVar9 & 0x3f);
      uVar7 = (ulong)param_2[param_3 + -3] >> (uVar9 & 0x3f) | uVar7 << (uVar8 & 0x3f);
    }
    iVar1 = __gmpn_hgcd2_jacobi(uVar4,uVar5,uVar6,uVar7,auStack_30,local_44);
    if (iVar1 == 0) {
      param_3 = __gmpn_gcd_subdiv_step(plVar11,param_2,param_3,0,&LAB_0012d4c4,local_44,plVar3);
      param_1 = plVar11;
      if (param_3 == 0) {
        if (local_38 != 0) {
          __gmp_tmp_reentrant_free();
        }
        iVar1 = 0;
        if (local_44[0] != 0x1f) {
          iVar1 = (local_44[0] & 1) * -2 + 1;
        }
        return iVar1;
      }
    }
    else {
      param_3 = __gmpn_matrix22_mul1_inverse_vector(auStack_30,plVar3,plVar11,param_2,param_3);
      param_1 = plVar3;
      plVar3 = plVar11;
    }
  }
  plVar3 = plVar11;
  if (local_44[0] < 0x10) {
    plVar3 = param_2;
    param_2 = plVar11;
  }
  if (param_3 != 1) {
    iVar1 = __gmpn_jacobi_2(param_2,plVar3,local_44[0] & 1);
    if (local_38 == 0) {
      return iVar1;
    }
    __gmp_tmp_reentrant_free();
    return iVar1;
  }
  lVar2 = *plVar3;
  lVar12 = *param_2;
  if (local_38 != 0) {
    __gmp_tmp_reentrant_free();
  }
  if (lVar2 == 1) {
    return (local_44[0] & 1) * -2 + 1;
  }
  iVar1 = __gmpn_jacobi_base(lVar12,lVar2,local_44[0] << 1);
  return iVar1;
}


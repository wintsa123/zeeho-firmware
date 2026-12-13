// 功能：功能未能确认；可见对 BN_set_word、BN_CTX_start 的调用。
// rea decompile_all
// name: BN_GF2m_mod_solve_quad_arr
// address: 0x1a35e4
// body: available
// range: 0x1a35e4-0x1a38f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint BN_GF2m_mod_solve_quad_arr(BIGNUM *param_1,undefined8 param_2,uint *param_3,BN_CTX *param_4)

{
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  uint uVar8;
  int local_4;
  
  if (*param_3 == 0) {
    BN_set_word(param_1,0);
    return 1;
  }
  BN_CTX_start(param_4);
  pBVar3 = BN_CTX_get(param_4);
  a = BN_CTX_get(param_4);
  a_00 = BN_CTX_get(param_4);
  if ((a_00 == (BIGNUM *)0x0) || (iVar1 = BN_GF2m_mod_arr(pBVar3,param_2,param_3), iVar1 == 0))
  goto LAB_001a3674;
  iVar1 = BN_is_zero(pBVar3);
  if (iVar1 != 0) {
    uVar8 = 1;
    BN_set_word(param_1,0);
    goto LAB_001a36ac;
  }
  uVar8 = *param_3 & 1;
  if ((*param_3 & 1) == 0) {
    pBVar4 = BN_CTX_get(param_4);
    pBVar5 = BN_CTX_get(param_4);
    pBVar6 = BN_CTX_get(param_4);
    if (pBVar6 != (BIGNUM *)0x0) {
      local_4 = 0x32;
      do {
        iVar1 = BN_priv_rand(pBVar4,*param_3,0,0);
        if ((iVar1 == 0) || (iVar1 = BN_GF2m_mod_arr(pBVar4,pBVar4,param_3), iVar1 == 0))
        goto LAB_001a3674;
        BN_set_word(a,0);
        pBVar7 = BN_copy(a_00,pBVar4);
        if (pBVar7 == (BIGNUM *)0x0) goto LAB_001a3674;
        for (iVar1 = 1; iVar1 < (int)*param_3; iVar1 = iVar1 + 1) {
          iVar2 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4);
          if ((((iVar2 == 0) ||
               (iVar2 = BN_GF2m_mod_sqr_arr(pBVar5,a_00,param_3,param_4), iVar2 == 0)) ||
              (iVar2 = BN_GF2m_mod_mul_arr(pBVar6,pBVar5,pBVar3,param_3,param_4), iVar2 == 0)) ||
             ((iVar2 = BN_GF2m_add(a,a,pBVar6), iVar2 == 0 ||
              (iVar2 = BN_GF2m_add(a_00,pBVar5,pBVar4), iVar2 == 0)))) goto LAB_001a3674;
        }
        iVar1 = BN_is_zero(a_00);
      } while ((iVar1 != 0) && (local_4 = local_4 + -1, local_4 != 0));
      iVar1 = BN_is_zero(a_00);
      if (iVar1 != 0) {
        ERR_put_error(3,0x87,0x71,"crypto/bn/bn_gf2m.c",0x420);
        goto LAB_001a36ac;
      }
      goto LAB_001a36ec;
    }
  }
  else {
    pBVar4 = BN_copy(a,pBVar3);
    if (pBVar4 != (BIGNUM *)0x0) {
      for (; (int)uVar8 <= (int)(*param_3 - 1) / 2; uVar8 = uVar8 + 1) {
        iVar1 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4);
        if (((iVar1 == 0) || (iVar1 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4), iVar1 == 0)) ||
           (iVar1 = BN_GF2m_add(a,a,pBVar3), iVar1 == 0)) goto LAB_001a3674;
      }
LAB_001a36ec:
      iVar1 = BN_GF2m_mod_sqr_arr(a_00,a,param_3,param_4);
      if ((iVar1 != 0) && (iVar1 = BN_GF2m_add(a_00,a,a_00), iVar1 != 0)) {
        iVar1 = BN_ucmp(a_00,pBVar3);
        if (iVar1 == 0) {
          pBVar3 = BN_copy(param_1,a);
          uVar8 = (uint)(pBVar3 != (BIGNUM *)0x0);
          goto LAB_001a36ac;
        }
        ERR_put_error(3,0x87,0x74,"crypto/bn/bn_gf2m.c",0x42a);
      }
    }
  }
LAB_001a3674:
  uVar8 = 0;
LAB_001a36ac:
  BN_CTX_end(param_4);
  return uVar8;
}


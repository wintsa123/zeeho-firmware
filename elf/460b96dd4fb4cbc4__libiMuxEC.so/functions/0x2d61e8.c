// 功能：功能未能确认；可见对 BN_set_word、BN_CTX_start 的调用。
// rea decompile_all
// name: BN_GF2m_mod_solve_quad_arr
// address: 0x2d61e8
// body: available
// range: 0x2d61e8-0x2d6537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool BN_GF2m_mod_solve_quad_arr(BIGNUM *param_1,undefined8 param_2,uint *param_3,BN_CTX *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  uint uVar9;
  int local_4;
  
  if (*param_3 == 0) {
    BN_set_word(param_1,0);
    return true;
  }
  BN_CTX_start(param_4);
  pBVar4 = BN_CTX_get(param_4);
  a = BN_CTX_get(param_4);
  a_00 = BN_CTX_get(param_4);
  if ((a_00 != (BIGNUM *)0x0) && (iVar2 = BN_GF2m_mod_arr(pBVar4,param_2,param_3), iVar2 != 0)) {
    if (pBVar4->top == 0) {
      bVar1 = true;
      BN_set_word(param_1,0);
      goto LAB_002d6260;
    }
    uVar9 = *param_3 & 1;
    if ((*param_3 & 1) == 0) {
      pBVar5 = BN_CTX_get(param_4);
      pBVar6 = BN_CTX_get(param_4);
      pBVar7 = BN_CTX_get(param_4);
      if (pBVar7 != (BIGNUM *)0x0) {
        uVar9 = *param_3;
        local_4 = 0x32;
        do {
          iVar2 = BN_rand(pBVar5,uVar9,0,0);
          if ((iVar2 == 0) || (iVar2 = BN_GF2m_mod_arr(pBVar5,pBVar5,param_3), iVar2 == 0))
          goto LAB_002d625c;
          BN_set_word(a,0);
          pBVar8 = BN_copy(a_00,pBVar5);
          if (pBVar8 == (BIGNUM *)0x0) goto LAB_002d625c;
          uVar9 = *param_3;
          if (1 < (int)uVar9) {
            iVar2 = 1;
            do {
              iVar2 = iVar2 + 1;
              iVar3 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4);
              if (((iVar3 == 0) ||
                  (iVar3 = BN_GF2m_mod_sqr_arr(pBVar6,a_00,param_3,param_4), iVar3 == 0)) ||
                 ((iVar3 = BN_GF2m_mod_mul_arr(pBVar7,pBVar6,pBVar4,param_3,param_4), iVar3 == 0 ||
                  ((iVar3 = BN_GF2m_add(a,a,pBVar7), iVar3 == 0 ||
                   (iVar3 = BN_GF2m_add(a_00,pBVar6,pBVar5), iVar3 == 0)))))) goto LAB_002d625c;
              uVar9 = *param_3;
            } while (iVar2 < (int)uVar9);
          }
          if (a_00->top != 0) goto LAB_002d6480;
          local_4 = local_4 + -1;
        } while (local_4 != 0);
        ERR_put_error(3,0x87,0x71,"bn_gf2m.c",0x4a7);
        bVar1 = false;
        goto LAB_002d6260;
      }
    }
    else {
      pBVar5 = BN_copy(a,pBVar4);
      if (pBVar5 != (BIGNUM *)0x0) {
        if (2 < (int)*param_3) {
          do {
            uVar9 = uVar9 + 1;
            iVar2 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4);
            if (((iVar2 == 0) || (iVar2 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4), iVar2 == 0)) ||
               (iVar2 = BN_GF2m_add(a,a,pBVar4), iVar2 == 0)) goto LAB_002d625c;
          } while ((int)uVar9 <= (int)(*param_3 - 1) / 2);
        }
LAB_002d6480:
        iVar2 = BN_GF2m_mod_sqr_arr(a_00,a,param_3,param_4);
        if ((iVar2 != 0) && (iVar2 = BN_GF2m_add(a_00,a,a_00), iVar2 != 0)) {
          iVar2 = BN_ucmp(a_00,pBVar4);
          if (iVar2 == 0) {
            pBVar4 = BN_copy(param_1,a);
            bVar1 = pBVar4 != (BIGNUM *)0x0;
          }
          else {
            bVar1 = false;
            ERR_put_error(3,0x87,0x74,"bn_gf2m.c",0x4b1);
          }
          goto LAB_002d6260;
        }
      }
    }
  }
LAB_002d625c:
  bVar1 = false;
LAB_002d6260:
  BN_CTX_end(param_4);
  return bVar1;
}


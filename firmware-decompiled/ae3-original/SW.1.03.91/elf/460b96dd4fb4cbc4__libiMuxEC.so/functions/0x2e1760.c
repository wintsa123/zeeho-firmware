// 功能：功能未能确认；可见对 BN_CTX_new、ERR_put_error 的调用。
// rea decompile_all
// name: ec_GFp_simple_group_check_discriminant
// address: 0x2e1760
// body: available
// range: 0x2e1760-0x2e19cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ec_GFp_simple_group_check_discriminant(long *param_1,BN_CTX *param_2)

{
  bool bVar1;
  int iVar2;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *pBVar3;
  BN_CTX *pBVar4;
  
  if (param_2 == (BN_CTX *)0x0) {
    param_2 = BN_CTX_new();
    if (param_2 == (BN_CTX *)0x0) {
      ERR_put_error(0x10,0xa5,0x41,"ecp_smpl.c",0x12a);
      return false;
    }
    BN_CTX_start(param_2);
    a = BN_CTX_get(param_2);
    a_00 = BN_CTX_get(param_2);
    r = BN_CTX_get(param_2);
    r_00 = BN_CTX_get(param_2);
    pBVar3 = BN_CTX_get(param_2);
    if (pBVar3 == (BIGNUM *)0x0) {
      BN_CTX_end(param_2);
      bVar1 = false;
      goto LAB_002e181c;
    }
    pBVar4 = param_2;
  }
  else {
    BN_CTX_start(param_2);
    a = BN_CTX_get(param_2);
    a_00 = BN_CTX_get(param_2);
    r = BN_CTX_get(param_2);
    r_00 = BN_CTX_get(param_2);
    pBVar3 = BN_CTX_get(param_2);
    pBVar4 = (BN_CTX *)0x0;
    if (pBVar3 == (BIGNUM *)0x0) {
      BN_CTX_end(param_2);
      return false;
    }
  }
  if (*(code **)(*param_1 + 0x120) == (code *)0x0) {
    pBVar3 = BN_copy(a,(BIGNUM *)(param_1 + 0x13));
    if ((pBVar3 != (BIGNUM *)0x0) &&
       (pBVar3 = BN_copy(a_00,(BIGNUM *)(param_1 + 0x16)), pBVar3 != (BIGNUM *)0x0))
    goto LAB_002e1888;
LAB_002e180c:
    bVar1 = false;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x120))(param_1,a,(BIGNUM *)(param_1 + 0x13),param_2);
    if ((iVar2 == 0) ||
       (iVar2 = (**(code **)(*param_1 + 0x120))(param_1,a_00,param_1 + 0x16,param_2), iVar2 == 0))
    goto LAB_002e180c;
LAB_002e1888:
    iVar2 = a_00->top;
    if (a->top == 0) {
LAB_002e1894:
      bVar1 = iVar2 != 0;
    }
    else {
      bVar1 = true;
      if (iVar2 != 0) {
        pBVar3 = (BIGNUM *)(param_1 + 0xd);
        iVar2 = BN_mod_sqr(r,a,pBVar3,param_2);
        if ((((iVar2 == 0) || (iVar2 = BN_mod_mul(r_00,r,a,pBVar3,param_2), iVar2 == 0)) ||
            (iVar2 = BN_lshift(r,r_00,2), iVar2 == 0)) ||
           (((iVar2 = BN_mod_sqr(r_00,a_00,pBVar3,param_2), iVar2 == 0 ||
             (iVar2 = BN_mul_word(r_00,0x1b), iVar2 == 0)) ||
            (iVar2 = BN_mod_add(a,r,r_00,pBVar3,param_2), iVar2 == 0)))) goto LAB_002e180c;
        iVar2 = a->top;
        goto LAB_002e1894;
      }
    }
  }
  BN_CTX_end(param_2);
  param_2 = pBVar4;
  if (pBVar4 == (BN_CTX *)0x0) {
    return bVar1;
  }
LAB_002e181c:
  BN_CTX_free(param_2);
  return bVar1;
}


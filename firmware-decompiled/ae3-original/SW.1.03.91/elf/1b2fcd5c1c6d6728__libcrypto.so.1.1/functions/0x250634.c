// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: RSA_setup_blinding
// address: 0x250634
// body: available
// range: 0x250634-0x25085b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BN_BLINDING * RSA_setup_blinding(RSA *rsa,BN_CTX *ctx)

{
  int iVar1;
  BN_CTX *ctx_00;
  BIGNUM *pBVar2;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *pBVar3;
  BIGNUM *b;
  BN_BLINDING *pBVar4;
  BIGNUM *a;
  
  if (ctx == (BN_CTX *)0x0) {
    ctx_00 = BN_CTX_new();
    if (ctx_00 == (BN_CTX *)0x0) {
      return (BN_BLINDING *)0x0;
    }
  }
  else {
    ctx_00 = ctx;
  }
  BN_CTX_start(ctx_00);
  pBVar2 = BN_CTX_get(ctx_00);
  if (pBVar2 == (BIGNUM *)0x0) {
    iVar1 = 0x7e;
    pBVar2 = (BIGNUM *)0x0;
LAB_00250690:
    ERR_put_error(4,0x88,0x41,"crypto/rsa/rsa_crpt.c",iVar1);
  }
  else {
    pBVar2 = rsa->n;
    if (pBVar2 != (BIGNUM *)0x0) {
LAB_0025077c:
      pBVar3 = BN_new();
      if (pBVar3 != (BIGNUM *)0x0) {
        BN_with_flags(pBVar3,rsa->engine,4);
        pBVar4 = BN_BLINDING_create_param
                           ((BN_BLINDING *)0x0,pBVar2,pBVar3,ctx_00,
                            *(bn_mod_exp **)(rsa->version + 0x30),rsa->_method_mod_n);
        BN_free(pBVar3);
        if (pBVar4 == (BN_BLINDING *)0x0) {
          ERR_put_error(4,0x88,3,"crypto/rsa/rsa_crpt.c",0x9b);
        }
        else {
          BN_BLINDING_set_current_thread(pBVar4);
        }
        goto LAB_002506ec;
      }
      iVar1 = 0x90;
      goto LAB_00250690;
    }
    pBVar2 = rsa->e;
    pBVar3 = rsa->d;
    a = rsa->p;
    if ((pBVar2 != (BIGNUM *)0x0 && pBVar3 != (BIGNUM *)0x0) && (a != (BIGNUM *)0x0)) {
      BN_CTX_start(ctx_00);
      r = BN_CTX_get(ctx_00);
      r_00 = BN_CTX_get(ctx_00);
      r_01 = BN_CTX_get(ctx_00);
      if (r_01 == (BIGNUM *)0x0) {
LAB_0025076c:
        pBVar2 = (BIGNUM *)0x0;
      }
      else {
        b = BN_value_one();
        iVar1 = BN_sub(r_00,pBVar3,b);
        if (iVar1 == 0) goto LAB_0025076c;
        pBVar3 = BN_value_one();
        iVar1 = BN_sub(r_01,a,pBVar3);
        if ((iVar1 == 0) || (iVar1 = BN_mul(r,r_00,r_01,ctx_00), iVar1 == 0)) goto LAB_0025076c;
        pBVar2 = BN_mod_inverse((BIGNUM *)0x0,pBVar2,r,ctx_00);
      }
      BN_CTX_end(ctx_00);
      if (pBVar2 != (BIGNUM *)0x0) goto LAB_0025077c;
    }
    pBVar2 = (BIGNUM *)0x0;
    ERR_put_error(4,0x88,0x8c,"crypto/rsa/rsa_crpt.c",0x85);
  }
  pBVar4 = (BN_BLINDING *)0x0;
LAB_002506ec:
  BN_CTX_end(ctx_00);
  if (ctx_00 != ctx) {
    BN_CTX_free(ctx_00);
  }
  if (rsa->n != pBVar2) {
    BN_free(pBVar2);
  }
  return pBVar4;
}


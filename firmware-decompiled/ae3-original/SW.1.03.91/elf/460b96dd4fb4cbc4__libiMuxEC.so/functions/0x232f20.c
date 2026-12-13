// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: RSA_setup_blinding
// address: 0x232f20
// body: available
// range: 0x232f20-0x2331e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BN_BLINDING * RSA_setup_blinding(RSA *rsa,BN_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BN_BLINDING *pBVar4;
  CRYPTO_THREADID *id;
  BIGNUM *pBVar5;
  BN_CTX *ctx_00;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *b;
  BIGNUM *pBVar6;
  BIGNUM *a;
  BIGNUM local_18;
  
  if (ctx == (BN_CTX *)0x0) {
    ctx_00 = BN_CTX_new();
    if (ctx_00 == (BN_CTX *)0x0) {
      return (BN_BLINDING *)0x0;
    }
    BN_CTX_start(ctx_00);
    pBVar3 = BN_CTX_get(ctx_00);
  }
  else {
    BN_CTX_start(ctx);
    pBVar3 = BN_CTX_get(ctx);
    ctx_00 = ctx;
  }
  if (pBVar3 == (BIGNUM *)0x0) {
    pBVar3 = (BIGNUM *)0x0;
    ERR_put_error(4,0x88,0x41,"rsa_crpt.c",0xcc);
    pBVar4 = (BN_BLINDING *)0x0;
    BN_CTX_end(ctx_00);
    goto joined_r0x00233070;
  }
  pBVar3 = rsa->e;
  pBVar5 = pBVar3;
  if (pBVar3 == (BIGNUM *)0x0) {
    pBVar5 = rsa->d;
    pBVar6 = rsa->p;
    a = rsa->q;
    if ((pBVar5 != (BIGNUM *)0x0 && pBVar6 != (BIGNUM *)0x0) && a != (BIGNUM *)0x0) {
      BN_CTX_start(ctx_00);
      r = BN_CTX_get(ctx_00);
      r_00 = BN_CTX_get(ctx_00);
      r_01 = BN_CTX_get(ctx_00);
      if (r_01 != (BIGNUM *)0x0) {
        b = BN_value_one();
        iVar2 = BN_sub(r_00,pBVar6,b);
        if (iVar2 != 0) {
          pBVar6 = BN_value_one();
          iVar2 = BN_sub(r_01,a,pBVar6);
          if ((iVar2 != 0) && (iVar2 = BN_mul(r,r_00,r_01,ctx_00), iVar2 != 0)) {
            pBVar5 = BN_mod_inverse((BIGNUM *)0x0,pBVar5,r,ctx_00);
            BN_CTX_end(ctx_00);
            if (pBVar5 != (BIGNUM *)0x0) goto LAB_00232f60;
            goto LAB_00233124;
          }
        }
      }
      BN_CTX_end(ctx_00);
    }
LAB_00233124:
    pBVar4 = (BN_BLINDING *)0x0;
    ERR_put_error(4,0x88,0x8c,"rsa_crpt.c",0xd3);
  }
  else {
LAB_00232f60:
    iVar2 = RAND_status();
    if (((iVar2 == 0) && (pBVar3 = rsa->d, pBVar3 != (BIGNUM *)0x0)) && (pBVar3->d != (ulong *)0x0))
    {
      RAND_add(pBVar3->d,pBVar3->dmax << 2,0.0);
    }
    pBVar3 = rsa->n;
    if (((uint)rsa->flags >> 8 & 1) == 0) {
      local_18.neg = pBVar3->neg;
      piVar1 = &pBVar3->flags;
      local_18.top = pBVar3->top;
      local_18.dmax = pBVar3->dmax;
      local_18.d = pBVar3->d;
      pBVar3 = &local_18;
      local_18.flags = local_18.flags & 1U | 6 | *piVar1 & 0xfffffffeU;
    }
    pBVar4 = BN_BLINDING_create_param
                       ((BN_BLINDING *)0x0,pBVar5,pBVar3,ctx_00,(bn_mod_exp *)rsa->meth->bn_mod_exp,
                        rsa->_method_mod_n);
    pBVar3 = pBVar5;
    if (pBVar4 == (BN_BLINDING *)0x0) {
      ERR_put_error(4,0x88,3,"rsa_crpt.c",0xeb);
    }
    else {
      id = BN_BLINDING_thread_id(pBVar4);
      CRYPTO_THREADID_current(id);
    }
  }
  BN_CTX_end(ctx_00);
joined_r0x00233070:
  if (ctx == (BN_CTX *)0x0) {
    BN_CTX_free(ctx_00);
    pBVar5 = rsa->e;
  }
  else {
    pBVar5 = rsa->e;
  }
  if (pBVar5 == (BIGNUM *)0x0) {
    BN_free(pBVar3);
    return pBVar4;
  }
  return pBVar4;
}


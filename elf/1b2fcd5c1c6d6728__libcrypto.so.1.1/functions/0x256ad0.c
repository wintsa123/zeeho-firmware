// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_free 的调用。
// rea decompile_all
// name: RSA_X931_derive_ex
// address: 0x256ad0
// body: available
// range: 0x256ad0-0x256dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_X931_derive_ex(RSA *rsa,BIGNUM *p1,BIGNUM *p2,BIGNUM *q1,BIGNUM *q2,BIGNUM *Xp1,BIGNUM *Xp2,
                      BIGNUM *Xp,BIGNUM *Xq1,BIGNUM *Xq2,BIGNUM *Xq,BIGNUM *e,BN_GENCB *cb)

{
  int iVar1;
  int iVar2;
  BN_CTX *ctx;
  BIGNUM *pBVar3;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BN_CTX *ctx_00;
  
  if ((rsa == (RSA *)0x0) || (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    iVar1 = 0;
    ctx_00 = (BN_CTX *)0x0;
    ctx = (BN_CTX *)0x0;
LAB_00256c58:
    BN_CTX_free(ctx);
    BN_CTX_free(ctx_00);
  }
  else {
    BN_CTX_start(ctx);
    pBVar3 = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    r_00 = BN_CTX_get(ctx);
    r_01 = BN_CTX_get(ctx);
    if (r_01 == (BIGNUM *)0x0) goto LAB_00256b6c;
    pBVar4 = rsa->n;
    if (pBVar4 == (BIGNUM *)0x0) {
      pBVar5 = BN_dup(e);
      rsa->n = pBVar5;
      pBVar4 = e;
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_00256b6c;
    }
    if (Xp == (BIGNUM *)0x0) {
LAB_00256b80:
      if (Xq != (BIGNUM *)0x0) {
LAB_00256c0c:
        if (rsa->p == (BIGNUM *)0x0) {
          pBVar5 = BN_new();
          rsa->p = pBVar5;
          if ((pBVar5 == (BIGNUM *)0x0) ||
             (iVar1 = BN_X931_derive_prime_ex(pBVar5,q1,q2,Xq,Xq1,Xq2,pBVar4,ctx,cb), iVar1 == 0))
          goto LAB_00256b6c;
        }
      }
      if (rsa->d != (BIGNUM *)0x0) goto LAB_00256c7c;
    }
    else {
      if (rsa->d == (BIGNUM *)0x0) {
        pBVar5 = BN_new();
        rsa->d = pBVar5;
        if ((pBVar5 == (BIGNUM *)0x0) ||
           (iVar1 = BN_X931_derive_prime_ex(pBVar5,p1,p2,Xp,Xp1,Xp2,pBVar4,ctx,cb), iVar1 == 0))
        goto LAB_00256b6c;
        goto LAB_00256b80;
      }
      if (Xq != (BIGNUM *)0x0) goto LAB_00256c0c;
LAB_00256c7c:
      if (rsa->p != (BIGNUM *)0x0) {
        pBVar4 = BN_new();
        rsa->engine = (ENGINE *)pBVar4;
        if ((pBVar4 == (BIGNUM *)0x0) || (iVar1 = BN_mul(pBVar4,rsa->d,rsa->p,ctx), iVar1 == 0)) {
LAB_00256b6c:
          iVar1 = 0;
          ctx_00 = (BN_CTX *)0x0;
        }
        else {
          pBVar5 = rsa->d;
          pBVar4 = BN_value_one();
          iVar1 = BN_sub(r,pBVar5,pBVar4);
          if (iVar1 == 0) goto LAB_00256b6c;
          pBVar5 = rsa->p;
          pBVar4 = BN_value_one();
          iVar1 = BN_sub(r_00,pBVar5,pBVar4);
          if ((((iVar1 == 0) || (iVar1 = BN_mul(pBVar3,r,r_00,ctx), iVar1 == 0)) ||
              (iVar1 = BN_gcd(r_01,r,r_00,ctx), iVar1 == 0)) ||
             ((iVar1 = BN_div(pBVar3,(BIGNUM *)0x0,pBVar3,r_01,ctx), iVar1 == 0 ||
              (ctx_00 = BN_CTX_new(), ctx_00 == (BN_CTX *)0x0)))) goto LAB_00256b6c;
          pBVar3 = BN_mod_inverse((BIGNUM *)0x0,rsa->n,pBVar3,ctx_00);
          rsa->e = pBVar3;
          if (pBVar3 == (BIGNUM *)0x0) {
LAB_00256c6c:
            iVar1 = 0;
          }
          else {
            pBVar3 = BN_new();
            rsa->q = pBVar3;
            if (pBVar3 == (BIGNUM *)0x0) goto LAB_00256c6c;
            iVar2 = BN_div((BIGNUM *)0x0,pBVar3,rsa->e,r,ctx);
            iVar1 = 0;
            if (iVar2 != 0) {
              pBVar3 = BN_new();
              rsa->dmp1 = pBVar3;
              if (pBVar3 == (BIGNUM *)0x0) goto LAB_00256c6c;
              iVar2 = BN_div((BIGNUM *)0x0,pBVar3,rsa->e,r_00,ctx);
              iVar1 = 0;
              if (iVar2 != 0) {
                iVar1 = 1;
                pBVar3 = BN_mod_inverse((BIGNUM *)0x0,rsa->p,rsa->d,ctx_00);
                rsa->dmq1 = pBVar3;
              }
            }
          }
        }
        BN_CTX_end(ctx);
        goto LAB_00256c58;
      }
    }
    iVar1 = 2;
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
  }
  return iVar1;
}


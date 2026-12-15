// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_div_recp
// address: 0x29c938
// body: available
// range: 0x29c938-0x29cba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_div_recp(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BN_RECP_CTX *recp,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *r;
  
  BN_CTX_start(ctx);
  pBVar3 = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  if (dv == (BIGNUM *)0x0) {
    dv = BN_CTX_get(ctx);
  }
  if (rem == (BIGNUM *)0x0) {
    rem = BN_CTX_get(ctx);
  }
  if ((pBVar3 != (BIGNUM *)0x0 && r != (BIGNUM *)0x0) &&
     (dv != (BIGNUM *)0x0 && rem != (BIGNUM *)0x0)) {
    iVar1 = BN_ucmp(m,&recp->N);
    if (iVar1 < 0) {
      BN_set_word(dv,0);
      pBVar3 = BN_copy(rem,m);
      if (pBVar3 == (BIGNUM *)0x0) {
        BN_CTX_end(ctx);
        return 0;
      }
      BN_CTX_end(ctx);
      return 1;
    }
    iVar2 = BN_num_bits(m);
    iVar1 = recp->num_bits * 2;
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
    iVar2 = iVar1;
    if (recp->shift != iVar1) {
      iVar2 = BN_reciprocal(&recp->Nr,&recp->N,iVar1,ctx);
      recp->shift = iVar2;
    }
    if ((((iVar2 != -1) && (iVar2 = BN_rshift(pBVar3,m,recp->num_bits), iVar2 != 0)) &&
        (iVar2 = BN_mul(r,pBVar3,&recp->Nr,ctx), iVar2 != 0)) &&
       (iVar1 = BN_rshift(dv,r,iVar1 - recp->num_bits), iVar1 != 0)) {
      dv->neg = 0;
      iVar1 = BN_mul(r,&recp->N,dv,ctx);
      if ((iVar1 != 0) && (iVar1 = BN_usub(rem,m,r), iVar1 != 0)) {
        iVar1 = 4;
        rem->neg = 0;
        do {
          iVar2 = BN_ucmp(rem,&recp->N);
          if (iVar2 < 0) {
            if (rem->top == 0) {
              iVar1 = 0;
            }
            else {
              iVar1 = m->neg;
            }
            rem->neg = iVar1;
            iVar1 = 1;
            dv->neg = m->neg ^ (recp->N).neg;
            goto LAB_0029c9a4;
          }
          iVar1 = iVar1 + -1;
          if (iVar1 == 0) {
            iVar1 = 0;
            ERR_put_error(3,0x82,0x65,"bn_recp.c",0xce);
            goto LAB_0029c9a4;
          }
          iVar2 = BN_usub(rem,rem,&recp->N);
        } while ((iVar2 != 0) && (iVar2 = BN_add_word(dv,1), iVar2 != 0));
      }
    }
  }
  iVar1 = 0;
LAB_0029c9a4:
  BN_CTX_end(ctx);
  return iVar1;
}


// 功能：功能未能确认；可见对 BN_new、BN_CTX_new 的调用。
// rea decompile_all
// name: FUN_002ade68
// address: 0x2ade68
// body: available
// range: 0x2ade68-0x2ae197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DSA_SIG * FUN_002ade68(uchar *param_1,int param_2,DSA *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  BIGNUM *r;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *rnd;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  DSA_SIG *pDVar6;
  BIGNUM *local_10;
  BIGNUM *local_8;
  
  local_10 = (BIGNUM *)0x0;
  local_8 = (BIGNUM *)0x0;
  if (((param_3->p == (BIGNUM *)0x0) || (param_3->q == (BIGNUM *)0x0)) ||
     (param_3->g == (BIGNUM *)0x0)) {
    r = (BIGNUM *)0x0;
    iVar2 = 0x65;
    ctx = (BN_CTX *)0x0;
  }
  else {
    r = BN_new();
    if (r == (BIGNUM *)0x0) {
      iVar2 = 3;
      ctx = (BN_CTX *)0x0;
    }
    else {
      ctx = BN_CTX_new();
      if (ctx == (BN_CTX *)0x0) {
        iVar2 = 3;
      }
      else {
        ret = BN_CTX_get(ctx);
        rnd = BN_CTX_get(ctx);
        r_00 = BN_CTX_get(ctx);
        r_01 = BN_CTX_get(ctx);
        if (r_01 == (BIGNUM *)0x0) {
          iVar2 = 3;
        }
        else {
          do {
            pBVar4 = param_3->kinv;
            if ((pBVar4 == (BIGNUM *)0x0) || (pBVar5 = param_3->r, pBVar5 == (BIGNUM *)0x0)) {
              iVar2 = DSA_sign_setup(param_3,ctx,&local_10,&local_8);
              if (iVar2 != 0) {
                bVar1 = false;
                goto LAB_002adf30;
              }
LAB_002adf8c:
              iVar2 = 3;
              goto LAB_002adf9c;
            }
            bVar1 = true;
            param_3->r = (BIGNUM *)0x0;
            param_3->kinv = (BIGNUM *)0x0;
            local_10 = pBVar4;
            local_8 = pBVar5;
LAB_002adf30:
            iVar3 = BN_num_bits(param_3->q);
            iVar2 = iVar3 + 0xe;
            if (-1 < iVar3 + 7) {
              iVar2 = iVar3 + 7;
            }
            if (iVar2 >> 3 < param_2) {
              iVar2 = BN_num_bits(param_3->q);
              param_2 = iVar2 + 0xe;
              if (-1 < iVar2 + 7) {
                param_2 = iVar2 + 7;
              }
              param_2 = param_2 >> 3;
            }
            pBVar4 = BN_bin2bn(param_1,param_2,ret);
            if (pBVar4 == (BIGNUM *)0x0) goto LAB_002adf8c;
            do {
              iVar2 = BN_num_bits(param_3->q);
              iVar2 = BN_rand(rnd,iVar2 + -1,-1,0);
              if (iVar2 == 0) goto LAB_002adf8c;
            } while (rnd->top == 0);
            pBVar5 = param_3->q;
            pBVar4 = param_3->priv_key;
            rnd->flags = rnd->flags | 4;
            r_00->flags = r_00->flags | 4;
            r_01->flags = r_01->flags | 4;
            iVar2 = BN_mod_mul(r_01,rnd,pBVar4,pBVar5,ctx);
            if (((iVar2 == 0) || (iVar2 = BN_mod_mul(r_01,r_01,local_8,param_3->q,ctx), iVar2 == 0))
               || ((iVar2 = BN_mod_mul(r_00,rnd,ret,param_3->q,ctx), iVar2 == 0 ||
                   ((((iVar2 = BN_mod_add_quick(r,r_01,r_00,param_3->q), iVar2 == 0 ||
                      (iVar2 = BN_mod_mul(r,r,local_10,param_3->q,ctx), iVar2 == 0)) ||
                     (pBVar4 = BN_mod_inverse(rnd,rnd,param_3->q,ctx), pBVar4 == (BIGNUM *)0x0)) ||
                    (iVar2 = BN_mod_mul(r,r,rnd,param_3->q,ctx), iVar2 == 0)))))) goto LAB_002adf8c;
            if ((local_8->top != 0) && (r->top != 0)) {
              pDVar6 = DSA_SIG_new();
              if (pDVar6 == (DSA_SIG *)0x0) goto LAB_002adf8c;
              pDVar6->r = local_8;
              pDVar6->s = r;
              goto LAB_002adfc8;
            }
          } while (!bVar1);
          iVar2 = 0x6e;
        }
      }
    }
  }
LAB_002adf9c:
  ERR_put_error(10,0x70,iVar2,"dsa_ossl.c",0xf6);
  pDVar6 = (DSA_SIG *)0x0;
  BN_free(local_8);
  BN_free(r);
LAB_002adfc8:
  BN_CTX_free(ctx);
  BN_clear_free(local_10);
  return pDVar6;
}


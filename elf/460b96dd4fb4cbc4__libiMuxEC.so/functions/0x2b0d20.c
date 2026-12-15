// 功能：功能未能确认；可见对 ecdsa_check、EC_KEY_get0_group 的调用。
// rea decompile_all
// name: FUN_002b0d20
// address: 0x2b0d20
// body: available
// range: 0x2b0d20-0x2b11a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ECDSA_SIG * FUN_002b0d20(uchar *param_1,int param_2,BIGNUM *param_3,BIGNUM *param_4,EC_KEY *param_5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  EC_GROUP *group;
  BIGNUM *pBVar4;
  ECDSA_SIG *sig;
  BN_CTX *c;
  BIGNUM *order;
  BIGNUM *ret;
  BN_MONT_CTX *mont;
  BIGNUM *pBVar5;
  int line;
  BIGNUM *r;
  BIGNUM *local_30;
  BIGNUM *local_8;
  
  local_8 = (BIGNUM *)0x0;
  lVar3 = ecdsa_check(param_5);
  group = EC_KEY_get0_group(param_5);
  pBVar4 = EC_KEY_get0_private_key(param_5);
  if ((group == (EC_GROUP *)0x0 || pBVar4 == (BIGNUM *)0x0) || lVar3 == 0) {
    ERR_put_error(0x2a,0x65,0x43,"ecs_ossl.c",0x10d);
    return (ECDSA_SIG *)0x0;
  }
  sig = ECDSA_SIG_new();
  if (sig == (ECDSA_SIG *)0x0) {
    ERR_put_error(0x2a,0x65,0x41,"ecs_ossl.c",0x113);
    return (ECDSA_SIG *)0x0;
  }
  r = sig->s;
  c = BN_CTX_new();
  if (c == (BN_CTX *)0x0) {
    ERR_put_error(0x2a,0x65,0x41,"ecs_ossl.c",0x11a);
    ECDSA_SIG_free(sig);
LAB_002b0e80:
    sig = (ECDSA_SIG *)0x0;
  }
  else {
    order = BN_new();
    if (order == (BIGNUM *)0x0) {
      ERR_put_error(0x2a,0x65,0x41,"ecs_ossl.c",0x11a);
      ECDSA_SIG_free(sig);
LAB_002b0e70:
      BN_CTX_free(c);
      if (order == (BIGNUM *)0x0) goto LAB_002b0e80;
      sig = (ECDSA_SIG *)0x0;
    }
    else {
      ret = BN_new();
      if (ret == (BIGNUM *)0x0) {
        ERR_put_error(0x2a,0x65,0x41,"ecs_ossl.c",0x11a);
        ECDSA_SIG_free(sig);
        goto LAB_002b0e70;
      }
      iVar1 = EC_GROUP_get_order(group,order,c);
      if (iVar1 == 0) {
        ERR_put_error(0x2a,0x65,0x10,"ecs_ossl.c",0x11f);
      }
      else {
        mont = (BN_MONT_CTX *)EC_GROUP_get_mont_data(group);
        uVar2 = BN_num_bits(order);
        if ((int)uVar2 < param_2 * 8) {
          iVar1 = uVar2 + 0xe;
          if (-1 < (int)(uVar2 + 7)) {
            iVar1 = uVar2 + 7;
          }
          pBVar5 = BN_bin2bn(param_1,iVar1 >> 3,ret);
          if (pBVar5 == (BIGNUM *)0x0) goto LAB_002b1128;
          if ((iVar1 >> 3) * 8 <= (int)uVar2) {
LAB_002b0f7c:
            do {
              if (param_4 == (BIGNUM *)0x0 || param_3 == (BIGNUM *)0x0) {
                iVar1 = ECDSA_sign_setup(param_5,c,&local_8,&sig->r);
                if (iVar1 == 0) {
                  ERR_put_error(0x2a,0x65,0x2a,"ecs_ossl.c",0x136);
                  goto LAB_002b0df4;
                }
                local_30 = local_8;
              }
              else {
                pBVar5 = BN_copy(sig->r,param_4);
                if (pBVar5 == (BIGNUM *)0x0) {
                  ERR_put_error(0x2a,0x65,0x41,"ecs_ossl.c",0x13d);
                  goto LAB_002b0df4;
                }
                local_30 = param_3;
              }
              iVar1 = bn_to_mont_fixed_top(r,sig->r,mont,c);
              if ((iVar1 == 0) || (iVar1 = bn_mul_mont_fixed_top(r,r,pBVar4,mont,c), iVar1 == 0))
              goto LAB_002b0df4;
              iVar1 = bn_mod_add_fixed_top(r,r,ret,order);
              if (iVar1 == 0) {
                line = 0x14e;
                goto LAB_002b10e0;
              }
              iVar1 = bn_to_mont_fixed_top(r,r,mont,c);
              if ((iVar1 == 0) || (iVar1 = BN_mod_mul_montgomery(r,r,local_30,mont,c), iVar1 == 0))
              {
                line = 0x157;
                goto LAB_002b10e0;
              }
              if (r->top != 0) goto LAB_002b0e00;
            } while (param_4 == (BIGNUM *)0x0 || param_3 == (BIGNUM *)0x0);
            ERR_put_error(0x2a,0x65,0x6a,"ecs_ossl.c",0x161);
            goto LAB_002b0df4;
          }
          iVar1 = BN_rshift(ret,ret,8 - (uVar2 & 7));
          line = 0x130;
          if (iVar1 != 0) goto LAB_002b0f7c;
        }
        else {
          pBVar5 = BN_bin2bn(param_1,param_2,ret);
          if (pBVar5 != (BIGNUM *)0x0) goto LAB_002b0f7c;
LAB_002b1128:
          line = 299;
        }
LAB_002b10e0:
        ERR_put_error(0x2a,0x65,3,"ecs_ossl.c",line);
      }
LAB_002b0df4:
      ECDSA_SIG_free(sig);
      sig = (ECDSA_SIG *)0x0;
LAB_002b0e00:
      BN_CTX_free(c);
      BN_clear_free(ret);
    }
    BN_free(order);
  }
  if (local_8 == (BIGNUM *)0x0) {
    return sig;
  }
  BN_clear_free(local_8);
  return sig;
}


// 功能：功能未能确认；可见对 EC_KEY_get0_group、EC_KEY_get0_private_key 的调用。
// rea decompile_all
// name: FUN_001dff9c
// address: 0x1dff9c
// body: available
// range: 0x1dff9c-0x1e02e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ECDSA_SIG * FUN_001dff9c(uchar *param_1,int param_2,BIGNUM *param_3,BIGNUM *param_4,EC_KEY *param_5)

{
  int iVar1;
  uint uVar2;
  EC_GROUP *pEVar3;
  BIGNUM *pBVar4;
  ECDSA_SIG *sig;
  BIGNUM *pBVar5;
  BIGNUM *a;
  BIGNUM *pBVar6;
  int iVar7;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *local_8;
  
  local_8 = (BIGNUM *)0x0;
  pEVar3 = EC_KEY_get0_group(param_5);
  pBVar4 = EC_KEY_get0_private_key(param_5);
  if (pEVar3 == (EC_GROUP *)0x0 || pBVar4 == (BIGNUM *)0x0) {
    iVar7 = 0xa6;
    iVar1 = 0x43;
LAB_001e0004:
    ERR_put_error(0x10,0xf9,iVar1,"crypto/ec/ecdsa_ossl.c",iVar7);
    return (ECDSA_SIG *)0x0;
  }
  iVar1 = EC_KEY_can_sign(param_5);
  if (iVar1 == 0) {
    iVar7 = 0xab;
    iVar1 = 0x9f;
    goto LAB_001e0004;
  }
  sig = ECDSA_SIG_new();
  if (sig == (ECDSA_SIG *)0x0) {
    ERR_put_error(0x10,0xf9,0x41,"crypto/ec/ecdsa_ossl.c",0xb1);
    return (ECDSA_SIG *)0x0;
  }
  pBVar5 = BN_new();
  sig->r = pBVar5;
  pBVar5 = BN_new();
  sig->s = pBVar5;
  if ((sig->r == (BIGNUM *)0x0) || (pBVar5 == (BIGNUM *)0x0)) {
    ctx = (BN_CTX *)0x0;
    ERR_put_error(0x10,0xf9,0x41,"crypto/ec/ecdsa_ossl.c",0xb7);
  }
  else {
    ctx = BN_CTX_new();
    if ((ctx != (BN_CTX *)0x0) && (ret = BN_new(), ret != (BIGNUM *)0x0)) {
      a = (BIGNUM *)EC_GROUP_get0_order(pEVar3);
      uVar2 = BN_num_bits(a);
      if ((int)uVar2 < param_2 * 8) {
        param_2 = (int)(uVar2 + 7) / 8;
      }
      pBVar6 = BN_bin2bn(param_1,param_2,ret);
      if (pBVar6 == (BIGNUM *)0x0) {
        iVar1 = 0xca;
LAB_001e0164:
        iVar7 = 3;
      }
      else {
        if (((int)uVar2 < param_2 * 8) && (iVar1 = BN_rshift(ret,ret,8 - (uVar2 & 7)), iVar1 == 0))
        {
          iVar1 = 0xcf;
          goto LAB_001e0164;
        }
        do {
          if (param_3 == (BIGNUM *)0x0 || param_4 == (BIGNUM *)0x0) {
            iVar1 = FUN_001dfc20(param_5,ctx,&local_8,sig,param_1,param_2);
            if (iVar1 == 0) {
              iVar1 = 0xd5;
              iVar7 = 0x2a;
              goto LAB_001e01e4;
            }
            pBVar6 = local_8;
          }
          else {
            pBVar6 = BN_copy(sig->r,param_4);
            if (pBVar6 == (BIGNUM *)0x0) {
              iVar1 = 0xdc;
              iVar7 = 0x41;
              goto LAB_001e01e4;
            }
            pBVar6 = param_3;
          }
          iVar1 = FUN_001a68e4(pBVar5,sig->r,*(undefined8 *)(pEVar3 + 0x90),ctx);
          if ((iVar1 == 0) ||
             (iVar1 = FUN_001a66cc(pBVar5,pBVar5,pBVar4,*(undefined8 *)(pEVar3 + 0x90),ctx),
             iVar1 == 0)) {
            iVar1 = 0xea;
            goto LAB_001e0164;
          }
          iVar1 = FUN_001a5e38(pBVar5,pBVar5,ret,a);
          if (iVar1 == 0) {
            iVar1 = 0xee;
            goto LAB_001e0164;
          }
          iVar1 = FUN_001a68e4(pBVar5,pBVar5,*(undefined8 *)(pEVar3 + 0x90),ctx);
          if ((iVar1 == 0) ||
             (iVar1 = BN_mod_mul_montgomery
                                (pBVar5,pBVar5,pBVar6,*(BN_MONT_CTX **)(pEVar3 + 0x90),ctx),
             iVar1 == 0)) {
            iVar1 = 0xf7;
            goto LAB_001e0164;
          }
          iVar1 = BN_is_zero(pBVar5);
          if (iVar1 == 0) goto LAB_001e00d0;
        } while (param_3 == (BIGNUM *)0x0 || param_4 == (BIGNUM *)0x0);
        iVar1 = 0x101;
        iVar7 = 0x9d;
      }
LAB_001e01e4:
      ERR_put_error(0x10,0xf9,iVar7,"crypto/ec/ecdsa_ossl.c",iVar1);
      goto LAB_001e00c4;
    }
    ERR_put_error(0x10,0xf9,0x41,"crypto/ec/ecdsa_ossl.c",0xbe);
  }
  ret = (BIGNUM *)0x0;
LAB_001e00c4:
  ECDSA_SIG_free(sig);
  sig = (ECDSA_SIG *)0x0;
LAB_001e00d0:
  BN_CTX_free(ctx);
  BN_clear_free(ret);
  BN_clear_free(local_8);
  return sig;
}


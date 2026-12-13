// 功能：功能未能确认；可见对 EC_KEY_get0_group、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001dfc20
// address: 0x1dfc20
// body: available
// range: 0x1dfc20-0x1dff2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001dfc20(EC_KEY *param_1,BN_CTX *param_2,undefined8 *param_3,undefined8 *param_4,long param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  EC_GROUP *group;
  BN_CTX *ctx;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *pBVar3;
  undefined4 uVar4;
  EC_POINT *r;
  
  if ((param_1 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_1), group == (EC_GROUP *)0x0))
  {
    iVar2 = 0x2e;
    iVar1 = 0x43;
LAB_001dfc5c:
    ERR_put_error(0x10,0xf8,iVar1,"crypto/ec/ecdsa_ossl.c",iVar2);
    return 0;
  }
  iVar1 = EC_KEY_can_sign(param_1);
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xf8,0x9f,"crypto/ec/ecdsa_ossl.c",0x33);
    return 0;
  }
  if (param_2 == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      iVar2 = 0x39;
      iVar1 = 0x41;
      goto LAB_001dfc5c;
    }
  }
  else {
    ctx = param_2;
  }
  a = BN_new();
  a_00 = BN_new();
  a_01 = BN_new();
  if ((a == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0) || (a_01 == (BIGNUM *)0x0)) {
    r = (EC_POINT *)0x0;
    ERR_put_error(0x10,0xf8,0x41,"crypto/ec/ecdsa_ossl.c",0x42);
  }
  else {
    r = EC_POINT_new(group);
    if (r == (EC_POINT *)0x0) {
      iVar1 = 0x46;
LAB_001dfd6c:
      iVar2 = 0x10;
    }
    else {
      a_02 = (BIGNUM *)EC_GROUP_get0_order(group);
      iVar1 = BN_num_bits(a_02);
      iVar2 = BN_set_bit(a,iVar1);
      if (((iVar2 == 0) || (iVar2 = BN_set_bit(a_00,iVar1), iVar2 == 0)) ||
         (iVar1 = BN_set_bit(a_01,iVar1), iVar1 == 0)) goto LAB_001dfd40;
      do {
        do {
          if (param_5 == 0) {
            iVar1 = BN_priv_rand_range(a,a_02);
            if (iVar1 == 0) {
              iVar1 = 0x60;
              goto LAB_001dfdf8;
            }
          }
          else {
            pBVar3 = EC_KEY_get0_private_key(param_1);
            iVar1 = BN_generate_dsa_nonce(a,a_02,pBVar3,param_5,(long)param_6,ctx);
            if (iVar1 == 0) {
              iVar1 = 0x5a;
LAB_001dfdf8:
              iVar2 = 0x9e;
              goto LAB_001dfe04;
            }
          }
          iVar1 = BN_is_zero(a);
        } while (iVar1 != 0);
        iVar1 = EC_POINT_mul(group,r,a,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
        if (iVar1 == 0) {
          iVar1 = 0x68;
          goto LAB_001dfd6c;
        }
        iVar1 = EC_POINT_get_affine_coordinates(group,r,a_01,0,ctx);
        if (iVar1 == 0) {
          iVar1 = 0x6d;
          goto LAB_001dfd6c;
        }
        iVar1 = BN_nnmod(a_00,a_01,a_02,ctx);
        if (iVar1 == 0) {
          iVar1 = 0x72;
          goto LAB_001dfea0;
        }
        iVar1 = BN_is_zero(a_00);
      } while (iVar1 != 0);
      iVar1 = FUN_001dcfe0(group,a,a,ctx);
      if (iVar1 != 0) {
        BN_clear_free((BIGNUM *)*param_4);
        BN_clear_free((BIGNUM *)*param_3);
        *param_4 = a_00;
        *param_3 = a;
        uVar4 = 1;
        goto LAB_001dff08;
      }
      iVar1 = 0x79;
LAB_001dfea0:
      iVar2 = 3;
    }
LAB_001dfe04:
    ERR_put_error(0x10,0xf8,iVar2,"crypto/ec/ecdsa_ossl.c",iVar1);
  }
LAB_001dfd40:
  BN_clear_free(a);
  uVar4 = 0;
  BN_clear_free(a_00);
LAB_001dff08:
  if (ctx != param_2) {
    BN_CTX_free(ctx);
  }
  EC_POINT_free(r);
  BN_clear_free(a_01);
  return uVar4;
}


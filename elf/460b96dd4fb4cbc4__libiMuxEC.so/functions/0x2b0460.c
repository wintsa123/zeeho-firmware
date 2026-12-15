// 功能：功能未能确认；可见对 EC_KEY_get0_group、EC_KEY_get0_public_key 的调用。
// rea decompile_all
// name: FUN_002b0460
// address: 0x2b0460
// body: available
// range: 0x2b0460-0x2b08ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002b0460(uchar *param_1,int param_2,undefined8 *param_3,EC_KEY *param_4)

{
  int iVar1;
  uint uVar2;
  EC_GROUP *group;
  EC_POINT *q;
  BN_CTX *ctx;
  BIGNUM *order;
  BIGNUM *r;
  BIGNUM *ret;
  BIGNUM *ret_00;
  BIGNUM *x;
  BIGNUM *pBVar3;
  EC_POINT *r_00;
  EC_METHOD *meth;
  int line;
  ulong uVar4;
  
  if (((param_4 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_4), group == (EC_GROUP *)0x0))
     || (q = EC_KEY_get0_public_key(param_4), q == (EC_POINT *)0x0 || param_3 == (undefined8 *)0x0))
  {
    ERR_put_error(0x2a,0x66,0x67,"ecs_ossl.c",0x188);
    return 0xffffffff;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_put_error(0x2a,0x66,0x41,"ecs_ossl.c",0x18e);
    return 0xffffffff;
  }
  BN_CTX_start(ctx);
  order = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  ret = BN_CTX_get(ctx);
  ret_00 = BN_CTX_get(ctx);
  x = BN_CTX_get(ctx);
  if (x == (BIGNUM *)0x0) {
    line = 0x198;
    iVar1 = 3;
  }
  else {
    iVar1 = EC_GROUP_get_order(group,order,ctx);
    if (iVar1 == 0) {
      line = 0x19d;
      iVar1 = 0x10;
    }
    else {
      pBVar3 = (BIGNUM *)*param_3;
      if ((((pBVar3->top == 0) || (pBVar3->neg != 0)) ||
          ((iVar1 = BN_ucmp(pBVar3,order), -1 < iVar1 ||
           ((pBVar3 = (BIGNUM *)param_3[1], pBVar3->top == 0 || (pBVar3->neg != 0)))))) ||
         (iVar1 = BN_ucmp(pBVar3,order), -1 < iVar1)) {
        line = 0x1a4;
        iVar1 = 100;
        uVar4 = 0;
        goto LAB_002b0570;
      }
      pBVar3 = BN_mod_inverse(ret,(BIGNUM *)param_3[1],order,ctx);
      if (pBVar3 == (BIGNUM *)0x0) {
        line = 0x1aa;
        iVar1 = 3;
      }
      else {
        uVar2 = BN_num_bits(order);
        if ((int)uVar2 < param_2 * 8) {
          iVar1 = (int)(uVar2 + 7) / 8;
          pBVar3 = BN_bin2bn(param_1,iVar1,ret_00);
          if (pBVar3 == (BIGNUM *)0x0) {
LAB_002b0714:
            line = 0x1b5;
            iVar1 = 3;
          }
          else {
            if ((iVar1 * 8 <= (int)uVar2) ||
               (iVar1 = BN_rshift(ret_00,ret_00,8 - (uVar2 & 7)), iVar1 != 0)) goto LAB_002b0658;
            line = 0x1ba;
            iVar1 = 3;
          }
        }
        else {
          pBVar3 = BN_bin2bn(param_1,param_2,ret_00);
          if (pBVar3 == (BIGNUM *)0x0) goto LAB_002b0714;
LAB_002b0658:
          iVar1 = BN_mod_mul(r,ret_00,ret,order,ctx);
          if (iVar1 == 0) {
            line = 0x1bf;
            iVar1 = 3;
          }
          else {
            iVar1 = BN_mod_mul(ret,(BIGNUM *)*param_3,ret,order,ctx);
            if (iVar1 == 0) {
              line = 0x1c4;
              iVar1 = 3;
            }
            else {
              r_00 = EC_POINT_new(group);
              if (r_00 != (EC_POINT *)0x0) {
                iVar1 = EC_POINT_mul(group,r_00,r,q,ret,ctx);
                if (iVar1 == 0) {
                  iVar1 = 0x1cd;
                }
                else {
                  meth = EC_GROUP_method_of(group);
                  iVar1 = EC_METHOD_get_field_type(meth);
                  if (iVar1 == 0x196) {
                    iVar1 = EC_POINT_get_affine_coordinates_GFp(group,r_00,x,(BIGNUM *)0x0,ctx);
                    if (iVar1 != 0) goto LAB_002b0824;
                    iVar1 = 0x1d3;
                  }
                  else {
                    iVar1 = EC_POINT_get_affine_coordinates_GF2m();
                    if (iVar1 != 0) {
LAB_002b0824:
                      iVar1 = BN_nnmod(r,x,order,ctx);
                      if (iVar1 == 0) {
                        uVar4 = 0xffffffff;
                        ERR_put_error(0x2a,0x66,3,"ecs_ossl.c",0x1e1);
                      }
                      else {
                        iVar1 = BN_ucmp(r,(BIGNUM *)*param_3);
                        uVar4 = (ulong)(iVar1 == 0);
                      }
                      goto LAB_002b07a8;
                    }
                    iVar1 = 0x1db;
                  }
                }
                uVar4 = 0xffffffff;
                ERR_put_error(0x2a,0x66,0x10,"ecs_ossl.c",iVar1);
LAB_002b07a8:
                BN_CTX_end(ctx);
                BN_CTX_free(ctx);
                EC_POINT_free(r_00);
                return uVar4;
              }
              line = 0x1c9;
              iVar1 = 0x41;
            }
          }
        }
      }
    }
  }
  uVar4 = 0xffffffff;
LAB_002b0570:
  ERR_put_error(0x2a,0x66,iVar1,"ecs_ossl.c",line);
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return uVar4;
}


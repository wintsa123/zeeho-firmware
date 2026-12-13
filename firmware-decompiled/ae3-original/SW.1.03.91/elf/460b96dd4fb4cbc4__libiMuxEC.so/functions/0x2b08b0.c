// 功能：功能未能确认；可见对 EC_KEY_get0_group、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002b08b0
// address: 0x2b08b0
// body: available
// range: 0x2b08b0-0x2b0d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b08b0(EC_KEY *param_1,BN_CTX *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  EC_GROUP *group;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *order;
  BIGNUM *a_01;
  BN_CTX *ctx;
  BIGNUM *pBVar3;
  EC_METHOD *meth;
  long lVar4;
  BN_MONT_CTX *in_mont;
  undefined8 uVar5;
  EC_POINT *r;
  
  if ((param_1 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_1), group == (EC_GROUP *)0x0))
  {
    ERR_put_error(0x2a,0x67,0x43,"ecs_ossl.c",0x66);
    return 0;
  }
  ctx = param_2;
  if ((param_2 == (BN_CTX *)0x0) && (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    ERR_put_error(0x2a,0x67,0x41,"ecs_ossl.c",0x6c);
    return 0;
  }
  a = BN_new();
  a_00 = BN_new();
  order = BN_new();
  a_01 = BN_new();
  if (a == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0) {
    r = (EC_POINT *)0x0;
    ERR_put_error(0x2a,0x67,0x41,"ecs_ossl.c",0x77);
    if (a != (BIGNUM *)0x0) goto LAB_002b0948;
  }
  else {
    if (order == (BIGNUM *)0x0 || a_01 == (BIGNUM *)0x0) {
      r = (EC_POINT *)0x0;
      ERR_put_error(0x2a,0x67,0x41,"ecs_ossl.c",0x77);
    }
    else {
      r = EC_POINT_new(group);
      iVar1 = 0x7b;
      if (r != (EC_POINT *)0x0) {
        iVar1 = EC_GROUP_get_order(group,order,ctx);
        if (iVar1 != 0) {
          iVar1 = BN_num_bits(order);
          iVar2 = BN_set_bit(a,iVar1);
          if (((iVar2 != 0) && (iVar2 = BN_set_bit(a_00,iVar1), iVar2 != 0)) &&
             (iVar2 = BN_set_bit(a_01,iVar1), iVar2 != 0)) {
            do {
              do {
                iVar2 = BN_rand_range(a,order);
                if (iVar2 == 0) {
                  ERR_put_error(0x2a,0x67,0x68,"ecs_ossl.c",0x8f);
                  goto LAB_002b0948;
                }
              } while (a->top == 0);
              iVar2 = BN_add(a_00,a,order);
              if ((iVar2 == 0) || (iVar2 = BN_add(a_01,a_00,order), iVar2 == 0)) goto LAB_002b0948;
              iVar2 = BN_num_bits(a_00);
              pBVar3 = a_00;
              if (iVar2 <= iVar1) {
                pBVar3 = a_01;
              }
              pBVar3 = BN_copy(a,pBVar3);
              if (pBVar3 == (BIGNUM *)0x0) goto LAB_002b0948;
              iVar2 = EC_POINT_mul(group,r,a,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
              if (iVar2 == 0) {
                iVar1 = 0xa7;
                goto LAB_002b0b28;
              }
              meth = EC_GROUP_method_of(group);
              iVar2 = EC_METHOD_get_field_type(meth);
              if (iVar2 == 0x196) {
                iVar2 = EC_POINT_get_affine_coordinates_GFp(group,r,a_01,(BIGNUM *)0x0,ctx);
                if (iVar2 == 0) {
                  iVar1 = 0xae;
                  goto LAB_002b0b28;
                }
              }
              else {
                iVar2 = EC_POINT_get_affine_coordinates_GF2m();
                if (iVar2 == 0) {
                  iVar1 = 0xb8;
                  goto LAB_002b0b28;
                }
              }
              iVar2 = BN_nnmod(a_00,a_01,order,ctx);
              if (iVar2 == 0) {
                iVar1 = 0xbe;
                goto LAB_002b0c28;
              }
            } while (a_00->top == 0);
            lVar4 = EC_GROUP_get_mont_data(group);
            if (lVar4 == 0) {
              pBVar3 = BN_mod_inverse(a,a,order,ctx);
              if (pBVar3 != (BIGNUM *)0x0) {
LAB_002b0c8c:
                if ((BIGNUM *)*param_4 != (BIGNUM *)0x0) {
                  BN_clear_free((BIGNUM *)*param_4);
                }
                if ((BIGNUM *)*param_3 != (BIGNUM *)0x0) {
                  BN_clear_free((BIGNUM *)*param_3);
                }
                *param_4 = a_00;
                uVar5 = 1;
                *param_3 = a;
                goto joined_r0x002b0960;
              }
              iVar1 = 0xda;
            }
            else {
              iVar1 = BN_set_word(a_01,2);
              if (iVar1 == 0) {
                iVar1 = 0xcb;
              }
              else {
                iVar1 = BN_mod_sub(a_01,order,a_01,order,ctx);
                if (iVar1 == 0) {
                  iVar1 = 0xcf;
                }
                else {
                  a_01->flags = a_01->flags | 4;
                  in_mont = (BN_MONT_CTX *)EC_GROUP_get_mont_data(group);
                  iVar1 = BN_mod_exp_mont_consttime(a,a,a_01,order,ctx,in_mont);
                  if (iVar1 != 0) goto LAB_002b0c8c;
                  iVar1 = 0xd5;
                }
              }
            }
LAB_002b0c28:
            ERR_put_error(0x2a,0x67,3,"ecs_ossl.c",iVar1);
          }
          goto LAB_002b0948;
        }
        iVar1 = 0x7f;
      }
LAB_002b0b28:
      ERR_put_error(0x2a,0x67,0x10,"ecs_ossl.c",iVar1);
    }
LAB_002b0948:
    BN_clear_free(a);
  }
  uVar5 = 0;
  if (a_00 != (BIGNUM *)0x0) {
    BN_clear_free(a_00);
  }
joined_r0x002b0960:
  if (param_2 == (BN_CTX *)0x0) {
    BN_CTX_free(ctx);
  }
  if (order != (BIGNUM *)0x0) {
    BN_free(order);
  }
  if (r != (EC_POINT *)0x0) {
    EC_POINT_free(r);
  }
  if (a_01 == (BIGNUM *)0x0) {
    return uVar5;
  }
  BN_clear_free(a_01);
  return uVar5;
}


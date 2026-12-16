// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_POINT_is_at_infinity、EC_POINT_set_to_infinity、BN_is_zero、ERR_put_error、BN_CTX_start，使用字符串 "crypto/ec/ec_mult.c"，并访问全局量 LAB_000caaa2，根据条件分支处理。
// 名称：FUN_000ca6d4
// 地址：0xca6d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000ca6d4(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,EC_POINT *param_4,
                BN_CTX *param_5)

{
  int iVar1;
  EC_POINT *dst;
  EC_POINT *dst_00;
  int iVar2;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *a;
  int iVar3;
  int iVar4;
  BIGNUM *pBVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  uint local_38;

  if ((param_4 != (EC_POINT *)0x0) && (iVar1 = EC_POINT_is_at_infinity(param_1,param_4), iVar1 != 0)
     ) {
    iVar1 = EC_POINT_set_to_infinity(param_1,param_2);
    return iVar1;
  }
  iVar1 = BN_is_zero(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    ERR_put_error(0x10,0x11c,0x72,"crypto/ec/ec_mult.c",0x9c);
    return 0;
  }
  iVar1 = BN_is_zero(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    ERR_put_error(0x10,0x11c,0xa4,"crypto/ec/ec_mult.c",0xa0);
    return 0;
  }
  BN_CTX_start(param_5);
  dst = EC_POINT_new(param_1);
  iVar1 = 0;
  if ((dst == (EC_POINT *)0x0) || (dst_00 = EC_POINT_new(param_1), dst_00 == (EC_POINT *)0x0)) {
    dst_00 = (EC_POINT *)0x0;
    ERR_put_error(0x10,0x11c,0x41,"crypto/ec/ec_mult.c",0xa8);
    goto LAB_000caaa2;
  }
  if (param_4 == (EC_POINT *)0x0) {
    iVar2 = EC_POINT_copy(dst,*(EC_POINT **)(param_1 + 4));
    if (iVar2 == 0) {
      ERR_put_error(0x10,0x11c,0x10,"crypto/ec/ec_mult.c",0xae);
      goto LAB_000caaa2;
    }
  }
  else {
    iVar2 = EC_POINT_copy(dst,param_4);
    if (iVar2 == 0) {
      ERR_put_error(0x10,0x11c,0x10,"crypto/ec/ec_mult.c",0xb3);
      goto LAB_000caaa2;
    }
  }
  BN_set_flags(*(undefined4 *)(dst + 8),4);
  BN_set_flags(*(undefined4 *)(dst + 0xc),4);
  BN_set_flags(*(undefined4 *)(dst + 0x10),4);
  BN_set_flags(*(undefined4 *)(param_2 + 8),4);
  BN_set_flags(*(undefined4 *)(param_2 + 0xc),4);
  BN_set_flags(*(undefined4 *)(param_2 + 0x10),4);
  BN_set_flags(*(undefined4 *)(dst_00 + 8),4);
  BN_set_flags(*(undefined4 *)(dst_00 + 0xc),4);
  BN_set_flags(*(undefined4 *)(dst_00 + 0x10),4);
  r = BN_CTX_get(param_5);
  r_00 = BN_CTX_get(param_5);
  a = BN_CTX_get(param_5);
  if (a == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x11c,0x41,"crypto/ec/ec_mult.c",0xc0);
    goto LAB_000caaa2;
  }
  iVar2 = BN_mul(r,*(BIGNUM **)(param_1 + 8),*(BIGNUM **)(param_1 + 0xc),param_5);
  if (iVar2 == 0) {
    iVar2 = 0xc5;
    goto LAB_000caac2;
  }
  iVar2 = BN_num_bits(r);
  iVar3 = FUN_0008ffdc(r);
  iVar3 = iVar3 + 1;
  iVar4 = FUN_00090cb4(a,iVar3);
  if ((iVar4 == 0) || (iVar4 = FUN_00090cb4(r_00,iVar3), iVar4 == 0)) {
    iVar2 = 0xd3;
  }
  else {
    pBVar5 = BN_copy(a,param_3);
    if (pBVar5 != (BIGNUM *)0x0) {
      BN_set_flags(a,4);
      iVar4 = BN_num_bits(a);
      if (((iVar2 < iVar4) || (iVar4 = BN_is_negative(a), iVar4 != 0)) &&
         (iVar4 = BN_nnmod(a,a,r,param_5), iVar4 == 0)) {
        iVar2 = 0xe4;
      }
      else {
        iVar4 = BN_add(r_00,a,r);
        if (iVar4 == 0) {
          iVar2 = 0xea;
        }
        else {
          BN_set_flags(r_00,4);
          iVar4 = BN_add(a,r_00,r);
          if (iVar4 != 0) {
            iVar4 = BN_is_bit_set(r_00,iVar2);
            BN_consttime_swap(iVar4,a,r_00,iVar3);
            uVar6 = FUN_0008ffdc(*(undefined4 *)(param_1 + 0x24));
            iVar3 = FUN_00090cb4(*(undefined4 *)(dst_00 + 8),uVar6);
            if (((((iVar3 == 0) ||
                  (iVar3 = FUN_00090cb4(*(undefined4 *)(dst_00 + 0xc),uVar6), iVar3 == 0)) ||
                 ((iVar3 = FUN_00090cb4(*(undefined4 *)(dst_00 + 0x10),uVar6), iVar3 == 0 ||
                  ((iVar3 = FUN_00090cb4(*(undefined4 *)(param_2 + 8),uVar6), iVar3 == 0 ||
                   (iVar3 = FUN_00090cb4(*(undefined4 *)(param_2 + 0xc),uVar6), iVar3 == 0)))))) ||
                (iVar3 = FUN_00090cb4(*(undefined4 *)(param_2 + 0x10),uVar6), iVar3 == 0)) ||
               (((iVar3 = FUN_00090cb4(*(undefined4 *)(dst + 8),uVar6), iVar3 == 0 ||
                 (iVar3 = FUN_00090cb4(*(undefined4 *)(dst + 0xc),uVar6), iVar3 == 0)) ||
                (iVar3 = FUN_00090cb4(*(undefined4 *)(dst + 0x10),uVar6), iVar3 == 0)))) {
              iVar2 = 0x103;
              goto LAB_000caae8;
            }
            iVar3 = FUN_000ca644(param_1,dst,param_5);
            if (iVar3 == 0) {
              ERR_put_error(0x10,0x11c,0xa3,"crypto/ec/ec_mult.c",0x110);
              iVar1 = 0;
              goto LAB_000caaa2;
            }
            if (*(code **)(*(int *)param_1 + 0xcc) == (code *)0x0) {
              iVar3 = EC_POINT_copy(dst_00,dst);
              if (iVar3 != 0) {
                iVar3 = EC_POINT_dbl(param_1,param_2,dst_00,param_5);
                goto joined_r0x000cabea;
              }
            }
            else {
              iVar3 = (**(code **)(*(int *)param_1 + 0xcc))(param_1,param_2,dst_00,dst,param_5);
joined_r0x000cabea:
              if (iVar3 != 0) {
                iVar2 = iVar2 + -1;
                if (iVar2 < 0) {
                  local_38 = 1;
                }
                else {
                  local_38 = 1;
                  do {
                    uVar7 = BN_is_bit_set(a,iVar2);
                    iVar2 = iVar2 + -1;
                    local_38 = uVar7 ^ local_38;
                    BN_consttime_swap(local_38,*(undefined4 *)(param_2 + 8),
                                      *(undefined4 *)(dst_00 + 8),uVar6);
                    BN_consttime_swap(local_38,*(undefined4 *)(param_2 + 0xc),
                                      *(undefined4 *)(dst_00 + 0xc),uVar6);
                    BN_consttime_swap(local_38,*(undefined4 *)(param_2 + 0x10),
                                      *(undefined4 *)(dst_00 + 0x10),uVar6);
                    local_38 = (*(uint *)(param_2 + 0x14) ^ *(uint *)(dst_00 + 0x14)) & local_38;
                    pcVar8 = *(code **)(*(int *)param_1 + 0xd0);
                    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) ^ local_38;
                    *(uint *)(dst_00 + 0x14) = *(uint *)(dst_00 + 0x14) ^ local_38;
                    if (pcVar8 == (code *)0x0) {
                      iVar3 = EC_POINT_add(param_1,dst_00,param_2,dst_00,param_5);
                      if (iVar3 != 0) {
                        iVar3 = EC_POINT_dbl(param_1,param_2,param_2,param_5);
                        goto joined_r0x000ca95e;
                      }
LAB_000ca9fc:
                      ERR_put_error(0x10,0x11c,0xa2,"crypto/ec/ec_mult.c",0x166);
                      goto LAB_000caaa2;
                    }
                    iVar3 = (*pcVar8)(param_1,param_2,dst_00,dst,param_5);
joined_r0x000ca95e:
                    if (iVar3 == 0) goto LAB_000ca9fc;
                    local_38 = uVar7;
                  } while (iVar2 != -1);
                }
                BN_consttime_swap(local_38,*(undefined4 *)(param_2 + 8),*(undefined4 *)(dst_00 + 8),
                                  uVar6);
                BN_consttime_swap(local_38,*(undefined4 *)(param_2 + 0xc),
                                  *(undefined4 *)(dst_00 + 0xc),uVar6);
                BN_consttime_swap(local_38,*(undefined4 *)(param_2 + 0x10),
                                  *(undefined4 *)(dst_00 + 0x10),uVar6);
                local_38 = (*(uint *)(dst_00 + 0x14) ^ *(uint *)(param_2 + 0x14)) & local_38;
                pcVar8 = *(code **)(*(int *)param_1 + 0xd4);
                *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) ^ local_38;
                *(uint *)(dst_00 + 0x14) = local_38 ^ *(uint *)(dst_00 + 0x14);
                if ((pcVar8 == (code *)0x0) ||
                   (iVar1 = (*pcVar8)(param_1,param_2,dst_00,dst,param_5), iVar1 != 0)) {
                  iVar1 = 1;
                }
                else {
                  ERR_put_error(0x10,0x11c,0x88,"crypto/ec/ec_mult.c",0x175);
                  iVar1 = 0;
                }
                goto LAB_000caaa2;
              }
            }
            ERR_put_error(0x10,0x11c,0x99,"crypto/ec/ec_mult.c",0x116);
            goto LAB_000caaa2;
          }
          iVar2 = 0xef;
        }
      }
LAB_000caac2:
      iVar1 = 0;
      ERR_put_error(0x10,0x11c,3,"crypto/ec/ec_mult.c",iVar2);
      goto LAB_000caaa2;
    }
    iVar2 = 0xd8;
  }
LAB_000caae8:
  ERR_put_error(0x10,0x11c,3,"crypto/ec/ec_mult.c",iVar2);
LAB_000caaa2:
  EC_POINT_free(dst);
  EC_POINT_free(dst_00);
  BN_CTX_end(param_5);
  return iVar1;
}

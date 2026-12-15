// 功能：实现 EC_GROUP_set_generator：设置、写入或发送数据；调用 ERR_put_error、BN_num_bits、EC_POINT_new、EC_POINT_copy、BN_copy，使用字符串 "ec_lib.c"，并访问全局量 LAB_001fe6fa，根据条件分支处理。
// 名称：EC_GROUP_set_generator
// 地址：0x1fe570
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_set_generator(EC_GROUP *group,EC_POINT *generator,BIGNUM *order,BIGNUM *cofactor)

{
  int iVar1;
  int iVar2;
  EC_POINT *dst;
  BIGNUM *pBVar3;
  int iVar4;
  BN_CTX *pBVar5;
  BIGNUM *a;
  BN_MONT_CTX *mont;
  BIGNUM *a_00;
  BIGNUM *pBVar6;

  if (generator == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0x6f,0x43,"ec_lib.c",0x16a);
    return 0;
  }
  if ((*(int *)(group + 0x4c) == 0) || (*(int *)(group + 0x54) != 0)) {
    ERR_put_error(0x10,0x6f,0x67,"ec_lib.c",0x170);
    return 0;
  }
  if (((order != (BIGNUM *)0x0) && (order->top != 0)) && (order->neg == 0)) {
    pBVar6 = (BIGNUM *)(group + 0x48);
    iVar1 = BN_num_bits(order);
    iVar2 = BN_num_bits(pBVar6);
    if (iVar1 <= iVar2 + 1) {
      iVar1 = 0;
      if ((cofactor != (BIGNUM *)0x0) && (cofactor->neg != 0)) {
        ERR_put_error(0x10,0x6f,0x98,"ec_lib.c",0x185);
        return 0;
      }
      dst = *(EC_POINT **)(group + 4);
      if (dst == (EC_POINT *)0x0) {
        dst = EC_POINT_new(group);
        *(EC_POINT **)(group + 4) = dst;
        if (dst == (EC_POINT *)0x0) {
          return 0;
        }
      }
      iVar2 = EC_POINT_copy(dst,generator);
      if (iVar2 == 0) {
        return 0;
      }
      a_00 = (BIGNUM *)(group + 8);
      pBVar3 = BN_copy(a_00,order);
      if (pBVar3 == (BIGNUM *)0x0) {
        return 0;
      }
      pBVar3 = (BIGNUM *)(group + 0x1c);
      if ((cofactor == (BIGNUM *)0x0) || (cofactor->top == 0)) {
        iVar2 = BN_num_bits(a_00);
        iVar4 = BN_num_bits(pBVar6);
        if ((iVar4 + 1) / 2 + 3 < iVar2) {
          pBVar5 = BN_CTX_new();
          if (pBVar5 != (BN_CTX *)0x0) {
            BN_CTX_start(pBVar5);
            a = BN_CTX_get(pBVar5);
            if (a != (BIGNUM *)0x0) {
              if (*(int *)(*(int *)group + 4) == 0x197) {
                BN_set_word(a,0);
                iVar2 = BN_num_bits(pBVar6);
                pBVar6 = (BIGNUM *)BN_set_bit(a,iVar2 + -1);
              }
              else {
                pBVar6 = BN_copy(a,pBVar6);
              }
              if (((pBVar6 != (BIGNUM *)0x0) && (iVar2 = BN_rshift1(pBVar3,a_00), iVar2 != 0)) &&
                 (iVar2 = BN_add(pBVar3,pBVar3,a), iVar2 != 0)) {
                pBVar6 = BN_value_one();
                iVar2 = BN_add(pBVar3,pBVar3,pBVar6);
                if ((iVar2 != 0) &&
                   (iVar2 = BN_div(pBVar3,(BIGNUM *)0x0,pBVar3,a_00,pBVar5), iVar2 != 0)) {
                  BN_CTX_end(pBVar5);
                  BN_CTX_free(pBVar5);
                  goto LAB_001fe6fa;
                }
              }
            }
            BN_CTX_end(pBVar5);
            BN_CTX_free(pBVar5);
          }
          BN_set_word(pBVar3,0);
          return 0;
        }
        BN_set_word(pBVar3,0);
      }
      else {
        pBVar6 = BN_copy(pBVar3,cofactor);
        if (pBVar6 == (BIGNUM *)0x0) {
          return 0;
        }
      }
LAB_001fe6fa:
      if (*(int *)(group + 0x34) < 0) {
        if ((*(int *)(group + 0xc) < 1) || (-1 < **(int **)(group + 8) << 0x1f)) {
          iVar1 = 1;
          BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0xac));
          *(undefined4 *)(group + 0xac) = 0;
        }
        else {
          pBVar5 = BN_CTX_new();
          if (*(BN_MONT_CTX **)(group + 0xac) != (BN_MONT_CTX *)0x0) {
            BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0xac));
            *(undefined4 *)(group + 0xac) = 0;
          }
          if (pBVar5 != (BN_CTX *)0x0) {
            mont = BN_MONT_CTX_new();
            *(BN_MONT_CTX **)(group + 0xac) = mont;
            if (mont != (BN_MONT_CTX *)0x0) {
              iVar1 = BN_MONT_CTX_set(mont,a_00,pBVar5);
              if (iVar1 == 0) {
                BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0xac));
                *(undefined4 *)(group + 0xac) = 0;
                iVar1 = 0;
              }
              else {
                iVar1 = 1;
              }
            }
            BN_CTX_free(pBVar5);
          }
        }
      }
      else {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  ERR_put_error(0x10,0x6f,0x7a,"ec_lib.c",0x17b);
  return 0;
}

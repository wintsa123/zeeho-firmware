// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_CTX_new、EC_POINT_free、BN_CTX_start、BN_CTX_get、ERR_put_error，使用字符串 "crypto/ec/ecdh_ossl.c"，并访问全局量 LAB_000cc7b8，根据条件分支处理。
// 名称：FUN_000cc690
// 地址：0xcc690
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * FUN_000cc690(undefined4 *param_1,uint *param_2,EC_POINT *param_3,EC_KEY *param_4)

{
  uint uVar1;
  BN_CTX *ctx;
  BIGNUM *cofactor;
  BIGNUM *b;
  EC_GROUP *group;
  int iVar2;
  EC_POINT *r;
  int iVar3;
  void *__s;
  uint uVar4;
  uint num;
  void *pvVar5;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    EC_POINT_free((EC_POINT *)0x0);
    __s = (void *)0x0;
    pvVar5 = (void *)0x0;
    goto LAB_000cc7b8;
  }
  BN_CTX_start(ctx);
  cofactor = BN_CTX_get(ctx);
  if (cofactor == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x101,0x41,"crypto/ec/ecdh_ossl.c",0x37);
    __s = (void *)0x0;
    r = (EC_POINT *)0x0;
    pvVar5 = (void *)0x0;
  }
  else {
    b = EC_KEY_get0_private_key(param_4);
    if (b == (BIGNUM *)0x0) {
      ERR_put_error(0x10,0x101,0x9a,"crypto/ec/ecdh_ossl.c",0x3d);
      __s = (void *)0x0;
      r = (EC_POINT *)0x0;
      pvVar5 = (void *)0x0;
    }
    else {
      group = EC_KEY_get0_group(param_4);
      iVar2 = EC_KEY_get_flags(param_4);
      if (iVar2 << 0x13 < 0) {
        iVar2 = EC_GROUP_get_cofactor(group,cofactor,(BN_CTX *)0x0);
        if ((iVar2 == 0) || (iVar2 = BN_mul(cofactor,cofactor,b,ctx), iVar2 == 0)) {
          __s = (void *)0x0;
          ERR_put_error(0x10,0x101,0x41,"crypto/ec/ecdh_ossl.c",0x46);
          pvVar5 = (void *)0x0;
          r = (EC_POINT *)0x0;
          goto LAB_000cc7ec;
        }
        b = cofactor;
      }
      r = EC_POINT_new(group);
      if (r == (EC_POINT *)0x0) {
        iVar3 = 0x4d;
        iVar2 = 0x41;
LAB_000cc85a:
        __s = (void *)0x0;
        ERR_put_error(0x10,0x101,iVar2,"crypto/ec/ecdh_ossl.c",iVar3);
        pvVar5 = (void *)0x0;
      }
      else {
        iVar2 = EC_POINT_mul(group,r,(BIGNUM *)0x0,param_3,b,ctx);
        if (iVar2 == 0) {
          iVar2 = 0x52;
        }
        else {
          iVar2 = EC_POINT_get_affine_coordinates(group,r,cofactor,0,ctx);
          if (iVar2 != 0) {
            iVar3 = EC_GROUP_get_degree(group);
            iVar2 = iVar3 + 7;
            if (iVar3 + 7 < 0) {
              iVar2 = iVar3 + 0xe;
            }
            iVar3 = BN_num_bits(cofactor);
            num = iVar2 >> 3;
            iVar2 = iVar3 + 7;
            if (iVar3 + 7 < 0) {
              iVar2 = iVar3 + 0xe;
            }
            uVar1 = iVar2 >> 3;
            if (uVar1 <= num) {
              __s = CRYPTO_malloc(num,"crypto/ec/ecdh_ossl.c",0x61);
              if (__s == (void *)0x0) {
                ERR_put_error(0x10,0x101,0x41,"crypto/ec/ecdh_ossl.c",0x62);
                pvVar5 = (void *)0x0;
              }
              else {
                memset(__s,0,num - uVar1);
                uVar4 = BN_bn2bin(cofactor,(uchar *)((int)__s + (num - uVar1)));
                if (uVar1 == uVar4) {
                  *param_1 = __s;
                  __s = (void *)0x0;
                  *param_2 = num;
                  pvVar5 = (void *)0x1;
                }
                else {
                  ERR_put_error(0x10,0x101,3,"crypto/ec/ecdh_ossl.c",0x68);
                  pvVar5 = (void *)0x0;
                }
              }
              goto LAB_000cc7ec;
            }
            iVar3 = 0x5e;
            iVar2 = 0x44;
            goto LAB_000cc85a;
          }
          iVar2 = 0x57;
        }
        __s = (void *)0x0;
        ERR_put_error(0x10,0x101,0x9b,"crypto/ec/ecdh_ossl.c",iVar2);
        pvVar5 = __s;
      }
    }
  }
LAB_000cc7ec:
  EC_POINT_free(r);
  BN_CTX_end(ctx);
LAB_000cc7b8:
  BN_CTX_free(ctx);
  CRYPTO_free(__s);
  return pvVar5;
}

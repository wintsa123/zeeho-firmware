// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_num_bits、CRYPTO_malloc，使用字符串 "rsa_eay.c"，并访问全局量 LAB_001c9c74，根据条件分支处理。
// 名称：FUN_001c9bd4
// 地址：0x1c9bd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c9bd4(int param_1,uchar *param_2,undefined4 param_3,int param_4,int param_5)

{
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *n;
  int iVar1;
  uchar *to;
  BIGNUM *pBVar2;
  int iVar3;
  BN_MONT_CTX *pBVar4;
  undefined4 *puVar5;
  uint uVar6;
  size_t len;
  undefined4 uVar7;
  BN_BLINDING *b;
  BIGNUM *local_4c;
  int local_40;
  BIGNUM local_3c;

  local_40 = 0;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0xffffffff;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  n = BN_CTX_get(ctx);
  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  iVar3 = iVar1 + 7;
  if (iVar1 + 7 < 0) {
    iVar3 = iVar1 + 0xe;
  }
  len = iVar3 >> 3;
  to = CRYPTO_malloc(len,"rsa_eay.c",0x16f);
  if (to == (uchar *)0x0 || (ret == (BIGNUM *)0x0 || n == (BIGNUM *)0x0)) {
    ERR_put_error(4,0x66,0x41,"rsa_eay.c",0x171);
    uVar7 = 0xffffffff;
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
    if (to == (uchar *)0x0) {
      return 0xffffffff;
    }
    goto LAB_001c9c74;
  }
  if (param_5 == 3) {
    iVar3 = RSA_padding_add_none(to,len,param_2,param_1);
LAB_001c9c94:
    if ((iVar3 < 1) || (pBVar2 = BN_bin2bn(to,len,ret), pBVar2 == (BIGNUM *)0x0)) {
LAB_001c9de2:
      uVar7 = 0xffffffff;
    }
    else {
      iVar3 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x10));
      if (iVar3 < 0) {
        uVar6 = *(uint *)(param_4 + 0x3c);
        if ((int)(uVar6 << 0x1e) < 0) {
          pBVar4 = BN_MONT_CTX_set_locked
                             ((BN_MONT_CTX **)(param_4 + 0x40),9,*(BIGNUM **)(param_4 + 0x10),ctx);
          if (pBVar4 == (BN_MONT_CTX *)0x0) goto LAB_001c9de2;
          uVar6 = *(uint *)(param_4 + 0x3c);
        }
        if ((uVar6 & 0x80) == 0) {
          b = (BN_BLINDING *)FUN_001c9644(param_4,&local_40,ctx);
          if (b == (BN_BLINDING *)0x0) {
            uVar7 = 0xffffffff;
            ERR_put_error(4,0x66,0x44,"rsa_eay.c",0x199);
            goto LAB_001c9c68;
          }
          if (local_40 == 0) {
            local_4c = BN_CTX_get(ctx);
            if (local_4c == (BIGNUM *)0x0) {
              uVar7 = 0xffffffff;
              ERR_put_error(4,0x66,0x41,"rsa_eay.c",0x1a0);
              goto LAB_001c9c68;
            }
            CRYPTO_lock(9,0x19,"rsa_eay.c",0x143);
            iVar3 = BN_BLINDING_convert_ex(ret,local_4c,b,ctx);
            CRYPTO_lock(10,0x19,"rsa_eay.c",0x145);
          }
          else {
            iVar3 = BN_BLINDING_convert_ex(ret,(BIGNUM *)0x0,b,ctx);
            local_4c = (BIGNUM *)0x0;
          }
          if (iVar3 == 0) goto LAB_001c9de2;
          uVar6 = *(uint *)(param_4 + 0x3c);
        }
        else {
          b = (BN_BLINDING *)0x0;
          local_4c = (BIGNUM *)0x0;
        }
        if (((int)(uVar6 << 0x1a) < 0) ||
           ((((*(int *)(param_4 + 0x1c) != 0 && (*(int *)(param_4 + 0x20) != 0)) &&
             (*(int *)(param_4 + 0x24) != 0)) &&
            ((*(int *)(param_4 + 0x28) != 0 && (*(int *)(param_4 + 0x2c) != 0)))))) {
          iVar3 = (**(code **)(*(int *)(param_4 + 8) + 0x14))(n,ret,param_4,ctx);
        }
        else {
          if ((int)(uVar6 << 0x17) < 0) {
            pBVar2 = *(BIGNUM **)(param_4 + 0x18);
          }
          else {
            pBVar2 = &local_3c;
            BN_init(pBVar2);
            puVar5 = *(undefined4 **)(param_4 + 0x18);
            local_3c.d = (ulong *)*puVar5;
            local_3c.top = puVar5[1];
            local_3c.flags = puVar5[4] & 0xfffffffe | local_3c.flags & 1U | 6;
            local_3c.dmax = puVar5[2];
            local_3c.neg = puVar5[3];
          }
          iVar3 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                            (n,ret,pBVar2,*(undefined4 *)(param_4 + 0x10),ctx,
                             *(undefined4 *)(param_4 + 0x40));
        }
        if ((iVar3 == 0) ||
           ((b != (BN_BLINDING *)0x0 &&
            (iVar3 = BN_BLINDING_invert_ex(n,local_4c,b,ctx), iVar3 == 0)))) goto LAB_001c9de2;
        if (param_5 == 5) {
          BN_sub(ret,*(BIGNUM **)(param_4 + 0x10),n);
          iVar3 = BN_cmp(n,ret);
          if (0 < iVar3) {
            n = ret;
          }
        }
        uVar7 = bn_bn2binpad(n,param_3,len);
      }
      else {
        uVar7 = 0xffffffff;
        ERR_put_error(4,0x66,0x84,"rsa_eay.c",0x18d);
      }
    }
  }
  else {
    if (param_5 == 5) {
      iVar3 = RSA_padding_add_X931(to,len,param_2,param_1);
      goto LAB_001c9c94;
    }
    if (param_5 == 1) {
      iVar3 = RSA_padding_add_PKCS1_type_1(to,len,param_2,param_1);
      goto LAB_001c9c94;
    }
    uVar7 = 0xffffffff;
    ERR_put_error(4,0x66,0x76,"rsa_eay.c",0x181);
  }
LAB_001c9c68:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
LAB_001c9c74:
  OPENSSL_cleanse(to,len);
  CRYPTO_free(to);
  return uVar7;
}

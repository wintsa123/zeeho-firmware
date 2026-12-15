// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_num_bits、CRYPTO_malloc，使用字符串 "rsa_eay.c"，并访问全局量 LAB_001ca0ba，按多分支选择处理路径。
// 名称：FUN_001c9ec8
// 地址：0x1c9ec8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001c9ec8(int param_1,uchar *param_2,uchar *param_3,int param_4,undefined4 param_5)

{
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *n;
  int iVar1;
  uchar *f;
  BIGNUM *pBVar2;
  int iVar3;
  BN_BLINDING *b;
  BN_MONT_CTX *pBVar4;
  uint uVar5;
  BIGNUM *mod;
  size_t len;
  undefined4 *puVar6;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;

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
  f = CRYPTO_malloc(len,"rsa_eay.c",0x1f1);
  if (f == (uchar *)0x0 || (ret == (BIGNUM *)0x0 || n == (BIGNUM *)0x0)) {
    ERR_put_error(4,0x65,0x41,"rsa_eay.c",499);
    uVar5 = 0xffffffff;
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
    if (f == (uchar *)0x0) {
      return 0xffffffff;
    }
    goto LAB_001ca0ba;
  }
  if ((int)len < param_1) {
    ERR_put_error(4,0x65,0x6c,"rsa_eay.c",0x1fd);
    uVar5 = 0xffffffff;
  }
  else {
    pBVar2 = BN_bin2bn(param_2,param_1,ret);
    if (pBVar2 == (BIGNUM *)0x0) {
LAB_001ca076:
      uVar5 = 0xffffffff;
    }
    else {
      iVar3 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x10));
      if (iVar3 < 0) {
        uVar5 = *(uint *)(param_4 + 0x3c);
        if ((uVar5 & 0x80) == 0) {
          b = (BN_BLINDING *)FUN_001c9644(param_4,&local_40,ctx);
          if (b == (BN_BLINDING *)0x0) {
            ERR_put_error(4,0x65,0x44,"rsa_eay.c",0x20e);
            uVar5 = 0xffffffff;
            goto LAB_001ca0ae;
          }
          if (local_40 == 0) {
            pBVar2 = BN_CTX_get(ctx);
            if (pBVar2 == (BIGNUM *)0x0) {
              ERR_put_error(4,0x65,0x41,"rsa_eay.c",0x215);
              uVar5 = 0xffffffff;
              goto LAB_001ca0ae;
            }
            CRYPTO_lock(9,0x19,"rsa_eay.c",0x143);
            iVar3 = BN_BLINDING_convert_ex(ret,pBVar2,b,ctx);
            CRYPTO_lock(10,0x19,"rsa_eay.c",0x145);
          }
          else {
            iVar3 = BN_BLINDING_convert_ex(ret,(BIGNUM *)0x0,b,ctx);
            pBVar2 = (BIGNUM *)0x0;
          }
          if (iVar3 == 0) goto LAB_001ca076;
          uVar5 = *(uint *)(param_4 + 0x3c);
        }
        else {
          b = (BN_BLINDING *)0x0;
          pBVar2 = (BIGNUM *)0x0;
        }
        if (((int)(uVar5 << 0x1a) < 0) ||
           ((((*(int *)(param_4 + 0x1c) != 0 && (*(int *)(param_4 + 0x20) != 0)) &&
             (*(int *)(param_4 + 0x24) != 0)) &&
            ((*(int *)(param_4 + 0x28) != 0 && (*(int *)(param_4 + 0x2c) != 0)))))) {
          iVar3 = (**(code **)(*(int *)(param_4 + 8) + 0x14))(n,ret,param_4,ctx);
        }
        else {
          puVar6 = *(undefined4 **)(param_4 + 0x18);
          if (-1 < (int)(uVar5 << 0x17)) {
            local_3c = *puVar6;
            uStack_38 = puVar6[1];
            local_2c = local_2c & 1 | 6 | puVar6[4] & 0xfffffffe;
            local_34 = puVar6[2];
            local_30 = puVar6[3];
            puVar6 = &local_3c;
          }
          mod = *(BIGNUM **)(param_4 + 0x10);
          if ((int)(uVar5 << 0x1e) < 0) {
            pBVar4 = BN_MONT_CTX_set_locked((BN_MONT_CTX **)(param_4 + 0x40),9,mod,ctx);
            if (pBVar4 == (BN_MONT_CTX *)0x0) goto LAB_001ca076;
            mod = *(BIGNUM **)(param_4 + 0x10);
          }
          iVar3 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                            (n,ret,puVar6,mod,ctx,*(undefined4 *)(param_4 + 0x40));
        }
        if ((iVar3 == 0) ||
           ((b != (BN_BLINDING *)0x0 && (iVar3 = BN_BLINDING_invert_ex(n,pBVar2,b,ctx), iVar3 == 0))
           )) goto LAB_001ca076;
        uVar5 = bn_bn2binpad(n,f,len);
        switch(param_5) {
        case 1:
          uVar5 = RSA_padding_check_PKCS1_type_2(param_3,len,f,uVar5,len);
          break;
        case 2:
          uVar5 = RSA_padding_check_SSLv23(param_3,len,f,uVar5,len);
          break;
        case 3:
          memcpy(param_3,f,uVar5);
          break;
        case 4:
          uVar5 = RSA_padding_check_PKCS1_OAEP(param_3,len,f,uVar5,len,(uchar *)0x0,0);
          break;
        default:
          uVar5 = 0xffffffff;
          ERR_put_error(4,0x65,0x76,"rsa_eay.c",0x24c);
          goto LAB_001ca0ae;
        }
        ERR_put_error(4,0x65,0x72,"rsa_eay.c",0x24f);
        err_clear_last_constant_time(~uVar5 >> 0x1f);
      }
      else {
        ERR_put_error(4,0x65,0x84,"rsa_eay.c",0x207);
        uVar5 = 0xffffffff;
      }
    }
  }
LAB_001ca0ae:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
LAB_001ca0ba:
  OPENSSL_cleanse(f,len);
  CRYPTO_free(f);
  return uVar5;
}

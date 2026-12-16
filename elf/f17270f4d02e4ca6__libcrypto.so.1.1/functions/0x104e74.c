// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting、EVP_CIPHER_CTX_buf_noconst、EVP_CIPHER_CTX_iv_noconst、CRYPTO_ccm128_setiv，操作全局量 LAB_001050d2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00104e74
// 地址：0x104e74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00104e74(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  void *b;
  int iVar6;
  int iVar7;
  size_t len;
  undefined4 *puVar8;
  bool bVar9;
  undefined1 auStack_38 [20];

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  if (*(int *)(iVar1 + 0xf8) == 0) {
    return 0xffffffff;
  }
  if (-1 < *(int *)(iVar1 + 0x110)) {
    iVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
    iVar2 = iVar1 + 0x118;
    if (param_3 != param_2) {
      return 0xffffffff;
    }
    if (param_4 < *(int *)(iVar1 + 0x10c) + 8U) {
      return 0xffffffff;
    }
    iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar4 != 0) {
      puVar5 = (undefined4 *)EVP_CIPHER_CTX_buf_noconst(param_1);
      uVar3 = puVar5[1];
      *param_3 = *puVar5;
      param_3[1] = uVar3;
    }
    iVar4 = EVP_CIPHER_CTX_iv_noconst(param_1);
    uVar3 = param_3[1];
    *(undefined4 *)(iVar4 + 4) = *param_3;
    *(undefined4 *)(iVar4 + 8) = uVar3;
    iVar6 = param_4 - *(int *)(iVar1 + 0x10c);
    uVar3 = EVP_CIPHER_CTX_iv_noconst(param_1);
    len = iVar6 - 8;
    iVar4 = CRYPTO_ccm128_setiv(iVar2,uVar3,0xf - *(int *)(iVar1 + 0x108),len);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    puVar8 = param_3 + 2;
    uVar3 = EVP_CIPHER_CTX_buf_noconst(param_1);
    CRYPTO_ccm128_aad(iVar2,uVar3,*(undefined4 *)(iVar1 + 0x110));
    iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
    puVar5 = param_2 + 2;
    iVar7 = *(int *)(iVar1 + 0x148);
    if (iVar4 == 0) {
      if (iVar7 == 0) {
        iVar4 = CRYPTO_ccm128_decrypt(iVar2,puVar8,puVar5,len);
      }
      else {
        iVar4 = CRYPTO_ccm128_decrypt_ccm64(iVar2,puVar8,puVar5,len,iVar7);
      }
      if (iVar4 == 0) {
        iVar2 = CRYPTO_ccm128_tag(iVar2,auStack_38,*(undefined4 *)(iVar1 + 0x10c));
        if ((iVar2 != 0) &&
           (iVar1 = CRYPTO_memcmp(auStack_38,(void *)((int)param_3 + iVar6),
                                  *(size_t *)(iVar1 + 0x10c)), iVar1 == 0)) {
          return len;
        }
      }
      OPENSSL_cleanse(puVar5,len);
      return 0xffffffff;
    }
    if (iVar7 == 0) {
      iVar4 = CRYPTO_ccm128_encrypt(iVar2,puVar8,puVar5,len);
      bVar9 = iVar4 != 0;
    }
    else {
      iVar4 = CRYPTO_ccm128_encrypt_ccm64(iVar2,puVar8,puVar5,len,iVar7);
      bVar9 = false;
      if (iVar4 != 0) {
        bVar9 = true;
      }
    }
    if (bVar9) {
      return 0xffffffff;
    }
    iVar2 = CRYPTO_ccm128_tag(iVar2,(int)param_2 + iVar6,*(undefined4 *)(iVar1 + 0x10c));
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    return *(int *)(iVar1 + 0x10c) + 8 + len;
  }
  if (param_3 == (undefined4 *)0x0 && param_2 != (undefined4 *)0x0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0xfc) == 0) {
    return 0xffffffff;
  }
  iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0x100) == 0)) {
    return 0xffffffff;
  }
  iVar2 = iVar1 + 0x118;
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 == (undefined4 *)0x0) {
      uVar3 = EVP_CIPHER_CTX_iv_noconst(param_1);
      iVar2 = CRYPTO_ccm128_setiv(iVar2,uVar3,0xf - *(int *)(iVar1 + 0x108),param_4);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0x104) = 1;
        return param_4;
      }
      return 0xffffffff;
    }
    if (*(int *)(iVar1 + 0x104) == 0 && param_4 != 0) {
      return 0xffffffff;
    }
    CRYPTO_ccm128_aad(iVar2,param_3,param_4);
    return param_4;
  }
  if (*(int *)(iVar1 + 0x104) == 0) {
    uVar3 = EVP_CIPHER_CTX_iv_noconst(param_1);
    iVar4 = CRYPTO_ccm128_setiv(iVar2,uVar3,0xf - *(int *)(iVar1 + 0x108),param_4);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar1 + 0x104) = 1;
  }
  iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
  iVar6 = *(int *)(iVar1 + 0x148);
  if (iVar4 != 0) {
    if (iVar6 == 0) {
      iVar2 = CRYPTO_ccm128_encrypt(iVar2,param_3,param_2,param_4);
      bVar9 = iVar2 != 0;
    }
    else {
      iVar2 = CRYPTO_ccm128_encrypt_ccm64(iVar2,param_3,param_2,param_4,iVar6);
      bVar9 = false;
      if (iVar2 != 0) {
        bVar9 = true;
      }
    }
    if (bVar9) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar1 + 0x100) = 1;
    return param_4;
  }
  if (iVar6 == 0) {
    iVar4 = CRYPTO_ccm128_decrypt(iVar2,param_3,param_2,param_4);
  }
  else {
    iVar4 = CRYPTO_ccm128_decrypt_ccm64(iVar2,param_3,param_2,param_4,iVar6);
  }
  if (iVar4 == 0) {
    iVar2 = CRYPTO_ccm128_tag(iVar2,auStack_38,*(undefined4 *)(iVar1 + 0x10c));
    if (iVar2 != 0) {
      b = (void *)EVP_CIPHER_CTX_buf_noconst(param_1);
      iVar2 = CRYPTO_memcmp(auStack_38,b,*(size_t *)(iVar1 + 0x10c));
      if ((iVar2 == 0) && (param_4 != 0xffffffff)) goto LAB_001050d2;
    }
  }
  OPENSSL_cleanse(param_2,param_4);
  param_4 = 0xffffffff;
LAB_001050d2:
  *(undefined8 *)(iVar1 + 0xfc) = 0;
  *(undefined4 *)(iVar1 + 0x104) = 0;
  return param_4;
}

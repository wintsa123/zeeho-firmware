// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_size、CRYPTO_malloc、ERR_put_error、RSA_public_decrypt、EVP_MD_type，使用字符串 "crypto/rsa/rsa_pmeth.c"，并访问全局量 LAB_0013cb92，根据条件分支处理。
// 名称：FUN_0013caa0
// 地址：0x13caa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0013caa0(int param_1,uchar *param_2,uint param_3,uchar *param_4,size_t param_5)

{
  EVP_MD *md;
  size_t sVar1;
  int iVar2;
  uchar *puVar3;
  int iVar4;
  RSA *rsa;
  size_t local_24;

  iVar4 = *(int *)(param_1 + 0x14);
  md = *(EVP_MD **)(iVar4 + 0x18);
  rsa = (RSA *)(*(EVP_PKEY **)(param_1 + 8))->save_parameters;
  if (md == (EVP_MD *)0x0) {
    puVar3 = *(uchar **)(iVar4 + 0x28);
    if (puVar3 == (uchar *)0x0) {
      iVar2 = EVP_PKEY_size(*(EVP_PKEY **)(param_1 + 8));
      puVar3 = CRYPTO_malloc(iVar2,"crypto/rsa/rsa_pmeth.c",0x68);
      *(uchar **)(iVar4 + 0x28) = puVar3;
      if (puVar3 == (uchar *)0x0) {
LAB_0013cb92:
        ERR_put_error(4,0xa7,0x41,"crypto/rsa/rsa_pmeth.c",0x69);
        return -1;
      }
    }
    local_24 = RSA_public_decrypt(param_3,param_2,puVar3,rsa,*(int *)(iVar4 + 0x14));
    if (local_24 == 0) {
      return 0;
    }
  }
  else {
    if (*(int *)(iVar4 + 0x14) == 1) {
      iVar4 = EVP_MD_type(md);
      iVar4 = RSA_verify(iVar4,param_4,param_5,param_2,param_3,rsa);
      return iVar4;
    }
    sVar1 = EVP_MD_size(md);
    if (sVar1 != param_5) {
      ERR_put_error(4,0x95,0x8f,"crypto/rsa/rsa_pmeth.c",0xfc);
      return -1;
    }
    if (*(int *)(iVar4 + 0x14) != 5) {
      if (*(int *)(iVar4 + 0x14) != 6) {
        return -1;
      }
      puVar3 = *(uchar **)(iVar4 + 0x28);
      if (puVar3 == (uchar *)0x0) {
        iVar2 = EVP_PKEY_size(*(EVP_PKEY **)(param_1 + 8));
        puVar3 = CRYPTO_malloc(iVar2,"crypto/rsa/rsa_pmeth.c",0x68);
        *(uchar **)(iVar4 + 0x28) = puVar3;
        if (puVar3 == (uchar *)0x0) goto LAB_0013cb92;
      }
      iVar2 = RSA_public_decrypt(param_3,param_2,puVar3,rsa,3);
      if (iVar2 < 1) {
        return 0;
      }
      iVar4 = RSA_verify_PKCS1_PSS_mgf1
                        (rsa,param_4,*(EVP_MD **)(iVar4 + 0x18),*(EVP_MD **)(iVar4 + 0x1c),
                         *(uchar **)(iVar4 + 0x28),*(int *)(iVar4 + 0x20));
      if (iVar4 < 1) {
        return 0;
      }
      return 1;
    }
    iVar2 = FUN_0013c974(param_1,0,&local_24,param_2,param_3);
    if (iVar2 < 1) {
      return 0;
    }
  }
  if ((param_5 == local_24) &&
     (iVar4 = memcmp(param_4,*(void **)(iVar4 + 0x28),param_5), iVar4 == 0)) {
    return 1;
  }
  return 0;
}

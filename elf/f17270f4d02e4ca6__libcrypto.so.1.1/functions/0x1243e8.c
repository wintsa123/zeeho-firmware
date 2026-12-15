// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname，使用字符串 "crypto/ocsp/ocsp_vfy.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001243e8
// 地址：0x1243e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_001243e8(X509 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  char *name;
  EVP_MD *md;
  size_t __n;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  X509_NAME *data;
  uchar auStack_58 [64];

  if (param_2 == (undefined4 *)0x0) {
    iVar1 = 0;
    do {
      iVar3 = OPENSSL_sk_num(param_3);
      if (iVar3 <= iVar1) {
        return 1;
      }
      puVar4 = (undefined4 *)OPENSSL_sk_value(param_3,iVar1);
      uVar2 = FUN_001243e8(param_1,*puVar4,0);
      iVar1 = iVar1 + 1;
    } while (0 < (int)uVar2);
  }
  else {
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_2);
    name = OBJ_nid2sn(iVar1);
    md = EVP_get_digestbyname(name);
    if (md == (EVP_MD *)0x0) {
      ERR_put_error(0x27,0x6d,0x77,"crypto/ocsp/ocsp_vfy.c",0x11f);
      uVar2 = 0xffffffff;
    }
    else {
      __n = EVP_MD_size(md);
      if ((int)__n < 0) {
        return 0xffffffff;
      }
      if ((__n == param_2[2]) && (__n == param_2[6])) {
        data = X509_get_subject_name(param_1);
        iVar1 = X509_NAME_digest(data,md,auStack_58,(uint *)0x0);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        iVar1 = memcmp(auStack_58,(void *)param_2[4],__n);
        if (iVar1 == 0) {
          X509_pubkey_digest(param_1,md,auStack_58,(uint *)0x0);
          iVar1 = memcmp(auStack_58,(void *)param_2[8],__n);
          return (uint)(iVar1 == 0);
        }
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}

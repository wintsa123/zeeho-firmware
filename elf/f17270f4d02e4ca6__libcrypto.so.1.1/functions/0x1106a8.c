// 功能：实现 EVP_PKEY_keygen：处理相关业务逻辑；调用 ERR_put_error、EVP_PKEY_new、EVP_PKEY_free，使用字符串 "crypto/evp/pmeth_gn.c"，并访问全局量 LAB_00110724，根据条件分支处理。
// 名称：EVP_PKEY_keygen
// 地址：0x1106a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_keygen(EVP_PKEY_CTX *ctx,EVP_PKEY **ppkey)

{
  int iVar1;
  EVP_PKEY *pEVar2;
  code *pcVar3;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (*(int *)ctx == 0)) ||
     (pcVar3 = *(code **)(*(int *)ctx + 0x20), pcVar3 == (code *)0x0)) {
    ERR_put_error(6,0x92,0x96,"crypto/evp/pmeth_gn.c",0x5b);
    return -2;
  }
  if (*(int *)(ctx + 0x10) != 4) {
    ERR_put_error(6,0x92,0x97,"crypto/evp/pmeth_gn.c",0x60);
    return -1;
  }
  if (ppkey == (EVP_PKEY **)0x0) {
LAB_00110724:
    iVar1 = -1;
  }
  else {
    pEVar2 = *ppkey;
    if (pEVar2 == (EVP_PKEY *)0x0) {
      pEVar2 = EVP_PKEY_new();
      *ppkey = pEVar2;
      if (pEVar2 == (EVP_PKEY *)0x0) goto LAB_00110724;
      pcVar3 = *(code **)(*(int *)ctx + 0x20);
    }
    iVar1 = (*pcVar3)(ctx,pEVar2);
    if (iVar1 < 1) {
      EVP_PKEY_free(*ppkey);
      *ppkey = (EVP_PKEY *)0x0;
      return iVar1;
    }
  }
  return iVar1;
}

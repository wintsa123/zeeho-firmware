// 功能：实现 d2i_PrivateKey_fp：处理相关业务逻辑；操作全局量 LAB_000ddcc0，返回处理结果。
// 名称：d2i_PrivateKey_fp
// 地址：0x1e8550
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_PrivateKey_fp(FILE *fp,EVP_PKEY **a)

{
  EVP_PKEY *pEVar1;

  pEVar1 = (EVP_PKEY *)(*(code *)&LAB_000ddcc0)(EVP_PKEY_new,d2i_AutoPrivateKey,fp,a);
  return pEVar1;
}

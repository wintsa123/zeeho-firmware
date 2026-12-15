// 功能：通过过程链接表转发对 EVP_PKEY2PKCS8 的调用。
// 名称：EVP_PKEY2PKCS8
// 地址：0xe411c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * EVP_PKEY2PKCS8(EVP_PKEY *pkey)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = EVP_PKEY2PKCS8(pkey);
  return pPVar1;
}

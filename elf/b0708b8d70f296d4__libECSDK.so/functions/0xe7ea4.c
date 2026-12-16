// 功能：通过过程链接表转发对 EVP_PKCS82PKEY 的调用。
// 名称：EVP_PKCS82PKEY
// 地址：0xe7ea4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * EVP_PKCS82PKEY(PKCS8_PRIV_KEY_INFO *p8)

{
  EVP_PKEY *pEVar1;

  pEVar1 = EVP_PKCS82PKEY(p8);
  return pEVar1;
}

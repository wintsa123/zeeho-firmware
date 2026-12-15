// 功能：通过过程链接表转发对 EVP_PKEY_free 的调用。
// 名称：EVP_PKEY_free
// 地址：0xe5238
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_free(EVP_PKEY *pkey)

{
  EVP_PKEY_free(pkey);
  return;
}

// 功能：通过过程链接表转发对 ENGINE_get_cipher 的调用。
// 名称：ENGINE_get_cipher
// 地址：0xe4e84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_CIPHER * ENGINE_get_cipher(ENGINE *e,int nid)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = ENGINE_get_cipher(e,nid);
  return pEVar1;
}

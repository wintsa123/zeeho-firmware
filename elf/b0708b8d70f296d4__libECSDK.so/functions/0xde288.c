// 功能：通过过程链接表转发对 ENGINE_get_ECDSA 的调用。
// 名称：ENGINE_get_ECDSA
// 地址：0xde288
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ECDSA_METHOD * ENGINE_get_ECDSA(ENGINE *e)

{
  ECDSA_METHOD *pEVar1;

  pEVar1 = ENGINE_get_ECDSA(e);
  return pEVar1;
}

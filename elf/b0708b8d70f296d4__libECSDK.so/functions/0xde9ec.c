// 功能：通过过程链接表转发对 ENGINE_get_RSA 的调用。
// 名称：ENGINE_get_RSA
// 地址：0xde9ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA_METHOD * ENGINE_get_RSA(ENGINE *e)

{
  RSA_METHOD *pRVar1;

  pRVar1 = ENGINE_get_RSA(e);
  return pRVar1;
}

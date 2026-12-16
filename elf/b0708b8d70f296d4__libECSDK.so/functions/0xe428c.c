// 功能：通过过程链接表转发对 ENGINE_get_cipher_engine 的调用。
// 名称：ENGINE_get_cipher_engine
// 地址：0xe428c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE * ENGINE_get_cipher_engine(int nid)

{
  ENGINE *pEVar1;

  pEVar1 = ENGINE_get_cipher_engine(nid);
  return pEVar1;
}

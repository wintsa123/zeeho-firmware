// 功能：通过过程链接表转发对 ENGINE_get_ciphers 的调用。
// 名称：ENGINE_get_ciphers
// 地址：0xe73b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE_CIPHERS_PTR ENGINE_get_ciphers(ENGINE *e)

{
  ENGINE_CIPHERS_PTR pEVar1;

  pEVar1 = ENGINE_get_ciphers(e);
  return pEVar1;
}

// 功能：通过过程链接表转发对 ENGINE_get_next 的调用。
// 名称：ENGINE_get_next
// 地址：0xde650
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE * ENGINE_get_next(ENGINE *e)

{
  ENGINE *pEVar1;

  pEVar1 = ENGINE_get_next(e);
  return pEVar1;
}

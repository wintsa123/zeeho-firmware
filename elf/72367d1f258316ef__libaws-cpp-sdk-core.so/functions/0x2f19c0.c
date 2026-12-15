// 功能：通过过程链接表转发对 ENGINE_by_id 的调用。
// 名称：ENGINE_by_id
// 地址：0x2f19c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_by_id(char *id)

{
  ENGINE *pEVar1;

  pEVar1 = ENGINE_by_id(id);
  return pEVar1;
}

// 功能：通过过程链接表转发对 ENGINE_set_default 的调用。
// 名称：ENGINE_set_default
// 地址：0x2f0964
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_default(ENGINE *e,uint flags)

{
  int iVar1;

  iVar1 = ENGINE_set_default(e,flags);
  return iVar1;
}

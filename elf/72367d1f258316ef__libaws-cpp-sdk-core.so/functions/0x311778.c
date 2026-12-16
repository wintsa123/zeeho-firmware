// 功能：通过过程链接表转发对 eventfd 的调用。
// 名称：eventfd
// 地址：0x311778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eventfd(int __count,int __flags)

{
  int iVar1;

  iVar1 = eventfd(__count,__flags);
  return iVar1;
}

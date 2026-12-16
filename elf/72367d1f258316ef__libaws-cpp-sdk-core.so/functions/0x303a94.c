// 功能：通过过程链接表转发对 munlock 的调用。
// 名称：munlock
// 地址：0x303a94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munlock(void *__addr,size_t __len)

{
  int iVar1;

  iVar1 = munlock(__addr,__len);
  return iVar1;
}

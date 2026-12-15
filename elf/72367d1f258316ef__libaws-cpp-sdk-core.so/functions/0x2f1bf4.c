// 功能：通过过程链接表转发对 tolower 的调用。
// 名称：tolower
// 地址：0x2f1bf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tolower(int __c)

{
  int iVar1;

  iVar1 = tolower(__c);
  return iVar1;
}

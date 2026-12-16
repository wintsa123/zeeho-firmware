// 功能：通过过程链接表转发对 puts 的调用。
// 名称：puts
// 地址：0x2f2aac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

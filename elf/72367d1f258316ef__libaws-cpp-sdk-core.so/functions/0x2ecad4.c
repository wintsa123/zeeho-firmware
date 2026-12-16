// 功能：通过过程链接表转发对 fclose 的调用。
// 名称：fclose
// 地址：0x2ecad4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;

  iVar1 = fclose(__stream);
  return iVar1;
}

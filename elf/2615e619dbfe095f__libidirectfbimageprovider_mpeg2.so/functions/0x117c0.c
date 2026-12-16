// 功能：通过过程链接表转发对 puts 的调用。
// 名称：puts
// 地址：0x117c0
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

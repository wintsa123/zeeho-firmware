// 功能：通过过程链接表转发对 eaccess 的调用。
// 名称：eaccess
// 地址：0x18374
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eaccess(char *__name,int __type)

{
  int iVar1;

  iVar1 = eaccess(__name,__type);
  return iVar1;
}

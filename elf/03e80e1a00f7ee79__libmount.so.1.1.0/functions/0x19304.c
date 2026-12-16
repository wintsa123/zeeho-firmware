// 功能：通过过程链接表转发对 mount 的调用。
// 名称：mount
// 地址：0x19304
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mount(char *__special_file,char *__dir,char *__fstype,ulong __rwflag,void *__data)

{
  int iVar1;

  iVar1 = mount(__special_file,__dir,__fstype,__rwflag,__data);
  return iVar1;
}

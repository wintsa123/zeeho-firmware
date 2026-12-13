// 功能：通过过程链接表转发对 fchown 的调用。
// 名称：fchown
// 地址：0x18a0c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchown(int __fd,__uid_t __owner,__gid_t __group)

{
  int iVar1;

  iVar1 = fchown(__fd,__owner,__group);
  return iVar1;
}

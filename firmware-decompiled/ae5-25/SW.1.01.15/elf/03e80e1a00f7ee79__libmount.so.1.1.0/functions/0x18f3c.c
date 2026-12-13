// 功能：通过过程链接表转发对 getgroups 的调用。
// 名称：getgroups
// 地址：0x18f3c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getgroups(int __size,__gid_t *__list)

{
  int iVar1;

  iVar1 = getgroups(__size,__list);
  return iVar1;
}

// 功能：通过过程链接表转发对 setgid 的调用。
// 名称：setgid
// 地址：0x18774
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setgid(__gid_t __gid)

{
  int iVar1;

  iVar1 = setgid(__gid);
  return iVar1;
}

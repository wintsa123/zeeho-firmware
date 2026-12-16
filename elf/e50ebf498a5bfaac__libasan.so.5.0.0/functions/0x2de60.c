// 功能：通过过程链接表转发对 __lxstat 的调用。
// 名称：__lxstat
// 地址：0x2de60
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __lxstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;

  iVar1 = __lxstat(__ver,__filename,__stat_buf);
  return iVar1;
}

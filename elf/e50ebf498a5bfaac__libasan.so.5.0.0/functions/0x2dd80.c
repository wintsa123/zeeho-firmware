// 功能：通过过程链接表转发对 sysconf 的调用。
// 名称：sysconf
// 地址：0x2dd80
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;

  lVar1 = sysconf(__name);
  return lVar1;
}

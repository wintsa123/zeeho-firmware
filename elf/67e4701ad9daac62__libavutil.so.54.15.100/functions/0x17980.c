// 功能：通过过程链接表转发对 sysconf 的调用。
// 名称：sysconf
// 地址：0x17980
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;

  lVar1 = sysconf(__name);
  return lVar1;
}

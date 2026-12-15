// 功能：通过过程链接表转发对 lrintf 的调用。
// 名称：lrintf
// 地址：0x1e838
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long lrintf(float __x)

{
  long lVar1;

  lVar1 = lrintf(__x);
  return lVar1;
}

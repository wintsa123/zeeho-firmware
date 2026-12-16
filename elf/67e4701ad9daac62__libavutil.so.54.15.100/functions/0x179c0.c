// 功能：通过过程链接表转发对 hypot 的调用。
// 名称：hypot
// 地址：0x179c0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double hypot(double __x,double __y)

{
  double dVar1;

  dVar1 = hypot(__x,__y);
  return dVar1;
}

// 功能：通过过程链接表转发对 sincosf 的调用。
// 名称：sincosf
// 地址：0x29e1c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sincosf(float __x,float *__sinx,float *__cosx)

{
  sincosf(__x,__sinx,__cosx);
  return;
}

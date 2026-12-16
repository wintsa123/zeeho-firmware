// 功能：通过过程链接表转发对 sincosf 的调用。
// 名称：sincosf
// 地址：0x2f56c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sincosf(float __x,float *__sinx,float *__cosx)

{
  sincosf(__x,__sinx,__cosx);
  return;
}

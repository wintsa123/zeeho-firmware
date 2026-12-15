// 功能：通过过程链接表转发对 llrintf 的调用。
// 名称：llrintf
// 地址：0x1152c
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong llrintf(float __x)

{
  longlong lVar1;

  lVar1 = llrintf(__x);
  return lVar1;
}

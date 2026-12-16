// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0003e240
// 地址：0x3e240
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003e254) */

void FUN_0003e240(void)

{
  __gmon_start__();
  return;
}

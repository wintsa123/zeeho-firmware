// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000524e0
// 地址：0x524e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000524f4) */

void FUN_000524e0(void)

{
  __gmon_start__();
  return;
}

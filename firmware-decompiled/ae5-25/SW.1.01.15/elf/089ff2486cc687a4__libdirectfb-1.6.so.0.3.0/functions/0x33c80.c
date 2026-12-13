// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00033c80
// 地址：0x33c80
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00033c94) */

void FUN_00033c80(void)

{
  __gmon_start__();
  return;
}

// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00013560
// 地址：0x13560
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013574) */

void FUN_00013560(void)

{
  __gmon_start__();
  return;
}

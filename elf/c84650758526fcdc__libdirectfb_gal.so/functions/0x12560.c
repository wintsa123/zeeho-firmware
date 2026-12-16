// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00012560
// 地址：0x12560
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012574) */

void FUN_00012560(void)

{
  __gmon_start__();
  return;
}

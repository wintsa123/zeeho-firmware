// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010de8
// 地址：0x10de8
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010dfc) */

void FUN_00010de8(void)

{
  __gmon_start__();
  return;
}

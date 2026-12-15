// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001172c
// 地址：0x1172c
// 组件：as_track
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011740) */

void FUN_0001172c(void)

{
  __gmon_start__();
  return;
}

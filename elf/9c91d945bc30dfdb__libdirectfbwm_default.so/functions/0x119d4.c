// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000119d4
// 地址：0x119d4
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000119e8) */

void FUN_000119d4(void)

{
  __gmon_start__();
  return;
}

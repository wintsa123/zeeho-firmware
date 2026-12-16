// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000106ec
// 地址：0x106ec
// 组件：getprop
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010700) */

void FUN_000106ec(void)

{
  __gmon_start__();
  return;
}

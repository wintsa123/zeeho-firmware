// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000117dc
// 地址：0x117dc
// 组件：eggplayer
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000117f0) */

void FUN_000117dc(void)

{
  __gmon_start__();
  return;
}

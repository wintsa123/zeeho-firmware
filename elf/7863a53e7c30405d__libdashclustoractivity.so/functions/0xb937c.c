// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000b937c
// 地址：0xb937c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000b9390) */

void FUN_000b937c(void)

{
  __gmon_start__();
  return;
}

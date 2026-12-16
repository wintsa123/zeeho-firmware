// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000ea258
// 地址：0xea258
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ea26c) */

void FUN_000ea258(void)

{
  __gmon_start__();
  return;
}

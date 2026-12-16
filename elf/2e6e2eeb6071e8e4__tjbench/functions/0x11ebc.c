// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011ebc
// 地址：0x11ebc
// 组件：tjbench
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011ed0) */

void FUN_00011ebc(void)

{
  __gmon_start__();
  return;
}

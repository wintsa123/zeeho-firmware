// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00008f90
// 地址：0x8f90
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00008fa4) */

void FUN_00008f90(void)

{
  __gmon_start__();
  return;
}

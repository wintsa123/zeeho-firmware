// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00008968
// 地址：0x8968
// 组件：gobject-query
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0000897c) */

void FUN_00008968(void)

{
  __gmon_start__();
  return;
}

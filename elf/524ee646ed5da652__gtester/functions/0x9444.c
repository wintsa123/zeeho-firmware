// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00009444
// 地址：0x9444
// 组件：gtester
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00009458) */

void FUN_00009444(void)

{
  __gmon_start__();
  return;
}

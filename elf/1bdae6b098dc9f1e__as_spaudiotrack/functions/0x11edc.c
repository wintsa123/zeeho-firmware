// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011edc
// 地址：0x11edc
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011ef0) */

void FUN_00011edc(void)

{
  __gmon_start__();
  return;
}

// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010a8c
// 地址：0x10a8c
// 组件：flash_unlock
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010aa0) */

void FUN_00010a8c(void)

{
  __gmon_start__();
  return;
}

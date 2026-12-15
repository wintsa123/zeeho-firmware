// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001100c
// 地址：0x1100c
// 组件：mtd_debug
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011020) */

void FUN_0001100c(void)

{
  __gmon_start__();
  return;
}

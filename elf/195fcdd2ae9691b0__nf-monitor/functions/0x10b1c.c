// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010b1c
// 地址：0x10b1c
// 组件：nf-monitor
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010b30) */

void FUN_00010b1c(void)

{
  __gmon_start__();
  return;
}

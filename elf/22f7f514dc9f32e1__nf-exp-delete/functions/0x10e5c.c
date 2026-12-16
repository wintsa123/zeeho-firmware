// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010e5c
// 地址：0x10e5c
// 组件：nf-exp-delete
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010e70) */

void FUN_00010e5c(void)

{
  __gmon_start__();
  return;
}

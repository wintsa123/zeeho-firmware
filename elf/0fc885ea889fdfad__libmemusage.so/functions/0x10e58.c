// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010e58
// 地址：0x10e58
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010e6c) */

void FUN_00010e58(void)

{
  __gmon_start__();
  return;
}

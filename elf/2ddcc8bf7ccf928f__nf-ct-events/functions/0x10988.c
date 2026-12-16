// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010988
// 地址：0x10988
// 组件：nf-ct-events
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001099c) */

void FUN_00010988(void)

{
  __gmon_start__();
  return;
}

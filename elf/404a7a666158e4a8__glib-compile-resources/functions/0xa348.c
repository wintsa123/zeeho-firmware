// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0000a348
// 地址：0xa348
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0000a35c) */

void FUN_0000a348(void)

{
  __gmon_start__();
  return;
}

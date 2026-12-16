// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000104bc
// 地址：0x104bc
// 组件：setprop
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000104d0) */

void FUN_000104bc(void)

{
  __gmon_start__();
  return;
}

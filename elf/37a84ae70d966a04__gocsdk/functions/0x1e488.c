// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001e488
// 地址：0x1e488
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e49c) */

void FUN_0001e488(void)

{
  __gmon_start__();
  return;
}

// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00026b18
// 地址：0x26b18
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00026b2c) */

void FUN_00026b18(void)

{
  __gmon_start__();
  return;
}

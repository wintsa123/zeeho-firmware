// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00028cdc
// 地址：0x28cdc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00028cf0) */

void FUN_00028cdc(void)

{
  __gmon_start__();
  return;
}

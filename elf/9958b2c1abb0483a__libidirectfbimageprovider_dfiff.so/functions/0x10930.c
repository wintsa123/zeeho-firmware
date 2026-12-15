// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010930
// 地址：0x10930
// 组件：libidirectfbimageprovider_dfiff.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010944) */

void FUN_00010930(void)

{
  __gmon_start__();
  return;
}

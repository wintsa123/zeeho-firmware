// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010a84
// 地址：0x10a84
// 组件：libSegFault.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010a98) */

void FUN_00010a84(void)

{
  __gmon_start__();
  return;
}

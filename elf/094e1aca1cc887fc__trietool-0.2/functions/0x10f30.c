// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010f30
// 地址：0x10f30
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010f44) */

void FUN_00010f30(void)

{
  __gmon_start__();
  return;
}

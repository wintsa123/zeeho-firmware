// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011dd4
// 地址：0x11dd4
// 组件：nandwrite
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011de8) */

void FUN_00011dd4(void)

{
  __gmon_start__();
  return;
}

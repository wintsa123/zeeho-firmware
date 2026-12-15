// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011200
// 地址：0x11200
// 组件：nf-exp-add
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011214) */

void FUN_00011200(void)

{
  __gmon_start__();
  return;
}

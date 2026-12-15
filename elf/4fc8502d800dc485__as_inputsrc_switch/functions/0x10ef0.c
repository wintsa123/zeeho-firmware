// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010ef0
// 地址：0x10ef0
// 组件：as_inputsrc_switch
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010f04) */

void FUN_00010ef0(void)

{
  __gmon_start__();
  return;
}

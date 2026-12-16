// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010674
// 地址：0x10674
// 组件：mm_cmd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010688) */

void FUN_00010674(void)

{
  __gmon_start__();
  return;
}

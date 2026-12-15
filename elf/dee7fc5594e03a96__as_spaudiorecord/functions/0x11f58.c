// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011f58
// 地址：0x11f58
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011f6c) */

void FUN_00011f58(void)

{
  __gmon_start__();
  return;
}

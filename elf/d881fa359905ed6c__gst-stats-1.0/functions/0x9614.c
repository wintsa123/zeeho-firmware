// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00009614
// 地址：0x9614
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00009628) */

void FUN_00009614(void)

{
  __gmon_start__();
  return;
}

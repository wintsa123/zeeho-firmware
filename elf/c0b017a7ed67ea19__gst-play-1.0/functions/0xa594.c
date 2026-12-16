// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0000a594
// 地址：0xa594
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0000a5a8) */

void FUN_0000a594(void)

{
  __gmon_start__();
  return;
}

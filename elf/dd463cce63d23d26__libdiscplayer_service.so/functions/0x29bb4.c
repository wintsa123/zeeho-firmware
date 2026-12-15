// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00029bb4
// 地址：0x29bb4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00029bc8) */

void FUN_00029bb4(void)

{
  __gmon_start__();
  return;
}

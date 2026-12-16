// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00018c50
// 地址：0x18c50
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018c64) */

void FUN_00018c50(void)

{
  __gmon_start__();
  return;
}

// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0003090c
// 地址：0x3090c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030920) */

void FUN_0003090c(void)

{
  __gmon_start__();
  return;
}

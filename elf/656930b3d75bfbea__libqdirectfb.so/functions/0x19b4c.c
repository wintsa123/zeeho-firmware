// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00019b4c
// 地址：0x19b4c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00019b60) */

void FUN_00019b4c(void)

{
  __gmon_start__();
  return;
}

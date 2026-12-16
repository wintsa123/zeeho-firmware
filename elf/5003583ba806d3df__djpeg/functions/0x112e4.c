// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000112e4
// 地址：0x112e4
// 组件：djpeg
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000112f8) */

void FUN_000112e4(void)

{
  __gmon_start__();
  return;
}

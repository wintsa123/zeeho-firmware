// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000123d4
// 地址：0x123d4
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000123e8) */

void FUN_000123d4(void)

{
  __gmon_start__();
  return;
}

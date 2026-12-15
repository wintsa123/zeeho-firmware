// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000106d8
// 地址：0x106d8
// 组件：png-fix-itxt
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000106ec) */

void FUN_000106d8(void)

{
  __gmon_start__();
  return;
}

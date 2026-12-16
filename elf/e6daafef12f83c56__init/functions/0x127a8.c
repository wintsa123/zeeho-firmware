// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000127a8
// 地址：0x127a8
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000127bc) */

void FUN_000127a8(void)

{
  __gmon_start__();
  return;
}

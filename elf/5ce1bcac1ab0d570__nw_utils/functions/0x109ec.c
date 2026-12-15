// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000109ec
// 地址：0x109ec
// 组件：nw_utils
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010a00) */

void FUN_000109ec(void)

{
  __gmon_start__();
  return;
}

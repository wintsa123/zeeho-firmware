// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000110bc
// 地址：0x110bc
// 组件：pfc_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000110d0) */

void FUN_000110bc(void)

{
  __gmon_start__();
  return;
}

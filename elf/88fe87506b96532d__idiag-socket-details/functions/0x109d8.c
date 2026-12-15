// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000109d8
// 地址：0x109d8
// 组件：idiag-socket-details
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000109ec) */

void FUN_000109d8(void)

{
  __gmon_start__();
  return;
}

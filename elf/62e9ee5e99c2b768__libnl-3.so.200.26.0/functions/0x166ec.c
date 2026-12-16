// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000166ec
// 地址：0x166ec
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016700) */

void FUN_000166ec(void)

{
  __gmon_start__();
  return;
}

// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0002e6cc
// 地址：0x2e6cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e6e0) */

void FUN_0002e6cc(void)

{
  __gmon_start__();
  return;
}

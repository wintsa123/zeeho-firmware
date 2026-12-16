// 功能：将调用转交给 software_interrupt。
// 名称：FUN_000e44c0
// 地址：0xe44c0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000e44e0) */
/* WARNING: Removing unreachable block (ram,0x000e4502) */
/* WARNING: Removing unreachable block (ram,0x000e4504) */
/* WARNING: Removing unreachable block (ram,0x000e4508) */

void FUN_000e44c0(void)

{
  software_interrupt(0);
  return;
}

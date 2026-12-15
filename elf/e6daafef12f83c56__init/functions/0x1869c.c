// 功能：将调用转交给 software_interrupt。
// 名称：FUN_0001869c
// 地址：0x1869c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_0001869c(void)

{
  software_interrupt(0);
  return;
}

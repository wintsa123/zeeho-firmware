// 功能：将调用转交给 software_interrupt。
// 名称：FUN_0009ece8
// 地址：0x9ece8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009ece8(void)

{
  software_interrupt(0);
  return;
}

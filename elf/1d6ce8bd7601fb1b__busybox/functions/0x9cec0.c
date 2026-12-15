// 功能：将调用转交给 software_interrupt。
// 名称：FUN_0009cec0
// 地址：0x9cec0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009cec0(void)

{
  software_interrupt(0);
  return;
}

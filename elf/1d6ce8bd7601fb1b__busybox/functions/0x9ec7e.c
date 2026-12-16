// 功能：将调用转交给 software_interrupt。
// 名称：FUN_0009ec7e
// 地址：0x9ec7e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009ec7e(void)

{
  software_interrupt(0);
  return;
}

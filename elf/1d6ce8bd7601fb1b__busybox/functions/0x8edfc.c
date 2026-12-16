// 功能：将调用转交给 software_interrupt。
// 名称：FUN_0008edfc
// 地址：0x8edfc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008edfc(void)

{
  software_interrupt(0);
  return;
}

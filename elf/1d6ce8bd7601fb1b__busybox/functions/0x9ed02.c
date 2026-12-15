// 功能：将调用转交给 software_interrupt。
// 名称：FUN_0009ed02
// 地址：0x9ed02
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009ed02(void)

{
  software_interrupt(0);
  return;
}

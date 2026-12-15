// 功能：将调用转交给 software_interrupt。
// 名称：FUN_00099750
// 地址：0x99750
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00099750(void)

{
  software_interrupt(0);
  return;
}

// 功能：将调用转交给 software_interrupt。
// 名称：FUN_0002049c
// 地址：0x2049c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002049c(void)

{
  software_interrupt(0);
  return;
}

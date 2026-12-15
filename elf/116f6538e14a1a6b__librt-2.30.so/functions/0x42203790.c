// 功能：将调用转交给 software_interrupt。
// 名称：FUN_42203790
// 地址：0x42203790
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_42203790(void)

{
  software_interrupt(0);
  return;
}

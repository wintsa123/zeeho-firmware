// 功能：将调用转交给 software_interrupt。
// 名称：FUN_000e3744
// 地址：0xe3744
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e3744(void)

{
  software_interrupt(0);
  return;
}

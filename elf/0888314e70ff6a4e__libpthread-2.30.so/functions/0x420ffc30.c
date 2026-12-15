// 功能：将调用转交给 software_interrupt。
// 名称：FUN_420ffc30
// 地址：0x420ffc30
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420ffc30(void)

{
  software_interrupt(0);
  return;
}

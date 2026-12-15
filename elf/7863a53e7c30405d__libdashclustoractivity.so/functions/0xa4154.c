// 功能：通过过程链接表转发对 BleControl::getInstance 的调用。
// 名称：getInstance
// 地址：0xa4154
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BleControl::getInstance(void)

{
  getInstance();
  return;
}

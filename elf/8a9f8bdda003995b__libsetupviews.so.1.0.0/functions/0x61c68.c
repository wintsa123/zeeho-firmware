// 功能：通过过程链接表转发对 DisplayControl::getInstance 的调用。
// 名称：getInstance
// 地址：0x61c68
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DisplayControl::getInstance(void)

{
  getInstance();
  return;
}

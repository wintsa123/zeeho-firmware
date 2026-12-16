// 功能：通过过程链接表转发对 SpLockButton::isDown 的调用。
// 名称：isDown
// 地址：0x612b0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpLockButton::isDown(void)

{
  isDown();
  return;
}

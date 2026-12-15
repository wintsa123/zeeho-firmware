// 功能：通过过程链接表转发对 android::IPCThreadState::self 的调用。
// 名称：self
// 地址：0x18898
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::self(void)

{
  self();
  return;
}

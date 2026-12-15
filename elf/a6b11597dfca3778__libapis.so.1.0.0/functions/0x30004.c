// 功能：通过过程链接表转发对 PlatformControl::getInstance 的调用。
// 名称：getInstance
// 地址：0x30004
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void PlatformControl::getInstance(void)

{
  getInstance();
  return;
}

// 功能：通过过程链接表转发对 spappframework::Thread::yield 的调用。
// 名称：yield
// 地址：0x41f9613c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void spappframework::Thread::yield(void)

{
  yield();
  return;
}

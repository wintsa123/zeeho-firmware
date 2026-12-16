// 功能：通过过程链接表转发对 OALThread::yield 的调用。
// 名称：yield
// 地址：0x4bd64
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void OALThread::yield(void)

{
  yield();
  return;
}

// 功能：通过过程链接表转发对 waitThreadLock 的调用。
// 名称：waitThreadLock
// 地址：0x2ed74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void waitThreadLock(void)

{
  waitThreadLock();
  return;
}

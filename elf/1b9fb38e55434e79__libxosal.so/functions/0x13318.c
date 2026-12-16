// 功能：通过过程链接表转发对 XOSAL::Thread::setPriority 的调用。
// 名称：setPriority
// 地址：0x13318
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void XOSAL::Thread::setPriority(void)

{
  setPriority();
  return;
}

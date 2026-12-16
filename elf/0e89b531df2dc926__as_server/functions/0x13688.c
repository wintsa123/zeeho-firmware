// 功能：通过过程链接表转发对 sem_clockwait 的调用。
// 名称：sem_clockwait
// 地址：0x13688
// 组件：as_server
// 反编译器：Ghidra 12.2

void sem_clockwait(void)

{
  sem_clockwait();
  return;
}

// 功能：通过过程链接表转发对 ps_getpid 的调用。
// 名称：ps_getpid
// 地址：0x10ee4
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

void ps_getpid(void)

{
  ps_getpid();
  return;
}

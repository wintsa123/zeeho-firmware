// 功能：通过过程链接表转发对 sbc_queue_enqueue 的调用。
// 名称：sbc_queue_enqueue
// 地址：0xe4490
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_queue_enqueue(void)

{
  sbc_queue_enqueue();
  return;
}

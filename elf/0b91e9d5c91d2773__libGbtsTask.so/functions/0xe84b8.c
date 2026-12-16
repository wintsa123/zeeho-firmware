// 功能：通过过程链接表转发对 timer_start 的调用。
// 名称：timer_start
// 地址：0xe84b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void timer_start(void)

{
  timer_start();
  return;
}

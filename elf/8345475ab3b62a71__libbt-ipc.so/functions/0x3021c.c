// 功能：通过过程链接表转发对 stop_main 的调用。
// 名称：stop_main
// 地址：0x3021c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void stop_main(void)

{
  stop_main();
  return;
}

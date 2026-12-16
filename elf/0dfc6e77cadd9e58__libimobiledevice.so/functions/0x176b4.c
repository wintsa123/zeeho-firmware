// 功能：通过过程链接表转发对 debugserver_command_free 的调用。
// 名称：debugserver_command_free
// 地址：0x176b4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void debugserver_command_free(void)

{
  debugserver_command_free();
  return;
}

// 功能：通过过程链接表转发对 mutex_init 的调用。
// 名称：mutex_init
// 地址：0x176e4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void mutex_init(void)

{
  mutex_init();
  return;
}

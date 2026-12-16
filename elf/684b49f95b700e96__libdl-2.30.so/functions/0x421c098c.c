// 功能：通过过程链接表转发对 __pthread_setspecific 的调用。
// 名称：__pthread_setspecific
// 地址：0x421c098c
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_setspecific(void)

{
  __pthread_setspecific();
  return;
}

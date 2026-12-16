// 功能：通过过程链接表转发对 __pthread_barrier_wait 的调用。
// 名称：__pthread_barrier_wait
// 地址：0x422016e4
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_barrier_wait(void)

{
  __pthread_barrier_wait();
  return;
}

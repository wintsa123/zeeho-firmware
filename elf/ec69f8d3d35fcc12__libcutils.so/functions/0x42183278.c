// 功能：通过过程链接表转发对 __futex_wait 的调用。
// 名称：__futex_wait
// 地址：0x42183278
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void __futex_wait(void)

{
  __futex_wait();
  return;
}

// 功能：通过过程链接表转发对 __sigtimedwait 的调用。
// 名称：__sigtimedwait
// 地址：0x420f4644
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __sigtimedwait(void)

{
  __sigtimedwait();
  return;
}

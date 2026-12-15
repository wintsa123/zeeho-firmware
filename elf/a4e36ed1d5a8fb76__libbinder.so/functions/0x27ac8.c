// 功能：通过过程链接表转发对 android_atomic_dec 的调用。
// 名称：android_atomic_dec
// 地址：0x27ac8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android_atomic_dec(void)

{
  android_atomic_dec();
  return;
}

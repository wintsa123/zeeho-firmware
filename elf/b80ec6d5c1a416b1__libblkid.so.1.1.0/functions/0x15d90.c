// 功能：通过过程链接表转发对 getrandom 的调用。
// 名称：getrandom
// 地址：0x15d90
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void getrandom(void)

{
  getrandom();
  return;
}

// 功能：通过过程链接表转发对 getrandom 的调用。
// 名称：getrandom
// 地址：0x190d4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void getrandom(void)

{
  getrandom();
  return;
}

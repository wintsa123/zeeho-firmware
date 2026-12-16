// 功能：通过过程链接表转发对 getcontext 的调用。
// 名称：getcontext
// 地址：0x5f684
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void getcontext(void)

{
  getcontext();
  return;
}

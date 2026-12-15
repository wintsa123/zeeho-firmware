// 功能：通过过程链接表转发对 dlopen 的调用。
// 名称：dlopen
// 地址：0x5f61c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void dlopen(void)

{
  dlopen();
  return;
}

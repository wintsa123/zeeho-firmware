// 功能：通过过程链接表转发对 forced_memzero 的调用。
// 名称：forced_memzero
// 地址：0x158b0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void forced_memzero(void)

{
  forced_memzero();
  return;
}

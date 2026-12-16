// 功能：通过过程链接表转发对 s2n_connection_free 的调用。
// 名称：s2n_connection_free
// 地址：0x2ece28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s2n_connection_free(void)

{
  s2n_connection_free();
  return;
}

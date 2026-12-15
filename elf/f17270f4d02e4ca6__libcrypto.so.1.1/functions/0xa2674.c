// 功能：分配清零的内存（calloc）。
// 名称：OPENSSL_INIT_new
// 地址：0xa2674
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_INIT_new(void)

{
  calloc(4,1);
  return;
}

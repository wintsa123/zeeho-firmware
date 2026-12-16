// 功能：将调用转交给 lzo2a_999_compress_callback，不传入参数。
// 名称：lzo2a_999_compress
// 地址：0x226a0
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void lzo2a_999_compress(void)

{
  lzo2a_999_compress_callback();
  return;
}

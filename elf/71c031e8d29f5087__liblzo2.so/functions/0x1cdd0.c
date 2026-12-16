// 功能：将调用转交给 lzo1x_999_compress_level，不传入参数。
// 名称：lzo1x_999_compress
// 地址：0x1cdd0
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void lzo1x_999_compress(void)

{
  lzo1x_999_compress_level();
  return;
}

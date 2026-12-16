// 功能：将调用转交给 lzo1x_999_compress_level，不传入参数。
// 名称：lzo1x_999_compress_dict
// 地址：0x1cdb0
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void lzo1x_999_compress_dict(void)

{
  lzo1x_999_compress_level();
  return;
}

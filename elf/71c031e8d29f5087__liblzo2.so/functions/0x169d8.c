// 功能：将调用转交给 _lzo1c_do_compress，不传入参数。
// 名称：lzo1c_2_compress
// 地址：0x169d8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void lzo1c_2_compress(void)

{
  _lzo1c_do_compress();
  return;
}

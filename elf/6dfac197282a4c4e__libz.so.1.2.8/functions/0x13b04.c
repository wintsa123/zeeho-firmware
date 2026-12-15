// 功能：将调用转交给 deflateInit2_，不传入参数。
// 名称：deflateInit_
// 地址：0x13b04
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void deflateInit_(void)

{
  deflateInit2_();
  return;
}

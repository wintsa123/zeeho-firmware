// 功能：将调用转交给 tjDecompressHeader3，不传入参数。
// 名称：tjDecompressHeader2
// 地址：0x41040
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void tjDecompressHeader2(void)

{
  tjDecompressHeader3();
  return;
}

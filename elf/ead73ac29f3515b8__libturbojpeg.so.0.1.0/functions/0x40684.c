// 功能：将调用转交给 tjEncodeYUV2，不传入参数。
// 名称：tjEncodeYUV
// 地址：0x40684
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void tjEncodeYUV(void)

{
  tjEncodeYUV2();
  return;
}

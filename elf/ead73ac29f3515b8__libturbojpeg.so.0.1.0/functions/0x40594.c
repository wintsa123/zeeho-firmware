// 功能：将调用转交给 tjEncodeYUV3，不传入参数。
// 名称：tjEncodeYUV2
// 地址：0x40594
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void tjEncodeYUV2(void)

{
  tjEncodeYUV3();
  return;
}

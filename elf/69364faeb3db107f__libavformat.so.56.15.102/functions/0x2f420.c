// 功能：将调用转交给 avio_open2，不传入参数。
// 名称：avio_open
// 地址：0x2f420
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_open(void)

{
  avio_open2();
  return;
}

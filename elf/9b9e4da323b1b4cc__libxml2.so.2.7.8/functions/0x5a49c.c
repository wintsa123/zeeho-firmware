// 功能：实现 xmlXPathIsNaN：检查条件或比较数据并返回判断结果；调用 NAN，返回处理结果。
// 名称：xmlXPathIsNaN
// 地址：0x5a49c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlXPathIsNaN(void)

{
  double in_d0;

  return NAN(in_d0);
}

// 功能：将调用转交给 xmlSAXParseEntity。
// 名称：xmlParseEntity
// 地址：0x445e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseEntity(undefined4 param_1)

{
  xmlSAXParseEntity(0,param_1);
  return;
}

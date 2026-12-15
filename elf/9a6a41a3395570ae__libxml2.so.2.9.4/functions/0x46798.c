// 功能：将调用转交给 xmlSAXParseDoc。
// 名称：xmlParseDoc
// 地址：0x46798
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseDoc(undefined4 param_1)

{
  xmlSAXParseDoc(0,param_1);
  return;
}

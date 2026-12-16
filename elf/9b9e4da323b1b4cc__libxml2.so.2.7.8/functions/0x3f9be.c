// 功能：将调用转交给 xmlSAXParseDoc。
// 名称：xmlRecoverDoc
// 地址：0x3f9be
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRecoverDoc(undefined4 param_1)

{
  xmlSAXParseDoc(0,param_1,1);
  return;
}

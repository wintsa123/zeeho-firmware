// 功能：将调用转交给 xmlSAXParseFileWithData。
// 名称：xmlParseFile
// 地址：0x443c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseFile(undefined4 param_1)

{
  xmlSAXParseFileWithData(0,param_1,0);
  return;
}

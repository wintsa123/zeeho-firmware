// 功能：将调用转交给 xmlSAXParseFileWithData，不传入参数。
// 名称：xmlSAXParseFile
// 地址：0x443c4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAXParseFile(void)

{
  xmlSAXParseFileWithData();
  return;
}

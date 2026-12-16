// 功能：通过过程链接表转发对 XML_ParserCreate 的调用。
// 名称：XML_ParserCreate
// 地址：0x11250
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void XML_ParserCreate(void)

{
  XML_ParserCreate();
  return;
}

// 功能：将调用转交给 xmlTextWriterWriteVFormatAttributeNS，不传入参数。
// 名称：xmlTextWriterWriteFormatAttributeNS
// 地址：0xbab04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlTextWriterWriteFormatAttributeNS(void)

{
  xmlTextWriterWriteVFormatAttributeNS();
  return;
}

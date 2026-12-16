// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x7c) 的值。
// 名称：contentHandler
// 地址：0x2268a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::contentHandler() const */

undefined4 __thiscall QXmlSimpleReader::contentHandler(QXmlSimpleReader *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x7c);
}

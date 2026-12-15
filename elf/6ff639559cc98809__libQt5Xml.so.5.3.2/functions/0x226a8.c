// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x8c) 的值。
// 名称：lexicalHandler
// 地址：0x226a8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::lexicalHandler() const */

undefined4 __thiscall QXmlSimpleReader::lexicalHandler(QXmlSimpleReader *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x8c);
}

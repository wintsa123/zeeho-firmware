// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x80) 的值。
// 名称：errorHandler
// 地址：0x22698
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::errorHandler() const */

undefined4 __thiscall QXmlSimpleReader::errorHandler(QXmlSimpleReader *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x80);
}

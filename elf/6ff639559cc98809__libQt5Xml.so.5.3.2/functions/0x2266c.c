// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x88) 的值。
// 名称：entityResolver
// 地址：0x2266c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::entityResolver() const */

undefined4 __thiscall QXmlSimpleReader::entityResolver(QXmlSimpleReader *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x88);
}

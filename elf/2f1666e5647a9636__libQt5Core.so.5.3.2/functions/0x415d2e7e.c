// 功能：返回表达式 (*(byte *)(*(int *)this + 0x34) & 0x7f) >> 6 的值。
// 名称：autoFormatting
// 地址：0x415d2e7e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::autoFormatting() const */

uint __thiscall QXmlStreamWriter::autoFormatting(QXmlStreamWriter *this)

{
  return (*(byte *)(*(int *)this + 0x34) & 0x7f) >> 6;
}

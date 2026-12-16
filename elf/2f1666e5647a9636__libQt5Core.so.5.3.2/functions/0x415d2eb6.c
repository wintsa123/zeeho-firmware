// 功能：实现 autoFormattingIndent：处理相关业务逻辑；调用 QXmlStreamWriter::autoFormattingIndent、QByteArray::count，返回处理结果。
// 名称：autoFormattingIndent
// 地址：0x415d2eb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::autoFormattingIndent() const */

int __thiscall QXmlStreamWriter::autoFormattingIndent(QXmlStreamWriter *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  iVar1 = QByteArray::count((QByteArray *)(iVar2 + 0x38),' ');
  iVar2 = QByteArray::count((QByteArray *)(iVar2 + 0x38),'\t');
  return iVar1 - iVar2;
}

// 功能：QXmlStreamWriter：写入 StartElement。
// 名称：writeStartElement
// 地址：0x415d3e6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeStartElement(QString const&) */

void __thiscall QXmlStreamWriter::writeStartElement(QXmlStreamWriter *this,QString *param_1)

{
  undefined1 *local_c;

  local_c = QArrayData::shared_null;
  FUN_415d3d44(*(undefined4 *)this,&local_c,param_1,QArrayData::shared_null,this);
  FUN_414d7bdc(&local_c);
  return;
}

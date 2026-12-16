// 功能：QXmlStreamWriter：写入 TextElement。
// 名称：writeTextElement
// 地址：0x415d3fec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeTextElement(QString const&, QString const&, QString const&) */

void QXmlStreamWriter::writeTextElement(QString *param_1,QString *param_2,QString *param_3)

{
  writeStartElement(param_1,param_2);
  writeCharacters(param_1);
  writeEndElement();
  return;
}

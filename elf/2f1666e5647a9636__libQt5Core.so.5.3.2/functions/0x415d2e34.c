// 功能：QXmlStreamWriter：设置 Codec。
// 名称：setCodec
// 地址：0x415d2e34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::setCodec(char const*) */

void __thiscall QXmlStreamWriter::setCodec(QXmlStreamWriter *this,char *param_1)

{
  QTextCodec *pQVar1;
  char *pcStack_14;

  pcStack_14 = param_1;
  QByteArray::QByteArray((QByteArray *)&pcStack_14,param_1,-1);
  pQVar1 = (QTextCodec *)QTextCodec::codecForName((QByteArray *)&pcStack_14);
  FUN_414d7bbc((QByteArray *)&pcStack_14);
  setCodec(this,pQVar1);
  return;
}

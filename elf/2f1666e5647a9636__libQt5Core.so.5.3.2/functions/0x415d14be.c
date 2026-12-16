// 功能：QXmlStreamReader：添加 数据。
// 名称：addData
// 地址：0x415d14be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::addData(char const*) */

void QXmlStreamReader::addData(char *param_1)

{
  char *in_r1;
  QByteArray aQStack_14 [8];

  QByteArray::QByteArray(aQStack_14,in_r1,-1);
  addData((QByteArray *)param_1);
  FUN_414d7bbc(aQStack_14);
  return;
}

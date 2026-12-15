// 功能：调用 operator_new 分配对象存储空间。
// 名称：elementsByTagNameNS
// 地址：0x1d1fc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::elementsByTagNameNS(QString const&, QString const&) const */

QString * QDomElement::elementsByTagNameNS(QString *param_1,QString *param_2)

{
  QDomNodeListPrivate *pQVar1;

  pQVar1 = operator_new(0x18);
  FUN_0001d1a4(pQVar1,*(undefined4 *)param_2);
  QDomNodeList::QDomNodeList((QDomNodeList *)param_1,pQVar1);
  return param_1;
}

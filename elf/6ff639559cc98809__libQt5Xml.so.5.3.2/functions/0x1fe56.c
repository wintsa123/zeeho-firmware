// 功能：QDomDocument：创建 Attribute。
// 名称：createAttribute
// 地址：0x1fe56
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::createAttribute(QString const&) */

QString * QDomDocument::createAttribute(QString *param_1)

{
  void *pvVar1;
  QDomAttrPrivate *pQVar2;
  int *in_r1;

  if (*in_r1 == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *in_r1 = (int)pvVar1;
  }
  pQVar2 = (QDomAttrPrivate *)FUN_0001fe1a(*in_r1);
  QDomAttr::QDomAttr((QDomAttr *)param_1,pQVar2);
  return param_1;
}

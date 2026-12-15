// 功能：QDomDocument：创建 EntityReference。
// 名称：createEntityReference
// 地址：0x1ff3c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::createEntityReference(QString const&) */

QString * QDomDocument::createEntityReference(QString *param_1)

{
  void *pvVar1;
  QDomEntityReferencePrivate *pQVar2;
  int *in_r1;

  if (*in_r1 == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *in_r1 = (int)pvVar1;
  }
  pQVar2 = (QDomEntityReferencePrivate *)FUN_0001ff00(*in_r1);
  QDomEntityReference::QDomEntityReference((QDomEntityReference *)param_1,pQVar2);
  return param_1;
}

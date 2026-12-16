// 功能：QDomElement：设置 AttributeNodeNS。
// 名称：setAttributeNodeNS
// 地址：0x20930
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::setAttributeNodeNS(QDomAttr const&) */

QDomAttr * QDomElement::setAttributeNodeNS(QDomAttr *param_1)

{
  QDomAttrPrivate *pQVar1;
  int *in_r1;
  undefined4 *in_r2;

  if (*in_r1 == 0) {
    QDomAttr::QDomAttr(param_1);
  }
  else {
    pQVar1 = (QDomAttrPrivate *)FUN_000208f4(*in_r1,*in_r2);
    QDomAttr::QDomAttr(param_1,pQVar1);
  }
  return param_1;
}

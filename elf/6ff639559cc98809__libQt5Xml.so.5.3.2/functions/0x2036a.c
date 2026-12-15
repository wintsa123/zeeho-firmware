// 功能：QDomElement：移除 Attribute。
// 名称：removeAttribute
// 地址：0x2036a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::removeAttribute(QString const&) */

void QDomElement::removeAttribute(QString *param_1)

{
  if (*(int *)param_1 == 0) {
    return;
  }
  FUN_00020350();
  return;
}

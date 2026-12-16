// 功能：QDomElement：设置 Attribute。
// 名称：setAttribute
// 地址：0x204fe
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::setAttribute(QString const&, QString const&) */

void QDomElement::setAttribute(QString *param_1,QString *param_2)

{
  if (*(int *)param_1 == 0) {
    return;
  }
  FUN_000204ac();
  return;
}

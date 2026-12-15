// 功能：QDomElement：检查是否具有 AttributeNS。
// 名称：hasAttributeNS
// 地址：0x1da92
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::hasAttributeNS(QString const&, QString const&) const */

bool QDomElement::hasAttributeNS(QString *param_1,QString *param_2)

{
  int iVar1;

  if (*(int *)param_1 == 0) {
    return false;
  }
  iVar1 = FUN_0001da16(*(undefined4 *)(*(int *)param_1 + 0x38));
  return iVar1 != 0;
}

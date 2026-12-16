// 功能：QDomElement：检查是否具有 Attribute。
// 名称：hasAttribute
// 地址：0x202a2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::hasAttribute(QString const&) const */

bool QDomElement::hasAttribute(QString *param_1)

{
  int iVar1;

  if (*(int *)param_1 == 0) {
    return false;
  }
  iVar1 = FUN_00022264(*(int *)(*(int *)param_1 + 0x38) + 4);
  return iVar1 != 0;
}

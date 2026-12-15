// 功能：QDomElement：移除 AttributeNS。
// 名称：removeAttributeNS
// 地址：0x20372
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::removeAttributeNS(QString const&, QString const&) */

void __thiscall QDomElement::removeAttributeNS(QDomElement *this,QString *param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QString *local_14;
  QString *pQStack_10;

  if ((*(int *)this != 0) &&
     (local_14 = param_1, pQStack_10 = param_2, iVar1 = FUN_0001db04(), iVar1 != 0)) {
    uVar2 = *(undefined4 *)this;
    local_14 = *(QString **)(iVar1 + 0x1c);
    FUN_00021d28();
    FUN_00020350(uVar2,&local_14);
    FUN_00021dbe(&local_14);
  }
  return;
}

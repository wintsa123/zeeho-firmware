// 功能：QProxyStyle：设置 BaseStyle。
// 名称：setBaseStyle
// 地址：0x418a8b94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::setBaseStyle(QStyle*) */

void __thiscall QProxyStyle::setBaseStyle(QProxyStyle *this,QStyle *param_1)

{
  int iVar1;
  QStyle *this_00;
  QObject *pQVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4) + 0x88;
  iVar1 = FUN_4186e0fe(iVar3);
  if ((iVar1 != 0) && (this == *(QProxyStyle **)(*(int *)(iVar1 + 4) + 8))) {
    QObject::deleteLater();
  }
  FUN_4186e10c(iVar3,param_1);
  this_00 = (QStyle *)FUN_4186e0fe(iVar3);
  if (this_00 == (QStyle *)0x0) {
    return;
  }
  QStyle::setProxy(this_00,(QStyle *)this);
  pQVar2 = (QObject *)FUN_4186e0fe(iVar3);
  QObject::setParent(pQVar2);
  return;
}

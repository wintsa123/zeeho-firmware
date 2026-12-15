// 功能：实现 focusChild：处理相关业务逻辑；调用 QAccessibleWidget::focusChild、widget、QWidget::hasFocus、QAccessible::queryAccessibleInterface、QWidget::focusWidget，操作全局量 LAB_41922b46，根据条件分支处理，包含循环遍历。
// 名称：focusChild
// 地址：0x41922b30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::focusChild() const */

undefined4 __thiscall QAccessibleWidget::focusChild(QAccessibleWidget *this)

{
  undefined4 uVar1;
  QWidget *pQVar2;
  int iVar3;
  QObject *pQVar4;
  QObject *pQVar5;
  QObject *pQVar6;

  pQVar2 = (QWidget *)widget(this);
  iVar3 = QWidget::hasFocus(pQVar2);
  if (iVar3 != 0) {
    pQVar4 = (QObject *)(**(code **)(*(int *)this + 0xc))(this);
LAB_41922b46:
    uVar1 = QAccessible::queryAccessibleInterface(pQVar4);
    return uVar1;
  }
  pQVar2 = (QWidget *)widget(this);
  pQVar4 = (QObject *)QWidget::focusWidget(pQVar2);
  if (pQVar4 != (QObject *)0x0) {
    pQVar5 = (QObject *)widget(this);
    pQVar6 = pQVar4;
    do {
      if (pQVar5 == pQVar6) goto LAB_41922b46;
      pQVar6 = *(QObject **)(*(int *)(pQVar6 + 4) + 8);
    } while (pQVar6 != (QObject *)0x0);
    pQVar6 = (QObject *)widget(this);
    if (pQVar4 == pQVar6) goto LAB_41922b46;
  }
  return 0;
}

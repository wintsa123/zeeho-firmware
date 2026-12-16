// 功能：QLayout：添加 ChildWidget。
// 名称：addChildWidget
// 地址：0x4187d624
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::addChildWidget(QWidget*) */

void __thiscall QLayout::addChildWidget(QLayout *this,QWidget *param_1)

{
  QWidget *pQVar1;
  int iVar2;
  uint uVar3;
  QWidget *this_00;

  pQVar1 = (QWidget *)parentWidget(this);
  this_00 = *(QWidget **)(*(int *)(param_1 + 4) + 8);
  if (this_00 == (QWidget *)0x0) {
    if (pQVar1 != (QWidget *)0x0) {
LAB_4187d65e:
      this_00 = (QWidget *)0x0;
      goto LAB_4187d660;
    }
  }
  else {
    iVar2 = FUN_418739be(param_1,7);
    if ((iVar2 != 0) && (iVar2 = QWidget::layout(this_00), iVar2 != 0)) {
      FUN_4187cb28(iVar2 + 8,param_1);
    }
    if (pQVar1 != (QWidget *)0x0) {
      if (pQVar1 != this_00) goto LAB_4187d65e;
LAB_4187d660:
      uVar3 = FUN_418739be(pQVar1,0xf);
      if ((uVar3 == 0) || (iVar2 = FUN_418739be(param_1,0x10), iVar2 == 0)) {
        if ((this_00 != (QWidget *)0x0) || (pQVar1 == (QWidget *)0x0)) goto LAB_4187d696;
      }
      else {
        uVar3 = FUN_418739be(param_1,0x45);
        uVar3 = (uVar3 ^ 1) & 0xff;
        if (this_00 != (QWidget *)0x0) goto LAB_4187d696;
      }
      QWidget::setParent(param_1,pQVar1);
      goto LAB_4187d696;
    }
  }
  uVar3 = 0;
LAB_4187d696:
  QWidget::setAttribute(param_1,7,1);
  if (uVar3 != 0) {
    QMetaObject::invokeMethod
              (param_1,"_q_showIfNotHidden",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  }
  return;
}

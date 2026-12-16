// 功能：实现 tryModalHelper：处理相关业务逻辑；调用 QApplicationPrivate::tryModalHelper、QApplication::activeModalWidget、QApplication::activePopupWidget、QWidget::window、isBlockedByModal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tryModalHelper
// 地址：0x41870260
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::tryModalHelper(QWidget*, QWidget**) */

byte QApplicationPrivate::tryModalHelper(QWidget *param_1,QWidget **param_2)

{
  byte bVar1;
  QWidget *pQVar2;
  int iVar3;

  pQVar2 = (QWidget *)QApplication::activeModalWidget();
  if (param_2 != (QWidget **)0x0) {
    *param_2 = pQVar2;
  }
  iVar3 = QApplication::activePopupWidget();
  if (iVar3 == 0) {
    pQVar2 = (QWidget *)QWidget::window(param_1);
    bVar1 = isBlockedByModal(pQVar2);
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 1;
  }
  return bVar1;
}

// 功能：QHeaderView：设置 可见性。
// 名称：setVisible
// 地址：0x4192e18a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setVisible(bool) */

void QHeaderView::setVisible(bool param_1)

{
  int iVar1;
  QWidget *pQVar2;
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;

  pQVar2 = (QWidget *)(uint)param_1;
  iVar1 = FUN_418739be(pQVar2,0xf,in_r2,in_r3,pQVar2);
  QWidget::setVisible(pQVar2,SUB41(in_r1,0));
  if ((in_r1 == iVar1) ||
     (pQVar2 = (QWidget *)QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject),
     pQVar2 == (QWidget *)0x0)) {
    return;
  }
  QWidget::updateGeometry(pQVar2);
  return;
}

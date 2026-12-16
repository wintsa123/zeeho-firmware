// 功能：实现 changeEvent：处理相关业务逻辑；调用 QToolButton::changeEvent、QMetaObject::cast、QWidget::style、QWidgetPrivate::setLayoutItemMargins、QWidget::isEnabled，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x41904e42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::changeEvent(QEvent*) */

void QToolButton::changeEvent(QEvent *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QEvent *in_r1;
  QWidgetPrivate *pQVar4;

  pQVar4 = *(QWidgetPrivate **)(param_1 + 4);
  if (*(short *)(in_r1 + 8) == 0x15) {
    iVar1 = QMetaObject::cast((QObject *)&QToolBar::staticMetaObject);
    if (iVar1 != 0) {
      pQVar4[0x164] = (QWidgetPrivate)((byte)pQVar4[0x164] | 8);
    }
  }
  else if (*(short *)(in_r1 + 8) == 100) {
    piVar2 = (int *)QWidget::style((QWidget *)param_1);
    uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x34,0,param_1,0);
    *(undefined4 *)(pQVar4 + 0x154) = uVar3;
    QWidgetPrivate::setLayoutItemMargins(pQVar4,0x2a,0);
  }
  if (*(short *)(in_r1 + 8) == 0x62) {
    iVar1 = QWidget::isEnabled();
    if (iVar1 == 0) {
      QAbstractButton::setDown((QAbstractButton *)param_1,false);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 300) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x130) = 0xffffffff;
  }
  QWidget::changeEvent((QWidget *)param_1,in_r1);
  return;
}

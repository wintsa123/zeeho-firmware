// 功能：QToolBar：设置 Orientation。
// 名称：setOrientation
// 地址：0x4190082a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::setOrientation(Qt::Orientation) */

void QToolBar::setOrientation(QToolBar *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x108) != param_2) {
    *(int *)(iVar1 + 0x108) = param_2;
    if (param_2 == 2) {
      local_14 = 0x500000;
    }
    else {
      local_14 = 0x50000;
    }
    uStack_10 = param_3;
    QSizePolicy::setControlType((QSizePolicy *)&local_14,1,param_3,local_14,param_1);
    QWidget::setSizePolicy(param_1,local_14);
    (**(code **)(**(int **)(iVar1 + 0x11c) + 0x30))();
    QLayout::activate(*(QLayout **)(iVar1 + 0x11c));
    orientationChanged(param_1,*(undefined4 *)(iVar1 + 0x108));
  }
  return;
}

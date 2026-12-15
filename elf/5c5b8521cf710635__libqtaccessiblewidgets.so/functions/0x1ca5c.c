// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessibleWidget::widget、QWidget::isEnabled、QAccessibleActionInterface::toggleAction、QAccessibleActionInterface::showMenuAction、FUN_0001bd48，操作全局量 LAB_0001ca94、LAB_0001cabe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ca5c
// 地址：0x1ca5c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ca5c(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  QWidget *this;
  int iVar1;
  undefined4 uVar2;
  int *piStack_14;
  undefined4 uStack_10;

  *param_1 = &QListData::shared_null;
  piStack_14 = param_2;
  uStack_10 = param_3;
  this = (QWidget *)QAccessibleWidget::widget();
  iVar1 = QWidget::isEnabled(this);
  if (iVar1 == 0) goto LAB_0001ca94;
  iVar1 = (**(code **)(*param_2 + 0x3c))(param_2);
  if (iVar1 == 0x2d) {
LAB_0001cabe:
    uVar2 = QAccessibleActionInterface::toggleAction();
  }
  else if (iVar1 == 0x39) {
    uVar2 = QAccessibleActionInterface::showMenuAction();
  }
  else {
    FUN_0001bd48(param_2);
    iVar1 = QAbstractButton::isCheckable();
    if (iVar1 != 0) goto LAB_0001cabe;
    uVar2 = QAccessibleActionInterface::pressAction();
  }
  FUN_0001d0d2(param_1,uVar2);
LAB_0001ca94:
  QAccessibleWidget::actionNames();
  FUN_0001d10a(param_1,&piStack_14);
  FUN_0001d004(&piStack_14);
  return param_1;
}

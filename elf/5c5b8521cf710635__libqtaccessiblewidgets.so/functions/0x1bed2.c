// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessibleWidget::QAccessibleWidget、FUN_0001b912、FUN_0001bd48、QAbstractButton::isCheckable、clicked，使用字符串 "clicked()"，并访问全局量 PTR_FUN_0001ce28_1_00036210，根据条件分支处理。
// 名称：FUN_0001bed2
// 地址：0x1bed2
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QString * FUN_0001bed2(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget();
  FUN_0001b912(&local_14);
  *(undefined ***)param_1 = &PTR_FUN_0001ce28_1_00036210;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001ce48_1_00036278;
  FUN_0001bd48(param_1);
  iVar1 = QAbstractButton::isCheckable();
  if (iVar1 == 0) {
    iVar1 = 9;
    pcVar2 = "clicked()";
  }
  else {
    iVar1 = 0xd;
    pcVar2 = "toggled(bool)";
  }
  local_14 = (undefined4 *)QString::fromLatin1_helper(pcVar2,iVar1);
  QAccessibleWidget::addControllingSignal(param_1);
  FUN_0001b912(&local_14);
  return param_1;
}

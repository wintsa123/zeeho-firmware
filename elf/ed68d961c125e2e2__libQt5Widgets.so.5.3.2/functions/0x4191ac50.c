// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::ensurePolished、QStyleOptionButton::QStyleOptionButton、QPushButton::initStyleOption、QFontMetrics::QFontMetrics、FUN_41918c9a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191ac50
// 地址：0x4191ac50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4191ac50(int *param_1,QWidget *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_90;
  undefined4 uStack_8c;
  QFontMetrics aQStack_88 [4];
  undefined4 local_84;
  undefined4 uStack_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  QStyleOptionButton aQStack_6c [52];
  int local_38;
  QIcon aQStack_34 [16];

  QWidget::ensurePolished(param_2);
  QStyleOptionButton::QStyleOptionButton(aQStack_6c);
  QPushButton::initStyleOption((QPushButton *)param_2,aQStack_6c);
  QFontMetrics::QFontMetrics(aQStack_88,(QFont *)(*(int *)(param_2 + 0x14) + 0x28));
  FUN_41918c9a((QApplication *)&local_74,0);
  iVar3 = local_74;
  local_74 = local_38;
  local_38 = iVar3;
  FUN_4186e0ca((QApplication *)&local_74);
  QFontMetrics::size((int)&local_84,(QString *)aQStack_88,0x800,&local_38);
  piVar2 = (int *)QWidget::style(param_2);
  (**(code **)(*piVar2 + 0x74))(&local_7c,piVar2,0,aQStack_6c,&local_84,param_2);
  QApplication::globalStrut((QApplication *)&local_74);
  iVar3 = local_7c;
  if (local_7c < local_74) {
    iVar3 = local_74;
  }
  iVar4 = local_78;
  if (local_78 < local_70) {
    iVar4 = local_70;
  }
  FUN_41918c9a((QApplication *)&local_74,1);
  iVar1 = local_74;
  local_74 = local_38;
  local_38 = iVar1;
  FUN_4186e0ca((QApplication *)&local_74);
  QFontMetrics::size((int)&local_90,(QString *)aQStack_88,0x800,&local_38);
  local_84 = local_90;
  uStack_80 = uStack_8c;
  piVar2 = (int *)QWidget::style(param_2);
  (**(code **)(*piVar2 + 0x74))(&local_7c,piVar2,0,aQStack_6c,&local_84,param_2);
  QApplication::globalStrut((QApplication *)&local_74);
  if (iVar4 < local_78) {
    iVar4 = local_78;
  }
  if (local_7c < iVar3) {
    local_7c = iVar3;
  }
  if (local_7c < local_74) {
    *param_1 = local_74;
  }
  else {
    *param_1 = local_7c;
  }
  if (iVar4 < local_70) {
    param_1[1] = local_70;
  }
  else {
    param_1[1] = iVar4;
  }
  QFontMetrics::~QFontMetrics(aQStack_88);
  QIcon::~QIcon(aQStack_34);
  FUN_4186e0ca(&local_38);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_6c);
  return param_1;
}

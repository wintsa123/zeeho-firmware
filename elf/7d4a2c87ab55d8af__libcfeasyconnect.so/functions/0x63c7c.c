// 功能：BaseWidget::viewShowPasswordUi：对传入控件调用虚表 +200 槽传入页面标识 6 与 QVariant 参数，并把控件 +0x198 成员置为 6。
// 名称：viewShowPasswordUi
// 地址：0x63c7c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::viewShowPasswordUi(QWidget*) */

void BaseWidget::viewShowPasswordUi(QWidget *param_1)

{
  undefined4 local_20 [2];
  undefined4 local_18;

  local_18 = 0x80000000;
  local_20[0] = 0;
  (**(code **)(*(int *)param_1 + 200))(param_1,6,local_20);
  QVariant::~QVariant((QVariant *)local_20);
  *(undefined4 *)(param_1 + 0x198) = 6;
  return;
}

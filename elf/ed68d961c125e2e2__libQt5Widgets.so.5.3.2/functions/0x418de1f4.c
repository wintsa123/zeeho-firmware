// 功能：QGroupBox：设置 Checked。
// 名称：setChecked
// 地址：0x418de1f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::setChecked(bool) */

void __thiscall QGroupBox::setChecked(QGroupBox *this,bool param_1)

{
  int iVar1;
  undefined **local_30;
  undefined4 local_2c;
  QGroupBox *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(this + 4);
  if ((*(char *)(iVar1 + 0x109) != '\0') && ((bool)*(char *)(iVar1 + 0x10a) != param_1)) {
    QWidget::update((QWidget *)this);
    *(bool *)(iVar1 + 0x10a) = param_1;
    FUN_418de180(iVar1,param_1);
    local_24 = 0xffffffff;
    local_30 = &PTR_LAB_4188a88a_1_41a2868c;
    local_20 = 0x40;
    uStack_1c = 0;
    local_2c = 0x800a;
    local_28 = this;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    toggled(SUB41(this,0));
  }
  return;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionComboBox::QStyleOptionComboBox、QComboBox::initStyleOption、QWidget::update、FUN_418b51e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ca4c4
// 地址：0x418ca4c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ca4c4(int param_1,int param_2)

{
  int iVar1;
  QStyleOptionComboBox *this;
  undefined4 local_80;
  undefined4 uStack_7c;
  int local_78;
  int iStack_74;
  QStyleOptionComboBox aQStack_70 [100];

  if (*(int *)(param_1 + 0x144) != param_2) {
    this = *(QStyleOptionComboBox **)(param_1 + 4);
    *(int *)(param_1 + 0x144) = param_2;
    QStyleOptionComboBox::QStyleOptionComboBox(aQStack_70);
    QComboBox::initStyleOption(this);
    iVar1 = *(int *)(this + 0x14);
    local_78 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    iStack_74 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_80 = 0;
    uStack_7c = 0;
    QWidget::update((QWidget *)this,(QRect *)&local_80);
    FUN_418b51e2(aQStack_70);
  }
  return;
}

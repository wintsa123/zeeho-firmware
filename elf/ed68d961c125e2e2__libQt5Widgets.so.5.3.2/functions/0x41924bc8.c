// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::isVisible、QAccessible::isActive、QAccessible::updateAccessibility、FUN_41924b56，操作全局量 PTR_LAB_41929560_1_41a2ce2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41924bc8
// 地址：0x41924bc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41924bc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QWidget *this;
  undefined **local_3c;
  undefined4 local_38;
  QWidget *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  this = *(QWidget **)(param_1 + 4);
  iVar1 = QWidget::isVisible(this);
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x120))(this);
  }
  iVar1 = QAccessible::isActive();
  if (iVar1 != 0) {
    local_30 = 0xffffffff;
    local_20 = 0xffffffff;
    local_3c = &PTR_LAB_41929560_1_41a2ce2c;
    local_2c = 3;
    uStack_28 = 0xffffffff;
    local_38 = 0x116;
    local_34 = this;
    local_24 = param_3;
    local_1c = param_4;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_3c);
  }
  FUN_41924b56(param_1);
  return;
}

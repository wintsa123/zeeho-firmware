// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::sizePolicy、QWidget::maximumSize、QWidget::minimumSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419111d0
// 地址：0x419111d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419111d0(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  QWidget *this;
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;

  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  this = (QWidget *)(**(code **)(*(int *)*param_2 + 0x34))();
  (**(code **)(*(int *)this + 0x38))(&local_28,this);
  (**(code **)(*(int *)this + 0x3c))(&local_20,this);
  if ((int)local_28 < local_20) {
    *param_1 = local_20;
  }
  else {
    *param_1 = (int)local_28;
  }
  if ((int)local_24 < local_1c) {
    param_1[1] = local_1c;
  }
  else {
    param_1[1] = (int)local_24;
  }
  uVar1 = QWidget::sizePolicy(this);
  if ((uVar1 & 0xfffff) >> 0x10 == 0xd) {
    *param_1 = 0;
  }
  uVar1 = QWidget::sizePolicy(this);
  if ((uVar1 & 0xffffff) >> 0x14 == 0xd) {
    param_1[1] = 0;
  }
  QWidget::maximumSize();
  piVar3 = local_28;
  if (*param_1 <= (int)local_28) {
    piVar3 = (int *)*param_1;
  }
  puVar2 = local_24;
  if (param_1[1] <= (int)local_24) {
    puVar2 = (undefined4 *)param_1[1];
  }
  QWidget::minimumSize();
  if (local_20 < (int)piVar3) {
    *param_1 = (int)piVar3;
  }
  else {
    *param_1 = local_20;
  }
  if ((int)puVar2 < local_1c) {
    param_1[1] = local_1c;
  }
  else {
    param_1[1] = (int)puVar2;
  }
  return param_1;
}

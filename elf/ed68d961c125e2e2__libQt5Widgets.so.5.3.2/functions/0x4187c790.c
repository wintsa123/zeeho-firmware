// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::sizePolicy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4187c790
// 地址：0x4187c790
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_4187c790(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  QWidget *this;

  iVar2 = (**(code **)(*(int *)*param_1 + 0x34))();
  uVar1 = 0;
  if (iVar2 != 0) {
    this = (QWidget *)(**(code **)(*(int *)*param_1 + 0x34))();
    uVar1 = QWidget::sizePolicy(this);
  }
  return uVar1;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、QApplication::globalStrut，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418f71d0
// 地址：0x418f71d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f71d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  QWidget *this;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  this = *(QWidget **)(param_1 + 4);
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  piVar1 = (int *)QWidget::style(this);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x33,0,this);
  QApplication::globalStrut((QApplication *)&local_18);
  if (local_18 < iVar2) {
    local_18 = iVar2;
  }
  return local_18 << 1;
}

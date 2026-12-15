// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layoutDirection，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41929666
// 地址：0x41929666
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41929666(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_2 + 4);
  iVar1 = QWidget::layoutDirection();
  if (iVar1 == 1) {
    iVar1 = (**(code **)(*piVar3 + 0x148))();
    iVar1 = -iVar1;
  }
  else {
    iVar1 = (**(code **)(*piVar3 + 0x148))(piVar3);
  }
  iVar2 = (**(code **)(*piVar3 + 0x14c))(piVar3);
  *param_1 = iVar1;
  param_1[1] = iVar2;
  return param_1;
}

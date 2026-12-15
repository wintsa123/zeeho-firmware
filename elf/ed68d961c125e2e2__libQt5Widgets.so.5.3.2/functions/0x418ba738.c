// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::window，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418ba738
// 地址：0x418ba738
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418ba738(int param_1,QWidget *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = QWidget::window(param_2);
  iVar2 = *(int *)(param_1 + 0x8c);
  piVar3 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
  do {
    if ((int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4) == piVar3) {
      return 0;
    }
    piVar3 = piVar3 + -1;
  } while (iVar1 != *piVar3);
  return 1;
}

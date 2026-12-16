// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e8be4、QWidget::style、FUN_418e802c，读写参数对象字段，返回处理结果。
// 名称：FUN_418e9376
// 地址：0x418e9376
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418e9376(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QWidget *this;

  this = *(QWidget **)(param_2 + 4);
  param_1[1] = (*(int *)(param_3 + 0xc) - *(int *)(param_3 + 4)) + 1;
  *(byte *)(param_2 + 0x100) = *(byte *)(param_2 + 0x100) | 1;
  FUN_418e8be4(param_2);
  piVar1 = (int *)QWidget::style(this);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x1e,0,this,param_4);
  iVar3 = FUN_418e802c(param_2);
  *param_1 = *(int *)(*(int *)(param_2 + 0x10c) + iVar3 * 0x10 +
                      *(int *)(*(int *)(param_2 + 0x10c) + 0xc) + 8) + iVar2;
  return param_1;
}

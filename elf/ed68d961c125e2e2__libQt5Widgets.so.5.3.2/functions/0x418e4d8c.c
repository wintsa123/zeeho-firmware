// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e49a0、QLayout::addChildWidget、FUN_41912690、FUN_4188a94c、FUN_419126bc，操作全局量 DAT_419a816f，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e4d8c
// 地址：0x418e4d8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4d8c(QLayout *param_1,int param_2,QWidget *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  QLayout *pQVar4;
  int local_14;

  pQVar4 = param_1;
  local_14 = param_2;
  FUN_418e49a0(&local_14);
  QLayout::addChildWidget(param_1,param_3);
  if (local_14 - 1U < 8) {
    uVar3 = (&DAT_419a816f)[local_14];
  }
  else {
    uVar3 = 4;
  }
  iVar1 = FUN_41912690(param_1 + 0x24,uVar3,param_3,local_14 - 1U,pQVar4);
  iVar2 = FUN_4188a94c(param_1 + 0x1d0);
  if ((iVar2 != 0) && (iVar1 != 0)) {
    if (local_14 - 1U < 8) {
      uVar3 = (&DAT_419a816f)[local_14];
    }
    else {
      uVar3 = 4;
    }
    FUN_419126bc(param_1 + 0x1e4,uVar3,iVar1);
  }
  (**(code **)(*(int *)param_1 + 0x30))(param_1);
  FUN_4190053c(*(undefined4 *)(param_3 + 4),0);
  return;
}

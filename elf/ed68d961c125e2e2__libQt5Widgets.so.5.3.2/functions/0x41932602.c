// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListView::visualIndex，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41932602
// 地址：0x41932602
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41932602(int param_1,QModelIndex *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;

  iVar2 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  local_28 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  iStack_24 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  uVar3 = 0;
  local_30 = 0;
  uStack_2c = 0;
  if (param_4 == 0) {
    uVar3 = *(uint *)(param_3 + 4) >> 0x1f;
    if (iStack_24 < *(int *)(param_3 + 0xc)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  piVar5 = *(int **)(param_1 + 0x29c);
  pcVar6 = *(code **)(*piVar5 + 0x28);
  uVar1 = QListView::visualIndex(*(QListView **)(param_1 + 4),param_2);
  (*pcVar6)(piVar5,uVar1,param_4,uVar3,uVar4,&local_30,param_3);
  return;
}

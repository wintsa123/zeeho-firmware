// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41934f44、SBORROW4、QListView::visualIndex，操作全局量 LAB_419325ac、LAB_419325c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41932568
// 地址：0x41932568
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41932568(int param_1,QModelIndex *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  QListView *this;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  int local_38 [3];
  int iStack_2c;

  this = *(QListView **)(param_1 + 4);
  iVar3 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  local_38[2] = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
  uVar4 = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  iStack_2c = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
  iVar1 = FUN_41934f44(this);
  iVar3 = *param_3;
  if (iVar1 == 0) {
    bVar8 = SBORROW4(iVar3,local_38[0]);
    iVar3 = iVar3 - local_38[0];
LAB_419325ac:
    if (iVar3 < 0 == bVar8) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else if (iVar3 < local_38[0]) {
    bVar8 = SBORROW4(param_3[2],local_38[2]);
    iVar3 = param_3[2] - local_38[2];
    goto LAB_419325ac;
  }
  iVar3 = FUN_41934f44(this);
  iVar1 = param_3[2];
  if (iVar3 == 0) {
    uVar5 = 0;
    if (iVar1 <= local_38[2]) goto LAB_419325c8;
    iVar1 = *param_3;
    bVar9 = SBORROW4(iVar1,local_38[0]);
    iVar3 = iVar1 - local_38[0];
    bVar8 = iVar1 == local_38[0];
  }
  else {
    bVar9 = SBORROW4(iVar1,local_38[2]);
    iVar3 = iVar1 - local_38[2];
    bVar8 = iVar1 == local_38[2];
  }
  if (bVar8 || iVar3 < 0 != bVar9) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
LAB_419325c8:
  piVar6 = *(int **)(param_1 + 0x29c);
  pcVar7 = *(code **)(*piVar6 + 0x24);
  uVar2 = QListView::visualIndex(this,param_2);
  (*pcVar7)(piVar6,uVar2,param_4,uVar4,uVar5,local_38,param_3);
  return;
}

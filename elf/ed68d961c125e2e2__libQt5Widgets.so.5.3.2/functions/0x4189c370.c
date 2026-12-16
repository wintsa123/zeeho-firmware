// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a77c0、QIcon::isNull、QIcon::actualSize、FUN_418a7786、QStyle::visualRect，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4189c370
// 地址：0x4189c370
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189c370(int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_30 = *(int *)(param_2 + 0x18);
  local_2c = *(int *)(param_2 + 0x1c);
  bVar5 = (*(uint *)(param_2 + 0x30) & 0xfffffffa) != 2;
  if (bVar5) {
    local_38 = *(int *)(param_2 + 0x10);
    local_34 = *(int *)(param_2 + 0x14);
  }
  else {
    local_38 = 0;
    local_34 = 0;
    iVar4 = local_2c - *(int *)(param_2 + 0x14);
    local_2c = local_30 - *(int *)(param_2 + 0x10);
    local_30 = iVar4;
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x70))
                    (*(int **)(param_1 + 0x44),0x32,param_2,param_3);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x70))
                    (*(int **)(param_1 + 0x44),0x31,param_2,param_3);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x70))
                    (*(int **)(param_1 + 0x44),0x14,param_2,param_3);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x70))
                    (*(int **)(param_1 + 0x44),0x15,param_2,param_3);
  if ((*(uint *)(param_2 + 0x30) & 0xfffffffb) == 1) {
    iVar4 = -iVar4;
  }
  FUN_418a77c0(&local_38,iVar2 / 2,iVar4 - iVar3 / 2,iVar1 - iVar2 / 2,iVar3 / 2);
  if (*(int *)(param_2 + 8) << 0x10 < 0) {
    local_34 = local_34 - iVar4;
    local_30 = local_30 - iVar1;
  }
  if ((0 < *(int *)(param_2 + 0x58)) && (0 < *(int *)(param_2 + 0x5c))) {
    iVar4 = *(int *)(param_2 + 0x5c);
    if (bVar5) {
      iVar4 = *(int *)(param_2 + 0x58);
    }
    local_38 = local_38 + 4 + iVar4;
  }
  if ((0 < *(int *)(param_2 + 0x60)) && (0 < *(int *)(param_2 + 100))) {
    iVar4 = *(int *)(param_2 + 100);
    if (bVar5) {
      iVar4 = *(int *)(param_2 + 0x60);
    }
    local_30 = (local_30 + -4) - iVar4;
  }
  iVar4 = QIcon::isNull();
  if (iVar4 == 0) {
    local_50 = *(int *)(param_2 + 0x4c);
    local_4c = *(int *)(param_2 + 0x50);
    if ((local_50 < 0) || (local_4c < 0)) {
      local_50 = (**(code **)(**(int **)(param_1 + 0x44) + 0x70))(*(int **)(param_1 + 0x44),0x41,0);
      local_4c = local_50;
    }
    QIcon::actualSize(&local_48,param_2 + 0x38,&local_50,~*(uint *)(param_2 + 8) & 1,
                      (*(uint *)(param_2 + 8) & 0x8000) == 0);
    iVar4 = local_38;
    iVar1 = local_48;
    if (local_50 <= local_48) {
      iVar1 = local_50;
    }
    iVar2 = local_50;
    if (local_44 <= local_50) {
      iVar2 = local_44;
    }
    FUN_418a7786(auStack_40,&local_38);
    local_3c = local_3c - iVar2 / 2;
    *param_5 = iVar4;
    param_5[1] = local_3c;
    param_5[2] = iVar4 + iVar1 + -1;
    param_5[3] = local_3c + iVar2 + -1;
    if (bVar5) {
      QStyle::visualRect((QStyle *)&local_60,*(undefined4 *)(param_2 + 0xc),param_2 + 0x10,param_5);
      *param_5 = local_60;
      param_5[1] = iStack_5c;
      param_5[2] = iStack_58;
      param_5[3] = iStack_54;
    }
    local_38 = iVar1 + local_38 + 4;
  }
  if (bVar5) {
    QStyle::visualRect((QStyle *)&local_60,*(undefined4 *)(param_2 + 0xc),param_2 + 0x10,&local_38);
    local_38 = local_60;
    local_34 = iStack_5c;
    local_30 = iStack_58;
    local_2c = iStack_54;
  }
  *param_4 = local_38;
  param_4[1] = local_34;
  param_4[2] = local_30;
  param_4[3] = local_2c;
  return;
}

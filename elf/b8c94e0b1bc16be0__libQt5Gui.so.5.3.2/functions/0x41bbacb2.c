// 功能：调用 QStandardItemModel::itemChanged 处理状态变化。
// 名称：FUN_41bbacb2
// 地址：0x41bbacb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbacb2(QStandardItemModel *param_1,int param_2,int param_3,undefined4 *param_4)

{
  QStandardItem *pQVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  QStandardItemModel *this;
  int iVar7;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [28];

  if (param_2 == 0) {
    if (param_3 == 0) {
      QStandardItemModel::itemChanged(param_1,*(QStandardItem **)param_4[1]);
      return;
    }
    if (param_3 == 1) {
      piVar4 = (int *)param_4[1];
      piVar5 = (int *)param_4[2];
      iVar2 = *(int *)(param_1 + 4);
      piVar3 = (int *)piVar4[3];
      this = *(QStandardItemModel **)(iVar2 + 4);
      if (piVar3 == (int *)0x0) {
        local_48 = 0xffffffff;
        uStack_44 = 0xffffffff;
        local_40 = 0;
        uStack_3c = 0;
      }
      else {
        (**(code **)(*piVar3 + 0x34))(&local_48,piVar3,piVar4);
      }
      for (iVar6 = *piVar4; iVar6 <= *piVar5; iVar6 = iVar6 + 1) {
        for (iVar7 = piVar4[1]; iVar7 <= piVar5[1]; iVar7 = iVar7 + 1) {
          (**(code **)(*(int *)this + 0x30))(auStack_38,this,iVar6,iVar7,&local_48);
          pQVar1 = (QStandardItem *)FUN_41bbda48(iVar2,auStack_38);
          if (pQVar1 != (QStandardItem *)0x0) {
            QStandardItemModel::itemChanged(this,pQVar1);
          }
        }
      }
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == QStandardItemModel::itemChanged)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187399e、QRect::contains、FUN_418cd85a、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_41929622，操作全局量 LAB_419250e6、LAB_41925142，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192503e
// 地址：0x4192503e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte FUN_4192503e(int *param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  QModelIndex *pQVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_50 [8];
  int local_48;
  int local_44;
  int iStack_40;
  int iStack_3c;
  uint local_38;
  uint uStack_34;
  int local_30;
  int iStack_2c;

  local_38 = *(byte *)(param_2 + 10) & 4;
  if ((*(byte *)(param_2 + 10) & 4) != 0) {
    return 0;
  }
  piVar7 = (int *)param_1[1];
  iVar8 = param_2 + 0xc;
  local_48 = -1;
  local_44 = -1;
  iStack_40 = 0;
  iStack_3c = 0;
  iVar5 = *(int *)(param_1[0x54] + 0x14);
  local_30 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
  iStack_2c = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
  uStack_34 = local_38;
  FUN_4187399e(auStack_50,iVar8);
  bVar4 = SUB41(auStack_50,0);
  iVar5 = QRect::contains((QPoint *)&local_38,bVar4);
  if (iVar5 != 0) {
    pcVar6 = *(code **)(*piVar7 + 0xec);
    FUN_4187399e((QPoint *)&local_38,iVar8);
    (*pcVar6)(&local_60,piVar7,(QPoint *)&local_38);
    local_48 = local_60;
    local_44 = iStack_5c;
    iStack_40 = iStack_58;
    iStack_3c = iStack_54;
    iVar5 = FUN_418cd85a(&local_48);
    if (iVar5 != 0) {
      (**(code **)(*piVar7 + 0xe4))((QPoint *)&local_38,piVar7,&local_48);
      FUN_4187399e(auStack_50,iVar8);
      iVar5 = QRect::contains((QPoint *)&local_38,bVar4);
      if (iVar5 != 0) goto LAB_419250e6;
    }
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x7c));
    local_48 = *(int *)pQVar2;
    local_44 = *(int *)(pQVar2 + 4);
    iStack_40 = *(int *)(pQVar2 + 8);
    iStack_3c = *(int *)(pQVar2 + 0xc);
  }
LAB_419250e6:
  uVar3 = (**(code **)(*(int *)param_1[99] + 0x70))();
  if ((uVar3 & *(uint *)(param_2 + 0x20)) == 0) {
    return 0;
  }
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 0x7c));
  iVar5 = FUN_41929622(&local_48,pQVar2);
  if (iVar5 == 0) {
    param_1[0x86] = 3;
LAB_41925142:
    iVar5 = -1;
    iVar8 = -1;
  }
  else {
    pcVar6 = *(code **)(*param_1 + 0x44);
    FUN_4187399e(auStack_50,iVar8);
    (**(code **)(*piVar7 + 0xe4))(&local_38,piVar7,&local_48);
    iVar8 = (*pcVar6)(param_1,auStack_50,&local_38,&local_48);
    iVar5 = local_44;
    param_1[0x86] = iVar8;
    if (iVar8 == 1) {
      iVar8 = local_48;
    }
    else {
      if (iVar8 != 2) goto LAB_41925142;
      iVar8 = local_48 + 1;
    }
    FUN_418cd89c(&local_60,&local_48);
    local_48 = local_60;
    local_44 = iStack_5c;
    iStack_40 = iStack_58;
    iStack_3c = iStack_54;
  }
  *param_5 = local_48;
  param_5[1] = local_44;
  param_5[2] = iStack_40;
  param_5[3] = iStack_3c;
  *param_3 = iVar8;
  *param_4 = iVar5;
  bVar1 = FUN_41924df6(param_1,param_2,&local_48);
  return bVar1 ^ 1;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBitArray::QBitArray、FUN_41ad6ab4、QArrayData::deallocate、FUN_41bb5064、FUN_41bb58ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb386c
// 地址：0x41bb386c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb386c(int *param_1,uint param_2)

{
  QArrayData *pQVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  QArrayData *local_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    iVar5 = *param_1;
    uVar2 = *(int *)(iVar5 + 4) * 8 - (uint)*(byte *)(iVar5 + *(int *)(iVar5 + 0xc));
  }
  QBitArray::QBitArray((QBitArray *)&local_34,uVar2,false);
  pQVar1 = (QArrayData *)*param_1;
  *param_1 = (int)local_34;
  local_34 = pQVar1;
  iVar5 = FUN_41ad6ab4();
  if (iVar5 == 0) {
    QArrayData::deallocate(local_34,1,4);
  }
  FUN_41bb5064(&local_48);
  local_34 = (QArrayData *)local_48;
  uStack_30 = uStack_44;
  uStack_2c = uStack_40;
  uStack_28 = uStack_3c;
  if (-1 < (int)param_2) {
    uStack_44 = param_2;
  }
  local_24 = local_38;
  if (-1 >= (int)param_2) {
    uStack_44 = *(uint *)(param_1[1] + 4);
  }
  FUN_41bb58ec(param_1 + 1,uStack_44);
  iVar5 = param_1[1];
  if (*(int *)(iVar5 + 4) != 0) {
    iVar3 = *(int *)(iVar5 + 0xc);
    for (iVar8 = iVar5 + *(int *)(iVar5 + 4) * 0x14 + iVar3; iVar5 + iVar3 != iVar8;
        iVar8 = iVar8 + -0x14) {
      *(QArrayData **)(iVar8 + -0x14) = local_34;
      *(uint *)(iVar8 + -0x10) = uStack_30;
      *(undefined4 *)(iVar8 + -0xc) = uStack_2c;
      *(undefined4 *)(iVar8 + -8) = uStack_28;
      *(undefined4 *)(iVar8 + -4) = local_24;
    }
  }
  local_34 = (QArrayData *)param_1[2];
  param_1[2] = (int)&QMapDataBase::shared_null;
  FUN_41bb5418((QBitArray *)&local_34);
  iVar5 = param_1[3];
  uVar6 = 0;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = *(uint *)(iVar5 + 4);
  }
  uVar4 = *(uint *)(iVar5 + 8) & 0x7fffffff;
  if ((int)uVar4 < (int)uVar2) {
    uVar6 = 8;
    uVar4 = uVar2;
  }
  else if (((-1 < *(char *)(iVar5 + 0xb)) && ((int)uVar2 < *(int *)(iVar5 + 4))) &&
          ((int)uVar2 < (int)uVar4 >> 1)) {
    uVar6 = 8;
    uVar4 = uVar2;
  }
  FUN_41b1dc50(param_1 + 3,uVar2,uVar4,uVar6);
  iVar5 = param_1[3];
  if (*(int *)(iVar5 + 4) != 0) {
    iVar3 = *(int *)(iVar5 + 0xc);
    puVar7 = (undefined4 *)(iVar3 + *(int *)(iVar5 + 4) * 4 + iVar5);
    while ((undefined4 *)(iVar5 + iVar3) != puVar7) {
      puVar7 = puVar7 + -1;
      *puVar7 = 0;
    }
  }
  if ((int)param_2 < 0) {
    param_2 = *(uint *)(param_1[4] + 4);
  }
  FUN_41baa6d2(param_1 + 4,param_2);
  iVar5 = param_1[4];
  if (*(int *)(iVar5 + 4) != 0) {
    iVar3 = *(int *)(iVar5 + 0xc);
    puVar7 = (undefined4 *)(iVar3 + *(int *)(iVar5 + 4) * 4 + iVar5);
    while ((undefined4 *)(iVar5 + iVar3) != puVar7) {
      puVar7 = puVar7 + -1;
      *puVar7 = 0;
    }
  }
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}

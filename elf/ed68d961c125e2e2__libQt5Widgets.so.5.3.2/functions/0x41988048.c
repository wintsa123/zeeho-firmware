// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、FUN_41986a98、FUN_4186e0b6、FUN_41983106，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41988048
// 地址：0x41988048
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41988048(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r2_00;
  int iVar3;
  int extraout_r3;
  int extraout_r3_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_24;

  iVar4 = *param_1 + 0x10 + *(int *)(*param_1 + 8) * 4;
  piVar8 = param_1;
  local_24 = param_2;
  uVar1 = QListData::detach_grow(param_1,(int)&local_24);
  iVar3 = *param_1 + 0x10;
  iVar2 = *(int *)(*param_1 + 8);
  iVar6 = iVar3 + (iVar2 + local_24) * 4;
  iVar7 = iVar4;
  for (iVar5 = iVar3 + iVar2 * 4; iVar6 != iVar5; iVar5 = iVar5 + 4) {
    FUN_41986a98(iVar5,iVar7,iVar2,iVar3,piVar8);
    iVar7 = iVar7 + 4;
    iVar2 = extraout_r2;
    iVar3 = extraout_r3;
  }
  iVar7 = *param_1;
  iVar3 = iVar7 + 0x10;
  iVar2 = *(int *)(iVar7 + 0xc);
  iVar4 = iVar4 + local_24 * 4;
  iVar5 = iVar3 + iVar2 * 4;
  for (iVar7 = iVar3 + (param_3 + local_24 + *(int *)(iVar7 + 8)) * 4; iVar5 != iVar7;
      iVar7 = iVar7 + 4) {
    FUN_41986a98(iVar7,iVar4,iVar2,iVar3,piVar8);
    iVar4 = iVar4 + 4;
    iVar2 = extraout_r2_00;
    iVar3 = extraout_r3_00;
  }
  iVar2 = FUN_4186e0b6(uVar1);
  if (iVar2 == 0) {
    FUN_41983106(uVar1);
  }
  return *param_1 + 0x10 + (local_24 + *(int *)(*param_1 + 8)) * 4;
}

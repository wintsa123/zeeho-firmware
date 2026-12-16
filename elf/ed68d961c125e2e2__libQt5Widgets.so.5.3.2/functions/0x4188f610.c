// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41890e40、FUN_41890f3a、FUN_4188fb00、FUN_41890144、FUN_4188f0d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4188f610
// 地址：0x4188f610
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4188f610(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c [2];

  local_38 = &QMapDataBase::shared_null;
  local_34 = &QMapDataBase::shared_null;
  iVar3 = *(int *)(*(int *)(param_2 + 4) + 0xe8);
  if (*(int *)(iVar3 + 4) != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      local_30 = iVar3 + 8;
    }
    else {
      local_30 = *(int *)(iVar3 + 0x14);
    }
    while (local_30 != iVar3 + 8) {
      local_2c[0] = 0;
      FUN_41890e40(&local_38,local_30 + 0xc,local_2c);
      local_2c[0] = param_2;
      FUN_41890f3a(&local_34,local_2c,local_30 + 0xc);
      FUN_4188fb00(&local_30);
    }
  }
  if (-1 < *(int *)(*(int *)(param_2 + 0x14) + 8) << 0x1f) {
    for (iVar3 = *(int *)(*(int *)(param_2 + 4) + 8); iVar3 != 0;
        iVar3 = *(int *)(*(int *)(iVar3 + 4) + 8)) {
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 0xe8);
      if (*(int *)(iVar4 + 0xc) == 0) {
        local_30 = iVar4 + 8;
      }
      else {
        local_30 = *(int *)(iVar4 + 0x14);
      }
      while (local_30 != iVar4 + 8) {
        if (-1 < *(int *)(local_30 + 0x10) << 0x1f) {
          iVar5 = local_30 + 0xc;
          iVar1 = FUN_41890144(local_38,iVar5);
          if (iVar1 == 0) {
            local_2c[0] = iVar1;
            FUN_41890e40(&local_38,iVar5,local_2c);
            local_2c[0] = iVar3;
            FUN_41890f3a(&local_34,local_2c,local_30 + 0xc);
          }
        }
        FUN_4188fb00(&local_30);
      }
      if (*(int *)(*(int *)(iVar3 + 0x14) + 8) << 0x1f < 0) break;
    }
  }
  uVar2 = 0;
  if (local_34[1] != 0) {
    uVar2 = FUN_4188f0d4(param_1,&local_34,param_3);
  }
  FUN_41890a8a(&local_34);
  FUN_41890a3e(&local_38);
  return uVar2;
}

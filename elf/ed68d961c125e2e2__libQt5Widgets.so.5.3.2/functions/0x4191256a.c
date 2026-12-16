// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419136d4、FUN_41913414、FUN_41913764、FUN_419135a2、FUN_41913442，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191256a
// 地址：0x4191256a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191256a(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24 [2];

  if (param_2 == 0) {
    if (*(int *)(*param_1 + 0xc) == *(int *)(*param_1 + 8)) {
      local_28 = param_1[5];
      local_30 = 0xffffffff;
      local_2c = 0xffffffff;
      local_24[0] = &QListData::shared_null;
      local_38 = param_2;
      local_34 = param_2;
      FUN_419136d4(param_1,&local_38);
      FUN_41913414(local_24);
    }
    iVar1 = FUN_41913764(param_1);
    local_34 = 0;
    local_30 = 0xffffffff;
    local_2c = 0xffffffff;
    local_28 = local_28 & 0xffffff00;
    local_38 = param_3;
    FUN_419135a2(iVar1 + 0x14,&local_38);
  }
  else {
    for (iVar1 = 0; iVar2 = FUN_41913442(param_1), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      iVar2 = FUN_4191374c(param_1,iVar1);
      iVar2 = iVar2 + 0x14;
      for (iVar5 = 0; iVar3 = FUN_4191342a(iVar2), iVar5 < iVar3; iVar5 = iVar5 + 1) {
        puVar4 = (undefined4 *)FUN_41913434(iVar2,iVar5);
        iVar3 = (**(code **)(*(int *)*puVar4 + 0x34))();
        if (param_2 == iVar3) {
          local_34 = 0;
          local_30 = 0xffffffff;
          local_2c = 0xffffffff;
          local_28 = local_28 & 0xffffff00;
          local_38 = param_3;
          FUN_419135c8(iVar2,iVar5,&local_38);
          return;
        }
      }
    }
  }
  return;
}

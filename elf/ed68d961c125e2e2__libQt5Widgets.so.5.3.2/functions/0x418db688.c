// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_418dc668、FUN_418dc276、FUN_418dc59e、FUN_418d7094，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418db688
// 地址：0x418db688
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418db688(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  uint uStack_2c;

  bVar1 = *(byte *)(param_1 + 10);
  uVar9 = (uint)bVar1;
  puVar6 = param_1 + 9;
  if (uVar9 == 0) {
    puVar3 = operator_new(0x34);
    uVar7 = param_1[8];
    uVar8 = param_1[0xc];
    uVar10 = param_1[2];
    uVar2 = param_1[3];
    *puVar3 = *param_1;
    puVar3[3] = uVar2;
    puVar3[4] = 0;
    puVar3[8] = uVar7;
    puVar3[1] = &QArrayData::shared_null;
    puVar3[2] = uVar10;
    puVar3[5] = 0;
    puVar3[6] = 0xffffffff;
    puVar3[7] = 0xffffffff;
    puVar3[0xb] = 0;
    puVar3[0xc] = uVar8;
    *(byte *)(puVar3 + 10) = bVar1;
    puVar3[9] = &QListData::shared_null;
    iVar4 = FUN_418dc668(puVar6,param_2);
    *(undefined4 **)(iVar4 + 4) = puVar3;
    puVar5 = (undefined4 *)FUN_418dc276(puVar6,param_2);
    local_40 = (int *)*puVar5;
    local_30 = 0xffffffff;
    local_3c = uVar9;
    local_38 = uVar9;
    local_34 = uVar9;
    uStack_2c = uVar9;
    FUN_418dc59e(puVar3 + 9,&local_40);
    FUN_418d7094(&local_40);
    puVar6 = (undefined4 *)FUN_418dc668(puVar6,param_2);
    *puVar6 = 0;
    local_30 = 0xffffffff;
    local_40 = param_3;
    local_3c = uVar9;
    local_38 = uVar9;
    local_34 = uVar9;
    uStack_2c = uVar9;
    FUN_418dc59e(puVar3 + 9,&local_40);
    FUN_418d7094(&local_40);
    *(undefined1 *)(puVar3 + 10) = 1;
    FUN_418d8808(puVar3);
    uVar2 = (**(code **)(*param_3 + 0x34))(param_3);
  }
  else {
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0xffffffff;
    uStack_2c = 0;
    local_40 = param_3;
    FUN_418dc59e(puVar6,&local_40);
    FUN_418d7094(&local_40);
    FUN_418d8808(param_1);
    uVar2 = (**(code **)(*param_3 + 0x34))(param_3);
    puVar3 = param_1;
  }
  FUN_418d87b8(puVar3,uVar2);
  return;
}

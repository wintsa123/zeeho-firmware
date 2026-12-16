// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41986c2e、operator_new、FUN_419865c8、FUN_419865f0、FUN_41986c48，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198596a
// 地址：0x4198596a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198596a(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  void *local_34;
  int local_30 [3];

  if (param_3 == 1) {
    iVar7 = 0;
  }
  else {
    if (param_3 != 4) {
      return;
    }
    iVar7 = 1;
  }
  iVar5 = *(int *)(param_1 + 0x5c);
  iVar1 = FUN_41986c2e(param_1,param_2,param_3);
  if (iVar1 == 0) {
    if (iVar7 == 0) {
      uVar8 = 0;
      uVar6 = 2;
    }
    else {
      uVar8 = 3;
      uVar6 = 5;
    }
    uVar2 = FUN_41986c2e(param_1,param_2,uVar8);
    uVar3 = FUN_41986c2e(param_1,param_2,uVar6);
    pvVar4 = operator_new(0x18);
    FUN_419865c8();
    local_34 = pvVar4;
    pvVar4 = operator_new(0x40);
    FUN_419865f0();
    local_30[0] = (int)pvVar4 + 4;
    local_30[1] = 0x3f800000;
    FUN_41986c48(local_34,local_30,local_30 + 1);
    FUN_419852b8(param_1,param_2,uVar8,param_2,param_3,pvVar4);
    *(byte *)((int)pvVar4 + 0x3c) = *(byte *)((int)pvVar4 + 0x3c) & 0x97 | 0x28;
    FUN_4198293c(pvVar4,0);
    pvVar4 = operator_new(0x40);
    FUN_419865f0();
    local_30[0] = (int)pvVar4 + 4;
    local_30[1] = 0xbf800000;
    FUN_41986c48(local_34,local_30,local_30 + 1);
    FUN_419852b8(param_1,param_2,param_3,param_2,uVar6,pvVar4);
    *(byte *)((int)pvVar4 + 0x3c) = *(byte *)((int)pvVar4 + 0x3c) & 0x97 | 0x48;
    FUN_4198293c(pvVar4,0);
    FUN_41986dac(param_1 + (iVar7 + 0x3c) * 4,&local_34);
    FUN_41985700(param_1,uVar2,uVar3);
    if (param_2 == iVar5) {
      uVar8 = FUN_41986c2e(param_1,param_2,param_3);
      *(undefined4 *)(param_1 + (iVar7 + 0x30) * 4) = uVar8;
    }
  }
  return;
}

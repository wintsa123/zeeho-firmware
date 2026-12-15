// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc3da、FUN_418dc2d0、FUN_418d8548、FUN_418dacc6、FUN_418db38e，操作全局量 LAB_418db62a、LAB_418db636，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418db59e
// 地址：0x418db59e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418db59e(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined4 **ppuVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 **ppuVar6;
  uint uVar7;
  bool bVar8;
  undefined4 *local_24;
  int *piStack_20;

  iVar4 = param_1;
  local_24 = param_2;
  piStack_20 = param_3;
  puVar2 = (uint *)FUN_418dc3da(param_2);
  uVar7 = *puVar2;
  iVar3 = FUN_418dc2d0(param_2);
  if (1 < iVar3) {
    iVar4 = FUN_418d8548(param_1,param_2);
    if (*(int *)(iVar4 + 0xc) == 1) {
      iVar3 = *param_4 - *param_3;
    }
    else {
      iVar3 = param_4[1] - param_3[1];
    }
    uVar5 = 0;
    if (iVar3 != 0) {
      uVar5 = FUN_418dacc6(iVar4,uVar7,iVar3);
    }
    FUN_418db38e(iVar4,0);
    return uVar5;
  }
  local_24 = &QArrayData::shared_null;
  if (uVar7 < 2) {
    FUN_418d9c06(param_1,0,&local_24,&QArrayData::shared_null,iVar4);
    if (uVar7 != 0) goto LAB_418db62a;
    bVar8 = false;
  }
  else {
    FUN_418d9c06(param_1,&local_24,0,&QArrayData::shared_null,iVar4);
LAB_418db62a:
    bVar8 = uVar7 != 2;
    if (1 < uVar7) {
      iVar4 = 2;
      goto LAB_418db636;
    }
  }
  iVar4 = 1;
LAB_418db636:
  iVar3 = param_4[1];
  if (iVar4 == 1) {
    iVar3 = *param_4 - *param_3;
  }
  if (iVar4 != 1) {
    iVar3 = iVar3 - param_3[1];
  }
  uVar5 = FUN_418d782c(&local_24,bVar8,iVar3,*(undefined4 *)(param_1 + 0x108));
  if (uVar7 < 2) {
    ppuVar6 = &local_24;
    ppuVar1 = (undefined4 **)0x0;
  }
  else {
    ppuVar6 = (undefined4 **)0x0;
    ppuVar1 = &local_24;
  }
  FUN_418da990(param_1,ppuVar1,ppuVar6);
  FUN_418db530(param_1,0);
  FUN_41878336(&local_24);
  return uVar5;
}

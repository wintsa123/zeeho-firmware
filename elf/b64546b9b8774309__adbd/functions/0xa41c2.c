// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_0002e584、FUN_0005f732、FUN_0005f7c8、FUN_0005f884，操作全局量 LAB_000a4410，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a41c2
// 地址：0xa41c2
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_000a41c2(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  int local_48;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_20 = 0xffffffff;
  iVar1 = FUN_0008f194(param_1,param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_0008f194(param_1,param_3);
    return (uint)(iVar1 == 0);
  }
  iVar1 = FUN_0008f194(param_1,param_3);
  if (iVar1 != 0) {
    return 1;
  }
  if ((*(int *)(param_2 + 0x40) != 0) && (*(int *)(param_3 + 0x40) != 0)) {
    iVar1 = FUN_0002e584(param_2 + 4,param_3 + 4);
    if ((iVar1 == 0) && (iVar1 = FUN_0002e584(param_2 + 0x18,param_3 + 0x18), iVar1 == 0)) {
      return 0;
    }
    return 1;
  }
  pcVar6 = *(code **)(*param_1 + 0x80);
  pcVar7 = *(code **)(*param_1 + 0x84);
  local_48 = param_4;
  if ((param_4 == 0) && (local_48 = FUN_0005f732(), local_14 = local_48, local_48 == 0)) {
    return 0xffffffff;
  }
  FUN_0005f7c8(local_48);
  iVar1 = FUN_0005f884(local_48);
  iVar2 = FUN_0005f884(local_48);
  uVar3 = FUN_0005f884(local_48);
  iVar4 = FUN_0005f884(local_48);
  if (iVar4 != 0) {
    if (*(int *)(param_3 + 0x40) == 0) {
      iVar5 = (*pcVar7)(param_1,iVar4,param_3 + 0x2c,local_48);
      if ((iVar5 == 0) || (iVar5 = (*pcVar6)(param_1,iVar1,param_2 + 4,iVar4,local_48), iVar5 == 0))
      goto LAB_000a4410;
      local_18 = iVar1;
    }
    else {
      local_18 = param_2 + 4;
    }
    if (*(int *)(param_2 + 0x40) == 0) {
      iVar5 = (*pcVar7)(param_1,uVar3,param_2 + 0x2c,local_48);
      if ((iVar5 == 0) || (iVar5 = (*pcVar6)(param_1,iVar2,param_3 + 4,uVar3,local_48), iVar5 == 0))
      goto LAB_000a4410;
      local_1c = iVar2;
    }
    else {
      local_1c = param_3 + 4;
    }
    iVar5 = FUN_0002e584(local_18,local_1c);
    if (iVar5 == 0) {
      if (*(int *)(param_3 + 0x40) == 0) {
        iVar5 = (*pcVar6)(param_1,iVar4,iVar4,param_3 + 0x2c,local_48);
        if ((iVar5 == 0) ||
           (iVar1 = (*pcVar6)(param_1,iVar1,param_2 + 0x18,iVar4,local_48), iVar1 == 0))
        goto LAB_000a4410;
      }
      else {
        local_18 = param_2 + 0x18;
      }
      if (*(int *)(param_2 + 0x40) == 0) {
        iVar1 = (*pcVar6)(param_1,uVar3,uVar3,param_2 + 0x2c,local_48);
        if ((iVar1 == 0) ||
           (iVar1 = (*pcVar6)(param_1,iVar2,param_3 + 0x18,uVar3,local_48), iVar1 == 0))
        goto LAB_000a4410;
      }
      else {
        local_1c = param_3 + 0x18;
      }
      iVar1 = FUN_0002e584(local_18,local_1c);
      if (iVar1 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = 1;
      }
    }
    else {
      local_20 = 1;
    }
  }
LAB_000a4410:
  FUN_0005f82e(local_48);
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_20;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0008a402，操作全局量 LAB_000a41a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a3f2e
// 地址：0xa3f2e
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_000a3f2e(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  int *piVar8;
  int local_44;
  uint local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0xffffffff;
  iVar1 = FUN_0008f194(param_1,param_2);
  if (iVar1 != 0) {
    return 1;
  }
  pcVar6 = *(code **)(*param_1 + 0x80);
  pcVar7 = *(code **)(*param_1 + 0x84);
  piVar8 = param_1 + 0x12;
  local_44 = param_3;
  if ((param_3 == 0) && (local_44 = FUN_0005f732(), local_14 = local_44, local_44 == 0)) {
    return 0xffffffff;
  }
  FUN_0005f7c8(local_44);
  uVar2 = FUN_0005f884(local_44);
  uVar3 = FUN_0005f884(local_44);
  uVar4 = FUN_0005f884(local_44);
  iVar1 = FUN_0005f884(local_44);
  if ((iVar1 == 0) || (iVar5 = (*pcVar7)(param_1,uVar2,param_2 + 4,local_44), iVar5 == 0))
  goto LAB_000a41a6;
  if (*(int *)(param_2 + 0x40) == 0) {
    iVar5 = (*pcVar7)(param_1,uVar3,param_2 + 0x2c,local_44);
    if (((iVar5 == 0) || (iVar5 = (*pcVar7)(param_1,uVar4,uVar3,local_44), iVar5 == 0)) ||
       (iVar5 = (*pcVar6)(param_1,iVar1,uVar4,uVar3,local_44), iVar5 == 0)) goto LAB_000a41a6;
    if (param_1[0x27] == 0) {
      iVar5 = (*pcVar6)(param_1,uVar3,uVar4,param_1 + 0x1d,local_44);
      if ((iVar5 == 0) || (iVar5 = FUN_0008a402(uVar2,uVar2,uVar3,piVar8), iVar5 == 0))
      goto LAB_000a41a6;
      iVar5 = (*pcVar6)(param_1,uVar2,uVar2,param_2 + 4,local_44);
    }
    else {
      iVar5 = FUN_0008a5ba(uVar3,uVar4,piVar8);
      if (((iVar5 == 0) || (iVar5 = FUN_0008a402(uVar3,uVar3,uVar4,piVar8), iVar5 == 0)) ||
         (iVar5 = FUN_0008a482(uVar2,uVar2,uVar3,piVar8), iVar5 == 0)) goto LAB_000a41a6;
      iVar5 = (*pcVar6)(param_1,uVar2,uVar2,param_2 + 4,local_44);
    }
    if ((iVar5 == 0) || (iVar1 = (*pcVar6)(param_1,uVar3,param_1 + 0x22,iVar1,local_44), iVar1 == 0)
       ) goto LAB_000a41a6;
    iVar1 = FUN_0008a402(uVar2,uVar2,uVar3,piVar8);
  }
  else {
    iVar1 = FUN_0008a402(uVar2,uVar2,param_1 + 0x1d,piVar8);
    if ((iVar1 == 0) || (iVar1 = (*pcVar6)(param_1,uVar2,uVar2,param_2 + 4,local_44), iVar1 == 0))
    goto LAB_000a41a6;
    iVar1 = FUN_0008a402(uVar2,uVar2,param_1 + 0x22,piVar8);
  }
  if ((iVar1 != 0) && (iVar1 = (*pcVar7)(param_1,uVar3,param_2 + 0x18,local_44), iVar1 != 0)) {
    iVar1 = FUN_0002e502(uVar3,uVar2);
    local_18 = (uint)(iVar1 == 0);
  }
LAB_000a41a6:
  FUN_0005f82e(local_44);
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_18;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002043e、FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0008c7e0，使用字符串 "ec2_smpl.c"，并访问全局量 LAB_00065934，根据条件分支处理。
// 名称：FUN_00065732
// 地址：0x65732
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00065732(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  FUN_0002043e();
  if ((param_5 == 0) && (param_5 = FUN_0005f732(), local_14 = param_5, param_5 == 0)) {
    return 0;
  }
  FUN_0005f7c8(param_5);
  uVar1 = FUN_0005f884(param_5);
  iVar2 = FUN_0005f884(param_5);
  uVar3 = FUN_0005f884(param_5);
  puVar4 = (undefined4 *)FUN_0005f884(param_5);
  if ((puVar4 == (undefined4 *)0x0) ||
     (iVar5 = FUN_0008c7e0(iVar2,param_3,param_1 + 0x17), iVar5 == 0)) goto LAB_00065934;
  if (*(int *)(iVar2 + 4) == 0) {
    iVar5 = FUN_0008d5b0(uVar3,param_1 + 0x22,param_1 + 0x17,param_5);
joined_r0x000658f4:
    if (iVar5 == 0) goto LAB_00065934;
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0x84))(param_1,uVar1,iVar2,param_5);
    if ((((iVar5 == 0) ||
         (iVar5 = (**(code **)(*param_1 + 0x88))(param_1,uVar1,param_1 + 0x22,uVar1,param_5),
         iVar5 == 0)) || (iVar5 = FUN_0008c6c2(uVar1,param_1 + 0x1d,uVar1), iVar5 == 0)) ||
       (iVar5 = FUN_0008c6c2(uVar1,iVar2,uVar1), iVar5 == 0)) goto LAB_00065934;
    iVar5 = FUN_0008d6c4(puVar4,uVar1,param_1 + 0x17,param_5);
    if (iVar5 == 0) {
      uVar6 = FUN_000205de();
      if ((uVar6 >> 0x18 == 3) && ((uVar6 & 0xfff) == 0x74)) {
        FUN_0002043e();
        FUN_00020326(0x10,0xa4,0x6e,"ec2_smpl.c",0x1d4);
      }
      else {
        FUN_00020326(0x10,0xa4,3,"ec2_smpl.c",0x1d7);
      }
      goto LAB_00065934;
    }
    if (((int)puVar4[1] < 1) || ((*(uint *)*puVar4 & 1) == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    iVar5 = (**(code **)(*param_1 + 0x80))(param_1,uVar3,iVar2,puVar4,param_5);
    if (iVar5 == 0) goto LAB_00065934;
    if (bVar7 != (param_4 != 0)) {
      iVar5 = FUN_0008c6c2(uVar3,uVar3,iVar2);
      goto joined_r0x000658f4;
    }
  }
  iVar2 = FUN_0008ecb4(param_1,param_2,iVar2,uVar3,param_5);
  if (iVar2 != 0) {
    local_18 = 1;
  }
LAB_00065934:
  FUN_0005f82e(param_5);
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_18;
}

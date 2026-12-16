// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0008f194、FUN_0008ead0、FUN_0005f7c8、FUN_0005f884，使用字符串 "ec2_mult.c"，并访问全局量 LAB_00066f3e，根据条件分支处理。
// 名称：FUN_00066cae
// 地址：0x66cae
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00066cae(int *param_1,int param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_1c;
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  if (param_2 == param_4) {
    FUN_00020326(0x10,0xd0,0x70,"ec2_mult.c",0xe0);
    return 0;
  }
  if ((((param_3 == (int *)0x0) || (param_3[1] == 0)) || (param_4 == 0)) ||
     (iVar1 = FUN_0008f194(param_1,param_4), iVar1 != 0)) {
    uVar2 = FUN_0008ead0(param_1,param_2);
    return uVar2;
  }
  if (*(int *)(param_4 + 0x40) == 0) {
    return 0;
  }
  FUN_0005f7c8(param_5);
  uVar2 = FUN_0005f884(param_5);
  iVar1 = FUN_0005f884(param_5);
  if (iVar1 != 0) {
    iVar4 = param_2 + 4;
    iVar5 = param_2 + 0x18;
    iVar3 = FUN_0008c7e0(uVar2,param_4 + 4,param_1 + 0x17);
    if (((iVar3 != 0) && (iVar3 = FUN_0002e2f2(iVar1,1), iVar3 != 0)) &&
       ((iVar3 = (**(code **)(*param_1 + 0x84))(param_1,iVar5,uVar2,param_5), iVar3 != 0 &&
        ((iVar3 = (**(code **)(*param_1 + 0x84))(param_1,iVar4,iVar5,param_5), iVar3 != 0 &&
         (iVar3 = FUN_0008c6c2(iVar4,iVar4,param_1 + 0x22), iVar3 != 0)))))) {
      local_18 = param_3[1] + -1;
      local_1c = 0x80000000;
      for (; (local_1c & *(uint *)(local_18 * 4 + *param_3)) == 0; local_1c = local_1c >> 1) {
      }
      local_1c = local_1c >> 1;
      if (local_1c == 0) {
        local_18 = param_3[1] + -2;
        local_1c = 0x80000000;
      }
      for (; -1 < local_18; local_18 = local_18 + -1) {
        uVar6 = *(uint *)(local_18 * 4 + *param_3);
        for (; local_1c != 0; local_1c = local_1c >> 1) {
          if ((local_1c & uVar6) == 0) {
            iVar3 = FUN_000668da(param_1,param_4 + 4,iVar4,iVar5,uVar2,iVar1,param_5);
            if (iVar3 == 0) goto LAB_00066f3e;
            iVar3 = FUN_000667d4(param_1,uVar2,iVar1,param_5);
          }
          else {
            iVar3 = FUN_000668da(param_1,param_4 + 4,uVar2,iVar1,iVar4,iVar5,param_5);
            if (iVar3 == 0) goto LAB_00066f3e;
            iVar3 = FUN_000667d4(param_1,iVar4,iVar5,param_5);
          }
          if (iVar3 == 0) goto LAB_00066f3e;
        }
        local_1c = 0x80000000;
      }
      iVar1 = FUN_000669f6(param_1,param_4 + 4,param_4 + 0x18,uVar2,iVar1,iVar4,iVar5,param_5);
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          iVar1 = FUN_0008ead0(param_1,param_2);
          if (iVar1 == 0) goto LAB_00066f3e;
        }
        else {
          iVar1 = FUN_0002e2f2(param_2 + 0x2c,1);
          if (iVar1 == 0) goto LAB_00066f3e;
          *(undefined4 *)(param_2 + 0x40) = 1;
        }
        FUN_0002e92c(param_2 + 4,0);
        FUN_0002e92c(param_2 + 0x18,0);
        local_14 = 1;
      }
    }
  }
LAB_00066f3e:
  FUN_0005f82e(param_5);
  return local_14;
}

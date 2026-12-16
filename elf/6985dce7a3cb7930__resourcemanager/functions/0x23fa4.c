// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_000230e0、operator_new、FUN_0002397c、FUN_00022ab6，使用字符串 "SmHandler"，并访问全局量 LAB_00023ffc，根据条件分支处理。
// 名称：FUN_00023fa4
// 地址：0x23fa4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00023fa4(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *local_74;
  undefined1 auStack_70 [4];
  undefined4 *local_6c;
  int iStack_68;
  int local_64 [2];
  undefined4 *local_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [52];

  iVar4 = param_1 + 0xa4;
  FUN_000226a0(auStack_54,"SmHandler","addState",1);
  iVar1 = FUN_000230e0(iVar4,param_2);
  if (iVar1 == param_1 + 0xa8) {
    local_6c = operator_new(0x14);
    piVar2 = &iStack_68;
    *local_6c = 0;
    local_6c[1] = 0;
    local_6c[2] = 0;
    local_6c[3] = 0;
    *(undefined1 *)(local_6c + 4) = 0;
    FUN_0002397c(piVar2,local_6c);
    FUN_00022ab6(local_6c,param_2);
    FUN_00022ab6(local_6c + 2,param_3);
    *(undefined1 *)(local_6c + 4) = 0;
    FUN_00022854(local_64,param_2);
    local_5c = local_6c;
    FUN_0001aaac(auStack_58,piVar2);
    FUN_0002324c(&local_74,iVar4,local_64);
    FUN_00022968(local_64);
  }
  else {
    piVar2 = local_64 + 1;
    local_64[0] = *(int *)(iVar1 + 0x18);
    FUN_0001aaac(piVar2,iVar1 + 0x1c);
    if (*(int *)(local_64[0] + 8) != 0) {
      uVar3 = 0;
      FUN_0001ab9c(piVar2);
      goto LAB_00023ffc;
    }
    FUN_00022ab6(local_64[0] + 8,param_3);
    FUN_00022c9c((int *)(iVar1 + 0x18),local_64);
  }
  FUN_0001ab9c(piVar2);
  if ((*param_3 != 0) && (iVar1 = FUN_000230e0(iVar4,param_3), param_1 + 0xa8 == iVar1)) {
    local_74 = operator_new(0x14);
    *local_74 = 0;
    local_74[1] = 0;
    local_74[2] = 0;
    local_74[3] = 0;
    *(undefined1 *)(local_74 + 4) = 0;
    FUN_0002397c(auStack_70,local_74);
    FUN_00022ab6(local_74,param_3);
    local_64[0] = 0;
    local_64[1] = 0;
    FUN_000230ba(local_74 + 2,local_64);
    FUN_0001ab9c(local_64 + 1);
    *(undefined1 *)(local_74 + 4) = 0;
    FUN_00022854(local_64,param_3);
    local_5c = local_74;
    FUN_0001aaac(auStack_58,auStack_70);
    FUN_0002324c(&local_6c,iVar4,local_64);
    FUN_00022968(local_64);
    FUN_0001ab9c(auStack_70);
  }
  uVar3 = 1;
LAB_00023ffc:
  FUN_000226ee(auStack_54);
  return uVar3;
}

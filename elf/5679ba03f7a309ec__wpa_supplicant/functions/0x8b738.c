// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020d64，使用字符串 "missing vlan and wildcard for vlan=%d%s"，并访问全局量 LAB_0008b75c，根据条件分支处理。
// 名称：FUN_0008b738
// 地址：0x8b738
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b738(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x138) != 0) {
    if (*(int *)(param_2 + 0xa4) != 0) {
      return 0;
    }
    piVar4 = *(int **)(iVar1 + 0x29c);
    iVar1 = 0x1000;
    do {
      piVar2 = piVar4;
      while( true ) {
        if (piVar2 == (int *)0x0) goto LAB_0008b75c;
        if (piVar2[1] == iVar1) break;
        piVar2 = (int *)*piVar2;
      }
      iVar1 = iVar1 + 1;
    } while( true );
  }
  if (*(int *)(iVar1 + 0x130) != 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0xa4) == 0) {
    return 0;
  }
  uVar6 = 0;
  if (param_3 == (int *)0x0) {
    iVar1 = 0;
    iVar5 = 0;
    goto LAB_0008b846;
  }
  if (*param_3 == 0) {
    uVar6 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x29c);
    if (iVar1 == 0) {
      puVar3 = &DAT_0012d8dc;
      if (param_3[2] == 0) {
        puVar3 = &DAT_00157976;
      }
      FUN_00020d64(param_1,param_2 + 8,1,1,"missing vlan and wildcard for vlan=%d%s",param_3[1],
                   puVar3);
      goto LAB_0008b806;
    }
    iVar5 = *(int *)(iVar1 + 4);
    if (iVar5 != -1) {
      if (0 < *(int *)(iVar1 + 0xb8)) {
        *(int *)(iVar1 + 0xb8) = *(int *)(iVar1 + 0xb8) + 1;
        FUN_00020d64(param_1,param_2 + 8,1,1,"updated existing dynamic VLAN interface \'%s\'",
                     iVar1 + 0x90);
      }
      goto LAB_0008b846;
    }
LAB_0008b7b2:
    if (param_3 == (int *)0x0) {
      puVar3 = &DAT_00157976;
      iVar1 = -1;
    }
    else {
      iVar1 = param_3[1];
      puVar3 = &DAT_0012d8dc;
      if (param_3[2] == 0) {
        puVar3 = &DAT_00157976;
      }
    }
    uVar6 = 0xffffffff;
    FUN_00020d64(param_1,param_2 + 8,1,1,"could not add dynamic VLAN interface for vlan=%d%s",iVar1,
                 puVar3);
  }
  iVar1 = 0;
  iVar5 = iVar1;
LAB_0008b846:
  *(int *)(param_2 + 0xa4) = iVar5;
  if (iVar1 != 0) {
    iVar1 = iVar1 + 8;
  }
  *(int *)(param_2 + 0xa8) = iVar1;
  return uVar6;
LAB_0008b75c:
  if (piVar4 == (int *)0x0) goto code_r0x0008b75e;
  if (piVar4[1] == -1) goto LAB_0008b7b2;
  piVar4 = (int *)*piVar4;
  goto LAB_0008b75c;
code_r0x0008b75e:
  FUN_00020d64(param_1,param_2 + 8,1,1,"per_sta_vif missing wildcard");
  iVar1 = 0;
LAB_0008b806:
  uVar6 = 0xffffffff;
  iVar5 = 0;
  goto LAB_0008b846;
}

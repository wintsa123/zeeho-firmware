// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e060、FUN_00033bd0、FUN_0003de3c、FUN_0003df0c，使用字符串 "missing vlan and wildcard for vlan=%d%s"，并访问全局量 LAB_00027f4a，根据条件分支处理。
// 名称：FUN_00027ef4
// 地址：0x27ef4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00027ef4(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;

  if (*(int *)(*(int *)(param_1 + 8) + 0x138) == 0) {
    if ((*(int *)(*(int *)(param_1 + 8) + 0x130) != 0) || (*(int *)(param_2 + 0xa4) == 0))
    goto LAB_00027f4a;
  }
  else if (*(int *)(param_2 + 0xa4) != 0) {
LAB_00027f4a:
    iVar2 = FUN_0003e060(param_3,*(undefined4 *)(param_2 + 0xa8));
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(iVar2 + 0x138) != 0) {
    piVar5 = *(int **)(iVar2 + 0x29c);
    iVar2 = 0x1000;
    do {
      piVar3 = piVar5;
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_00027f22;
        if (piVar3[1] == iVar2) break;
        piVar3 = (int *)*piVar3;
      }
      iVar2 = iVar2 + 1;
    } while( true );
  }
  iVar6 = 0;
  if (param_3 == (int *)0x0) {
    uVar7 = 0;
    piVar5 = (int *)iVar6;
    goto LAB_00027fba;
  }
  if (*param_3 == 0) {
    iVar6 = 0;
    uVar7 = 0;
    piVar5 = (int *)0;
    goto LAB_00027fba;
  }
  piVar3 = (int *)iVar6;
  for (piVar5 = *(int **)(iVar2 + 0x29c); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar1 = FUN_0003e060(piVar5 + 2,param_3);
    iVar2 = piVar5[1];
    if (iVar1 == 0) goto LAB_00028008;
    if (iVar2 == -1) {
      piVar3 = piVar5;
    }
  }
  iVar2 = param_3[1];
  piVar5 = piVar3;
  if (piVar3 == (int *)0x0) {
    uVar7 = 0xffffffff;
    puVar4 = &DAT_0008a832;
    if (param_3[2] == 0) {
      puVar4 = &DAT_0009d9c4;
    }
    FUN_00033bd0(param_1,param_2 + 8,1,1,"missing vlan and wildcard for vlan=%d%s",iVar2,puVar4);
    goto LAB_00027fba;
  }
  if (param_3[2] != 0) {
    iVar2 = 0x1000;
    do {
      piVar3 = (int *)*(int *)(*(int *)(param_1 + 8) + 0x29c);
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_00028008;
        if (piVar3[1] == iVar2) break;
        piVar3 = (int *)*piVar3;
      }
      iVar2 = iVar2 + 1;
    } while( true );
  }
LAB_00028008:
  if (*(int *)((int)piVar5 + 4) == -1) {
    piVar5 = (int *)FUN_0003de3c(param_1,piVar5,iVar2,param_3);
    if (piVar5 == (int *)0x0) {
      if (param_3 == (int *)0x0) {
        puVar4 = &DAT_0009d9c4;
        iVar2 = -1;
      }
      else {
        iVar2 = param_3[1];
        puVar4 = &DAT_0008a832;
        if (param_3[2] == 0) {
          puVar4 = &DAT_0009d9c4;
        }
      }
      FUN_00033bd0(param_1,param_2 + 8,1,1,"could not add dynamic VLAN interface for vlan=%d%s",
                   iVar2,puVar4);
      goto LAB_00028048;
    }
    pcVar8 = "added new dynamic VLAN interface \'%s\'";
LAB_0002806e:
    FUN_00033bd0(param_1,param_2 + 8,1,1,pcVar8,(int)piVar5 + 0x90);
  }
  else if (0 < *(int *)((int)piVar5 + 0xb8)) {
    *(int *)((int)piVar5 + 0xb8) = *(int *)((int)piVar5 + 0xb8) + 1;
    pcVar8 = "updated existing dynamic VLAN interface \'%s\'";
    goto LAB_0002806e;
  }
  uVar7 = 0;
  iVar6 = iVar2;
LAB_00027fba:
  iVar2 = *(int *)(param_2 + 0xa4);
  *(int *)(param_2 + 0xa4) = iVar6;
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)((int)piVar5 + 8);
  }
  *(int **)(param_2 + 0xa8) = piVar5;
  if ((iVar6 != iVar2) && (iVar2 != 0)) {
    FUN_0003df0c(param_1);
  }
  return uVar7;
LAB_00027f22:
  if (piVar5 == (int *)0x0) goto code_r0x00027f24;
  if (piVar5[1] == -1) goto LAB_00028008;
  piVar5 = (int *)*piVar5;
  goto LAB_00027f22;
code_r0x00027f24:
  FUN_00033bd0(param_1,param_2 + 8,1,1,"per_sta_vif missing wildcard");
LAB_00028048:
  uVar7 = 0xffffffff;
  iVar6 = 0;
  goto LAB_00027fba;
}

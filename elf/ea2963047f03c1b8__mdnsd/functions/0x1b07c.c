// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_00031c48、FUN_00030fde、FUN_0001af44，使用字符串 "ClearIdenticalProxyRecords ERROR m->CurrentRe…"，并访问全局量 LAB_0001b0b4，根据条件分支处理。
// 名称：FUN_0001b07c
// 地址：0x1b07c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001b07c(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;

  iVar3 = *(int *)(param_1 + 0x2170);
  if (iVar3 != 0) {
    uVar4 = FUN_00034170(iVar3 + 4,*(int *)(iVar3 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"ClearIdenticalProxyRecords ERROR m->CurrentRecord already set %s",uVar4);
  }
  *(undefined4 *)(param_1 + 0x2170) = param_3;
  piVar6 = (int *)(param_1 + 0x2170);
LAB_0001b0b4:
  piVar5 = (int *)*piVar6;
  if (piVar5 == (int *)0x0) {
    return;
  }
  if ((((((*(int *)(param_1 + 0x7ff8) == piVar5[7]) &&
         (*(short *)(param_2 + 2) == *(short *)((int)piVar5 + 0x4e))) &&
        (*(short *)(param_2 + 4) == (short)piVar5[0x14])) &&
       ((*(short *)(param_2 + 6) == *(short *)((int)piVar5 + 0x52) &&
        (*(short *)((int)piVar5 + 6) == *(short *)(param_1 + 0x7fe2))))) &&
      (((short)piVar5[2] == *(short *)(param_1 + 0x7fe4) &&
       ((piVar5[5] == *(int *)(param_1 + 0x7ff0) &&
        ((short)piVar5[4] == *(short *)(param_1 + 0x7fec))))))) &&
     (piVar5[6] == *(int *)(param_1 + 0x7ff4))) goto code_r0x0001b124;
  goto LAB_0001b198;
code_r0x0001b124:
  iVar3 = FUN_00031c48(piVar5 + 1,*(int *)(param_1 + 0x8000) + 4,0x30fdf);
  if ((iVar3 != 0) &&
     (iVar3 = FUN_00030fde(piVar5[8],*(undefined4 *)(param_1 + 0x7ffc)), iVar3 != 0)) {
    if (DAT_0007ad18 != 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x391c);
      cVar1 = *(char *)(param_2 + 1);
      cVar2 = *(char *)((int)piVar5 + 0x4d);
      uVar4 = FUN_00034170(piVar5 + 1,piVar5[9] + 4,param_1 + 0x2f);
      FUN_0003cd9c(2,"ClearIdenticalProxyRecords: Removing %3d H-MAC %.6a I-MAC %.6a %d %d %s",uVar7
                   ,(int)piVar5 + 0x4e,piVar5 + 0x15,(int)cVar2,(int)cVar1,uVar4);
    }
    FUN_0001af44(param_1,piVar5);
  }
  if ((int *)*piVar6 == piVar5) {
LAB_0001b198:
    *piVar6 = *piVar5;
  }
  goto LAB_0001b0b4;
}

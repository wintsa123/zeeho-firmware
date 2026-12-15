// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00158798、SameDomainName、SameDomainLabel，操作全局量 LAB_001599cc、LAB_00159962，根据条件分支处理，包含循环遍历。
// 名称：FUN_001598f4
// 地址：0x1598f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001598f4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  int iVar4;

  if (param_2 != 0) {
    iVar4 = param_4;
    do {
      iVar1 = *(int *)(param_2 + 0x2c);
      if (((((iVar1 != 0) && ((*(byte *)(iVar1 + 4) & 0x3c) != 0)) &&
           ((*(int *)(iVar1 + 0x2c) == 0 || ((*(byte *)(*(int *)(iVar1 + 0x2c) + 4) & 0x3c) != 0))))
          && ((*(int *)(iVar1 + 0x30) == 0 || ((*(byte *)(*(int *)(iVar1 + 0x30) + 4) & 0x3c) != 0))
             )) && (((*(int *)(iVar1 + 0x34) == 0 ||
                     ((*(byte *)(*(int *)(iVar1 + 0x34) + 4) & 0x3c) != 0)) &&
                    (*(int *)(iVar1 + 0x1c) == param_4 || *(int *)(iVar1 + 0x1c) == 0)))) {
        FUN_00158798(param_3,iVar1,param_2,0,iVar4);
      }
      iVar1 = *(int *)(param_2 + 0x30);
      if (((((iVar1 == 0) || ((*(byte *)(iVar1 + 4) & 0x3c) == 0)) ||
           ((*(int *)(iVar1 + 0x2c) != 0 && ((*(byte *)(*(int *)(iVar1 + 0x2c) + 4) & 0x3c) == 0))))
          || (((*(int *)(iVar1 + 0x30) != 0 && ((*(byte *)(*(int *)(iVar1 + 0x30) + 4) & 0x3c) == 0)
               ) || ((*(int *)(iVar1 + 0x34) != 0 &&
                     ((*(byte *)(*(int *)(iVar1 + 0x34) + 4) & 0x3c) == 0)))))) ||
         (*(int *)(iVar1 + 0x1c) != param_4 && *(int *)(iVar1 + 0x1c) != 0)) {
        sVar2 = *(short *)(param_2 + 6);
        if (sVar2 == 0x21) goto LAB_001599cc;
LAB_00159962:
        if (sVar2 == 0x1c || sVar2 == 1) {
          for (piVar3 = *(int **)(param_1 + 0x1fc0); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3)
          {
            if ((((((*(short *)((int)piVar3 + 6) == 0x1c || *(short *)((int)piVar3 + 6) == 1) &&
                   ((*(byte *)(piVar3 + 1) & 0x3c) != 0)) &&
                  ((piVar3[0xb] == 0 || ((*(byte *)(piVar3[0xb] + 4) & 0x3c) != 0)))) &&
                 ((piVar3[0xc] == 0 || ((*(byte *)(piVar3[0xc] + 4) & 0x3c) != 0)))) &&
                ((piVar3[0xd] == 0 || ((*(byte *)(piVar3[0xd] + 4) & 0x3c) != 0)))) &&
               (((piVar3[7] == param_4 || piVar3[7] == 0 && (*(int *)(param_2 + 0x14) == piVar3[5]))
                && (iVar1 = SameDomainName(*(undefined4 *)(param_2 + 0x20),piVar3[8]), iVar1 != 0)))
               ) {
              FUN_00158798(param_3,piVar3,param_2);
            }
          }
        }
        else if (((((sVar2 == 0xc) && ((*(byte *)(param_1 + 0x1c58) & 0x3c) != 0)) &&
                  ((*(int *)(param_1 + 0x1c80) == 0 ||
                   ((*(byte *)(*(int *)(param_1 + 0x1c80) + 4) & 0x3c) != 0)))) &&
                 (((*(int *)(param_1 + 0x1c84) == 0 ||
                   ((*(byte *)(*(int *)(param_1 + 0x1c84) + 4) & 0x3c) != 0)) &&
                  ((*(int *)(param_1 + 0x1c88) == 0 ||
                   ((*(byte *)(*(int *)(param_1 + 0x1c88) + 4) & 0x3c) != 0)))))) &&
                ((*(int *)(param_1 + 0x1c70) == param_4 || *(int *)(param_1 + 0x1c70) == 0 &&
                 (iVar1 = SameDomainLabel(*(int *)(param_2 + 0x24) + 4,
                                          *(undefined4 *)(param_1 + 0x1c74)), iVar1 != 0)))) {
          FUN_00158798(param_3,param_1 + 0x1c54,param_2);
        }
      }
      else {
        FUN_00158798(param_3,iVar1,param_2,0,iVar4);
        sVar2 = *(short *)(param_2 + 6);
        if (sVar2 != 0x21) goto LAB_00159962;
LAB_001599cc:
        for (piVar3 = *(int **)(param_1 + 0x1fc0); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if ((((*(short *)((int)piVar3 + 6) == 0x1c || *(short *)((int)piVar3 + 6) == 1) &&
               ((*(byte *)(piVar3 + 1) & 0x3c) != 0)) &&
              ((piVar3[0xb] == 0 || ((*(byte *)(piVar3[0xb] + 4) & 0x3c) != 0)))) &&
             (((piVar3[0xc] == 0 || ((*(byte *)(piVar3[0xc] + 4) & 0x3c) != 0)) &&
              (((piVar3[0xd] == 0 || ((*(byte *)(piVar3[0xd] + 4) & 0x3c) != 0)) &&
               (((piVar3[7] == param_4 || piVar3[7] == 0 && (*(int *)(param_2 + 0x18) == piVar3[5]))
                && (iVar1 = SameDomainName(*(int *)(param_2 + 0x24) + 10,piVar3[8]), iVar1 != 0)))))
              ))) {
            FUN_00158798(param_3,piVar3,param_2);
          }
        }
      }
      param_2 = *(int *)(param_2 + 0xa8);
    } while (param_2 != 0);
  }
  return;
}

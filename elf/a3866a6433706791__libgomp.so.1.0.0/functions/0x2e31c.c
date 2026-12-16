// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002e38c、LAB_0002e350，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e31c
// 地址：0x2e31c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002e31c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  piVar3 = (int *)*param_1;
  iVar5 = *param_2;
  iVar1 = *piVar3;
joined_r0x0002e326:
  piVar4 = piVar3;
  if (iVar1 == iVar5) {
    return;
  }
  do {
    piVar2 = (int *)piVar4[4];
    if (iVar5 < iVar1) {
      iVar1 = -1;
      piVar2 = (int *)piVar4[3];
    }
    else {
      iVar1 = 1;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (*piVar2 == iVar5) {
LAB_0002e38c:
      if (iVar1 == -1) {
        iVar1 = piVar2[4];
        piVar2[4] = (int)piVar4;
        piVar4[3] = iVar1;
      }
      else {
        iVar1 = piVar2[3];
        piVar2[3] = (int)piVar4;
        piVar4[4] = iVar1;
      }
      *param_1 = piVar2;
      return;
    }
    if (*piVar2 < iVar5) {
      piVar3 = (int *)piVar2[4];
      if (piVar3 == (int *)0x0) goto LAB_0002e38c;
      if (iVar1 == 1) {
        iVar1 = piVar3[3];
        piVar3[3] = (int)piVar2;
        piVar2[4] = iVar1;
        goto LAB_0002e350;
      }
      if (-1 < iVar1) goto LAB_0002e3bc;
      iVar1 = piVar3[3];
      piVar3[3] = (int)piVar2;
      piVar2[4] = iVar1;
LAB_0002e376:
      piVar4[3] = (int)piVar3;
      iVar1 = piVar3[4];
      piVar3[4] = (int)piVar4;
      piVar4[3] = iVar1;
      *param_1 = piVar3;
    }
    else {
      piVar3 = (int *)piVar2[3];
      if (piVar3 == (int *)0x0) goto LAB_0002e38c;
      if (iVar1 == -1) {
        iVar1 = piVar3[4];
        piVar3[4] = (int)piVar2;
        piVar2[3] = iVar1;
        goto LAB_0002e376;
      }
      if (0 < iVar1) break;
LAB_0002e3bc:
      piVar3 = (int *)*param_1;
    }
    iVar1 = *piVar3;
    piVar4 = piVar3;
    if (iVar1 == iVar5) {
      return;
    }
  } while( true );
  iVar1 = piVar3[4];
  piVar3[4] = (int)piVar2;
  piVar2[3] = iVar1;
LAB_0002e350:
  piVar4[4] = (int)piVar3;
  iVar1 = piVar3[3];
  piVar3[3] = (int)piVar4;
  piVar4[4] = iVar1;
  *param_1 = piVar3;
  iVar1 = *piVar3;
  goto joined_r0x0002e326;
}

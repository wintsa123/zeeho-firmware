// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e4a4、FUN_0002e4c0，操作全局量 DAT_000423bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f510
// 地址：0x1f510
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

char FUN_0001f510(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 local_24 [4];

  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) == 0) {
      iVar7 = *(int *)(param_2 + 0xc);
      iVar4 = param_1 + 0x38;
      if (iVar4 == iVar7) {
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x38);
        if ((iVar7 != iVar2) && (*(int *)(iVar2 + 0x34) == 2)) {
          piVar8 = *(int **)(param_1 + 0x3c);
          *piVar8 = iVar2;
          *(int **)(iVar2 + 4) = piVar8;
          uVar3 = *(undefined4 *)(iVar7 + 4);
          *(int *)(param_1 + 0x38) = iVar7;
          *(undefined4 *)(param_1 + 0x3c) = uVar3;
          **(int **)(iVar7 + 4) = iVar4;
          *(int *)(iVar7 + 4) = iVar4;
        }
      }
      if ((*(char *)(param_1 + 0x73) != '\0') && (iVar4 == *(int *)(param_2 + 0x10))) {
        iVar7 = *(int *)(param_1 + 0x3c);
        if ((iVar4 == iVar7) || ((*(int *)(iVar7 + 0x34) != 2 || (*(char *)(iVar7 + 0x3b) == '\0')))
           ) {
          iVar7 = 0;
        }
        *(int *)(param_2 + 0x10) = iVar7;
      }
    }
    else {
      local_24[0] = *(undefined4 *)(param_1 + 0x2c);
      iVar4 = FUN_0002e4a4(param_2 + 4,local_24);
      iVar7 = param_1 + 0x38;
      iVar2 = *(int *)(iVar4 + 4);
      if (iVar7 == iVar2) {
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x38);
        if ((iVar2 != iVar6) && (*(int *)(iVar6 + 0x34) == 2)) {
          piVar8 = *(int **)(param_1 + 0x3c);
          *piVar8 = iVar6;
          *(int **)(*(int *)(param_1 + 0x38) + 4) = piVar8;
          uVar3 = *(undefined4 *)(iVar2 + 4);
          *(int *)(param_1 + 0x38) = iVar2;
          *(undefined4 *)(param_1 + 0x3c) = uVar3;
          **(int **)(iVar2 + 4) = iVar7;
          *(int *)(iVar2 + 4) = iVar7;
        }
      }
      if ((*(char *)(param_1 + 0x73) != '\0') && (iVar7 == *(int *)(iVar4 + 8))) {
        iVar2 = *(int *)(param_1 + 0x3c);
        if ((iVar7 == iVar2) || ((*(int *)(iVar2 + 0x34) != 2 || (*(char *)(iVar2 + 0x3b) == '\0')))
           ) {
          iVar2 = 0;
        }
        *(int *)(iVar4 + 8) = iVar2;
      }
    }
  }
  piVar8 = *(int **)(param_1 + 0x14);
  if (piVar8 != (int *)0x0) {
    if (piVar8[1] == 0) {
      iVar7 = piVar8[3];
      iVar4 = param_1 + 0x40;
      if (iVar4 == iVar7) {
        piVar8[3] = *(int *)(param_1 + 0x40);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x40);
        if ((iVar7 != iVar2) && (*(int *)(iVar2 + 0x2c) == 2)) {
          piVar5 = *(int **)(param_1 + 0x44);
          *piVar5 = iVar2;
          *(int **)(iVar2 + 4) = piVar5;
          uVar3 = *(undefined4 *)(iVar7 + 4);
          *(int *)(param_1 + 0x40) = iVar7;
          *(undefined4 *)(param_1 + 0x44) = uVar3;
          **(int **)(iVar7 + 4) = iVar4;
          *(int *)(iVar7 + 4) = iVar4;
        }
      }
      if ((*(char *)(param_1 + 0x73) != '\0') && (iVar4 == piVar8[4])) {
        iVar7 = *(int *)(param_1 + 0x44);
        if ((iVar4 == iVar7) || ((*(int *)(iVar7 + 0x2c) != 2 || (*(char *)(iVar7 + 0x33) == '\0')))
           ) {
          iVar7 = 0;
        }
        piVar8[4] = iVar7;
      }
    }
    else {
      local_24[0] = *(undefined4 *)(param_1 + 0x2c);
      iVar4 = FUN_0002e4a4(piVar8 + 1,local_24);
      iVar7 = param_1 + 0x40;
      iVar2 = *(int *)(iVar4 + 4);
      if (iVar7 == iVar2) {
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0x40);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x40);
        if ((iVar2 != iVar6) && (*(int *)(iVar6 + 0x2c) == 2)) {
          piVar5 = *(int **)(param_1 + 0x44);
          *piVar5 = iVar6;
          *(int **)(*(int *)(param_1 + 0x40) + 4) = piVar5;
          uVar3 = *(undefined4 *)(iVar2 + 4);
          *(int *)(param_1 + 0x40) = iVar2;
          *(undefined4 *)(param_1 + 0x44) = uVar3;
          **(int **)(iVar2 + 4) = iVar7;
          *(int *)(iVar2 + 4) = iVar7;
        }
      }
      if ((*(char *)(param_1 + 0x73) != '\0') && (iVar7 == *(int *)(iVar4 + 8))) {
        iVar2 = *(int *)(param_1 + 0x44);
        if ((iVar7 == iVar2) || ((*(int *)(iVar2 + 0x2c) != 2 || (*(char *)(iVar2 + 0x33) == '\0')))
           ) {
          iVar2 = 0;
        }
        *(int *)(iVar4 + 8) = iVar2;
      }
    }
  }
  if (*(int *)(param_3 + 0x504) == 0) {
    iVar7 = *(int *)(param_3 + 0x50c);
    piVar5 = *(int **)(param_1 + 0x34);
    iVar4 = *(int *)(param_1 + 0x30);
    *piVar5 = iVar4;
    *(int **)(iVar4 + 4) = piVar5;
    if (param_1 + 0x30 == iVar7) {
      if (param_1 + 0x30 == iVar4) {
        iVar4 = 0;
      }
      *(int *)(param_3 + 0x50c) = iVar4;
    }
  }
  else {
    FUN_0002e4c0(0,param_3 + 0x504,param_1 + 0x30);
  }
  iVar4 = *(int *)(param_3 + 0x518);
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar4 = iVar4 + -1;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 3;
  *(int *)(param_3 + 0x518) = iVar4;
  if (iVar4 == 0) {
    *(uint *)(param_3 + 0x84) = *(uint *)(param_3 + 0x84) & 0xfffffffe;
  }
  cVar1 = DAT_000423bc;
  if (DAT_000423bc != '\0') {
    if (*(char *)(param_1 + 0x72) == '\0') {
      if ((((-1 < *(int *)(param_3 + 0x84) << 0x1d) && (cVar1 = '\0', piVar8 != (int *)0x0)) &&
          (cVar1 = *(char *)((int)piVar8 + 0x19), cVar1 == '\0')) &&
         ((*(char *)((int)piVar8 + 0x1a) != '\0' && (*piVar8 != 0)))) {
        cVar1 = *(char *)(*piVar8 + 0x19);
      }
    }
    else {
      cVar1 = '\0';
    }
  }
  return cVar1;
}

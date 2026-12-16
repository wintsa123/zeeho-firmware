// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020150、FUN_0004c6a0、FUN_000207bc、FUN_00024944、FUN_0002e528，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004dadc
// 地址：0x4dadc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004dadc(int param_1,char *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;

  while ((param_2 != (char *)0x0 && (*(int *)(param_2 + 4) << 0x13 < 0))) {
    if (*(int *)(param_2 + 4) << 0xd < 0) {
      param_2 = (char *)**(undefined4 **)(*(int *)(param_2 + 0x14) + 4);
    }
    else {
      param_2 = *(char **)(param_2 + 0xc);
    }
  }
  if (((*(char *)(param_1 + 0x17) == '\0') || (*param_2 == -99)) ||
     (iVar4 = FUN_00020150(param_2,2,0,*param_2,param_4), iVar4 == 0)) {
    if (*(char *)(param_1 + 0x13) == '\0') {
      iVar4 = *(int *)(param_1 + 0x2c) + 1;
      *(int *)(param_1 + 0x2c) = iVar4;
    }
    else {
      bVar2 = *(char *)(param_1 + 0x13) - 1;
      *(byte *)(param_1 + 0x13) = bVar2;
      iVar4 = *(int *)(param_1 + (bVar2 + 0x58) * 4);
    }
    iVar1 = FUN_0004c6a0(param_1,param_2,iVar4);
    if (iVar1 == iVar4) {
      *param_3 = iVar4;
      iVar1 = iVar4;
    }
    else {
      if (iVar4 != 0) {
        FUN_000207bc(param_1,iVar4);
      }
      *param_3 = 0;
    }
  }
  else {
    piVar3 = *(int **)(param_1 + 0x50);
    *param_3 = 0;
    if (piVar3 != (int *)0x0) {
      iVar4 = *piVar3;
      piVar3 = (int *)piVar3[1];
      if (0 < iVar4) {
        do {
          if ((((int)((uint)*(byte *)((int)piVar3 + 0xd) << 0x1d) < 0) && (*piVar3 != 0)) &&
             (iVar1 = FUN_00024944(*piVar3,param_2,0xffffffff), iVar1 == 0)) {
            return piVar3[4];
          }
          iVar4 = iVar4 + -1;
          piVar3 = piVar3 + 5;
        } while (iVar4 != 0);
      }
    }
    iVar1 = *(int *)(param_1 + 0x2c) + 1;
    *(int *)(param_1 + 0x2c) = iVar1;
    FUN_0002e528(param_1,param_2,iVar1);
  }
  return iVar1;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002eb14、FUN_0002e7a8、FUN_00033d6c、FUN_000347b4，操作全局量 LAB_00034cc2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00034c10
// 地址：0x34c10
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_00034c10(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;

  if (param_3 == 0) {
    uVar8 = 0x1b;
    uVar7 = 0x1a;
    uVar6 = 0x19;
  }
  else {
    uVar8 = 0x1e;
    uVar7 = 0x1d;
    uVar6 = 0x1c;
  }
  cVar2 = **(char **)(param_1 + 0xc);
  uVar10 = FUN_0002eb14(*(char **)(param_1 + 0xc));
  piVar5 = param_2;
  do {
    iVar3 = (int)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0) {
      if (cVar2 == 'F') {
        uVar4 = (param_3 ^ 1) & 1;
      }
      else {
        uVar4 = 0;
      }
      if ((uVar4 == 0) || (piVar5 == param_2)) {
        return piVar5;
      }
      do {
        param_2 = (int *)*param_2;
        iVar3 = *param_2;
        if (iVar3 == 0x1a) {
          *param_2 = 0x1d;
        }
        else if (iVar3 == 0x1b) {
          *param_2 = 0x1e;
        }
        else if (iVar3 == 0x19) {
          *param_2 = 0x1c;
        }
        param_2 = param_2 + 2;
      } while (piVar5 != param_2);
      return piVar5;
    }
    *(int *)(param_1 + 0xc) = iVar3 + 1;
    if (cVar2 == 'r') {
      iVar3 = 0;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
      uVar9 = uVar6;
LAB_00034cc2:
      iVar3 = FUN_0002e7a8(param_1,uVar9,0,iVar3,param_4);
      *piVar5 = iVar3;
    }
    else {
      if (cVar2 == 'V') {
        iVar3 = 0;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
        uVar9 = uVar7;
        goto LAB_00034cc2;
      }
      if (cVar2 == 'K') {
        iVar3 = 0;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 6;
        uVar9 = uVar8;
        goto LAB_00034cc2;
      }
      if (*(char *)(iVar3 + 1) == '\0') {
        return (int *)0x0;
      }
      *(int *)(param_1 + 0xc) = iVar3 + 2;
      bVar1 = *(byte *)(iVar3 + 1);
      if (bVar1 == 0x78) {
        iVar3 = 0;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0x11;
        uVar9 = 0x4d;
        goto LAB_00034cc2;
      }
      if ((bVar1 & 0xdf) != 0x4f) {
        if (bVar1 != 0x77) {
          return (int *)0x0;
        }
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 6;
        iVar3 = FUN_00033d6c(param_1);
        if (iVar3 == 0) {
          return (int *)0x0;
        }
        if (**(char **)(param_1 + 0xc) != 'E') {
          return (int *)0x0;
        }
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar9 = 0x50;
        goto LAB_00034cc2;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
      if (bVar1 != 0x4f) {
        iVar3 = 0;
        uVar9 = 0x4f;
        goto LAB_00034cc2;
      }
      uVar9 = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = 1;
      iVar3 = FUN_000347b4(param_1);
      *(undefined4 *)(param_1 + 0x30) = uVar9;
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      if (**(char **)(param_1 + 0xc) != 'E') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      iVar3 = FUN_0002e7a8(param_1,0x4f,0,iVar3,param_4);
      *piVar5 = iVar3;
    }
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    piVar5 = (int *)(iVar3 + 8);
    cVar2 = **(char **)(param_1 + 0xc);
    uVar10 = FUN_0002eb14(*(char **)(param_1 + 0xc));
  } while( true );
}

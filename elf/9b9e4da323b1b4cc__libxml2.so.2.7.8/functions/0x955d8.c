// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092240、xmlStrdup、FUN_00093a7c、FUN_000939f0，使用字符串 "pushing error "，并访问全局量 LAB_00095648，根据条件分支处理。
// 名称：FUN_000955d8
// 地址：0x955d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000955d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_1 == 0) {
    return;
  }
  if ((int)(*(uint *)(param_1 + 0x1c) << 0x1c) < 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x1c) & 3) == 1) {
    if (*(int *)(param_1 + 0x38) == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 8;
      iVar2 = (*xmlMalloc)(0xc0);
      *(int *)(param_1 + 0x38) = iVar2;
      if (iVar2 == 0) goto LAB_00095648;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 <= *(int *)(param_1 + 0x30)) {
      *(int *)(param_1 + 0x34) = iVar2 * 2;
      iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x38),iVar2 * 0x30);
      *(int *)(param_1 + 0x38) = iVar2;
      if (iVar2 == 0) {
LAB_00095648:
        FUN_00092240(param_1,"pushing error\n");
        return;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x30) * 0x18 + iVar2 + -0x18;
    }
    piVar3 = *(int **)(param_1 + 0x2c);
    if ((((piVar3 != (int *)0x0) && (*(int **)(param_1 + 0x3c) != (int *)0x0)) &&
        (piVar3[2] == **(int **)(param_1 + 0x3c))) && (param_2 == *piVar3)) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x30) * 0x18;
    iVar4 = *(int *)(param_1 + 0x38) + iVar2;
    *(int *)(*(int *)(param_1 + 0x38) + iVar2) = param_2;
    if (param_5 == 0) {
      *(undefined4 *)(iVar4 + 0x10) = param_3;
      *(undefined4 *)(iVar4 + 0x14) = param_4;
      *(undefined4 *)(iVar4 + 4) = 0;
    }
    else {
      uVar1 = xmlStrdup(param_3);
      *(undefined4 *)(iVar4 + 0x10) = uVar1;
      uVar1 = xmlStrdup(param_4);
      *(undefined4 *)(iVar4 + 4) = 1;
      *(undefined4 *)(iVar4 + 0x14) = uVar1;
    }
    puVar5 = *(undefined4 **)(param_1 + 0x3c);
    if (puVar5 == (undefined4 *)0x0) {
      *(undefined4 *)(iVar4 + 8) = 0;
      uVar1 = 0;
    }
    else {
      uVar1 = puVar5[1];
      *(undefined4 *)(iVar4 + 8) = *puVar5;
    }
    *(undefined4 *)(iVar4 + 0xc) = uVar1;
    *(int *)(param_1 + 0x2c) = iVar4;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    return;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00093a7c();
  }
  piVar3 = *(int **)(param_1 + 0x3c);
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    iVar4 = piVar3[1];
    if ((iVar2 != 0) || (iVar4 != 0)) goto LAB_00095616;
  }
  iVar2 = *(int *)(param_1 + 0x68);
  iVar4 = 0;
LAB_00095616:
  if (-1 < *(int *)(param_1 + 0x1c) << 0x1c) {
    FUN_000939f0(param_1,param_2,iVar2,iVar4,param_3,param_4);
  }
  return;
}

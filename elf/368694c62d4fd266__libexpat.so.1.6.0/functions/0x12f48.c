// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012f48
// 地址：0x12f48
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f48(int *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  size_t __n;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int unaff_r6;

  piVar7 = (int *)param_1[1];
  pvVar3 = (void *)param_1[4];
  if (piVar7 == (int *)0x0) {
    __n = param_1[2] - (int)pvVar3;
  }
  else {
    if (pvVar3 == (void *)0x0) {
      iVar9 = *piVar7;
      iVar1 = piVar7[1];
      *param_1 = (int)piVar7;
      param_1[1] = iVar9;
      piVar2 = piVar7 + 2;
      *piVar7 = 0;
      param_1[4] = (int)piVar2;
      param_1[2] = iVar1 + (int)piVar2;
      param_1[3] = (int)piVar2;
      return 1;
    }
    __n = param_1[2] - (int)pvVar3;
    if ((int)__n < piVar7[1]) {
      iVar1 = *piVar7;
      *piVar7 = *param_1;
      *param_1 = (int)piVar7;
      param_1[1] = iVar1;
      memcpy(piVar7 + 2,pvVar3,__n);
      iVar4 = param_1[4];
      iVar9 = *param_1 + 8;
      iVar1 = *(int *)(*param_1 + 4);
      param_1[4] = iVar9;
      param_1[2] = iVar1 + iVar9;
      param_1[3] = iVar9 + (param_1[3] - iVar4);
      return 1;
    }
  }
  iVar1 = *param_1;
  if ((iVar1 == 0) || (pvVar3 != (void *)(iVar1 + 8))) {
    if ((int)__n < 0x400) {
      unaff_r6 = 0x400;
      iVar1 = 0x408;
    }
    else {
      unaff_r5 = __n * 2;
      iVar1 = unaff_r5 + 8;
    }
    if (0x3ff < (int)__n) {
      unaff_r6 = unaff_r5;
    }
    piVar7 = (int *)(**(code **)param_1[5])(iVar1);
    if (piVar7 != (int *)0x0) {
      pvVar5 = (void *)param_1[3];
      pvVar3 = (void *)param_1[4];
      iVar1 = *param_1;
      piVar7[1] = unaff_r6;
      *piVar7 = iVar1;
      piVar2 = piVar7 + 2;
      *param_1 = (int)piVar7;
      if (pvVar5 != pvVar3) {
        piVar2 = memcpy(piVar2,pvVar3,(int)pvVar5 - (int)pvVar3);
        pvVar5 = (void *)param_1[3];
        pvVar3 = (void *)param_1[4];
      }
      param_1[2] = unaff_r6 + (int)piVar2;
      param_1[3] = ((int)pvVar5 - (int)pvVar3) + (int)piVar2;
      param_1[4] = (int)piVar2;
      return 1;
    }
  }
  else {
    iVar9 = __n * 2;
    iVar1 = (**(code **)(param_1[5] + 4))(iVar1,iVar9 + 8);
    if (iVar1 != 0) {
      iVar8 = param_1[3];
      iVar4 = iVar1 + 8;
      iVar6 = param_1[4];
      *param_1 = iVar1;
      *(int *)(iVar1 + 4) = iVar9;
      param_1[2] = iVar9 + iVar4;
      param_1[3] = (iVar8 - iVar6) + iVar4;
      param_1[4] = iVar4;
      return 1;
    }
  }
  return 0;
}

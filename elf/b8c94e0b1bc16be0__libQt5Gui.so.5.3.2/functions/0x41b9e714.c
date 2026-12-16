// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41ba0484、FUN_41ba00c0、FUN_41ba0112、FUN_41ba04a2、FUN_41ba006c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9e714
// 地址：0x41b9e714
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9e714(int *param_1,int *param_2)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;

  if (*param_1 == 1) {
    piVar9 = param_1 + 2;
  }
  else {
    piVar9 = (int *)FUN_41ba0484(param_1 + 1);
  }
  iVar1 = FUN_41ba00c0(param_1,piVar9,param_2);
  iVar3 = *param_1;
  if (iVar1 == 0) {
    if (iVar3 < 2) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar9 + 4;
    }
    iVar1 = FUN_41ba0112(param_1,piVar9,param_2,piVar4,0);
    if (iVar1 == 0) {
      FUN_41ba04a2(param_1);
      *param_1 = *param_1 + 1;
      FUN_41ba006c(param_1,param_2);
      FUN_41ba0454(param_1 + 1);
      iVar1 = *param_2;
      iVar3 = param_2[1];
      iVar7 = param_2[2];
      iVar5 = param_2[3];
      puVar8 = (uint *)param_1[1];
      uVar2 = puVar8[1];
      if ((1 < *puVar8) || ((int)(puVar8[2] & 0x7fffffff) <= (int)uVar2)) {
        FUN_41ba02d8(param_1 + 1,uVar2,uVar2 + 1,8);
      }
      iVar6 = param_1[1];
      piVar9 = (int *)(*(int *)(iVar6 + 0xc) + iVar6);
      memmove(piVar9 + 4,piVar9,*(int *)(iVar6 + 4) << 4);
      *piVar9 = iVar1;
      piVar9[1] = iVar3;
      piVar9[2] = iVar7;
      piVar9[3] = iVar5;
      *(int *)(param_1[1] + 4) = *(int *)(param_1[1] + 4) + 1;
    }
  }
  else if (1 < iVar3) {
    if (iVar3 == 2) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar9 + 8;
    }
    iVar1 = FUN_41ba0112(param_1,piVar9 + 4,piVar9,piVar4,0);
    if (iVar1 != 0) {
      *param_1 = *param_1 + -1;
      __dest = (void *)FUN_41ba0484(param_1 + 1);
      memmove(__dest,(void *)(param_1[1] + *(int *)(param_1[1] + 0xc) + 0x10),*param_1 << 4);
    }
  }
  iVar1 = param_2[2];
  iVar3 = param_2[3];
  iVar7 = *param_2;
  if (param_2[1] < param_1[3]) {
    param_1[3] = param_2[1];
  }
  else {
    param_1[3] = param_1[3];
  }
  if (iVar7 < param_1[2]) {
    param_1[2] = iVar7;
  }
  else {
    param_1[2] = param_1[2];
  }
  if (param_1[4] < iVar1) {
    param_1[4] = iVar1;
  }
  else {
    param_1[4] = param_1[4];
  }
  if (param_1[5] < iVar3) {
    param_1[5] = iVar3;
  }
  else {
    param_1[5] = param_1[5];
  }
  return;
}

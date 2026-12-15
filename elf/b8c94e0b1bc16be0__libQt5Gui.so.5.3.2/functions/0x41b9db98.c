// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41ba04ce、FUN_41ba04a2、FUN_41ba0484、FUN_41ba0094、FUN_41ba00ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9db98
// 地址：0x41b9db98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9db98(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__src;
  void *__dest;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;

  if (*param_2 == 1) {
    FUN_41ba04ce(param_1,param_2 + 2);
    return;
  }
  piVar7 = param_1 + 1;
  FUN_41ba04a2();
  iVar1 = FUN_41ba0484(piVar7);
  __src = (void *)(param_2[1] + *(int *)(param_2[1] + 0xc));
  iVar3 = *param_2;
  pvVar6 = (void *)((int)__src + 0x10);
  __dest = (void *)(iVar1 + *param_1 * 0x10);
  pvVar5 = (void *)((int)__dest + -0x10);
  if (*param_1 < 2) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)__dest + -0x20;
  }
  iVar2 = FUN_41ba0094(param_1,pvVar5,__src);
  if (iVar2 == 0) {
    iVar1 = FUN_41ba00ec(param_1,pvVar5,__src,iVar1,pvVar6);
    if (iVar1 != 0) {
      iVar3 = iVar3 + -1;
      __src = pvVar6;
    }
  }
  else {
    iVar2 = iVar3 + -1;
    if (iVar2 < 2) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)__src + 0x20;
    }
    iVar1 = FUN_41ba00ec(param_1,pvVar5,pvVar6,iVar1,iVar4);
    if (iVar1 != 0) {
      pvVar6 = (void *)((int)__src + 0x20);
      iVar2 = iVar3 + -2;
    }
    __src = pvVar6;
    iVar3 = iVar2;
    if (1 < *param_1) {
      if (*param_1 == 2) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)__dest + -0x30;
      }
      if (iVar2 < 1) {
        pvVar6 = (void *)0x0;
      }
      iVar1 = FUN_41ba00ec(param_1,(int)__dest + -0x20,pvVar5,iVar1,pvVar6);
      if (iVar1 != 0) {
        *param_1 = *param_1 + -1;
        __dest = pvVar5;
      }
    }
  }
  if (0 < iVar3) {
    iVar1 = iVar3 + *param_1;
    if (*(int *)(param_1[1] + 4) < iVar1) {
      FUN_41ba03f8(piVar7,iVar1);
      iVar2 = FUN_41ba0484(piVar7);
      __dest = (void *)(iVar2 + *param_1 * 0x10);
    }
    memcpy(__dest,__src,iVar3 << 4);
    *param_1 = iVar1;
  }
  if (param_1[10] < param_2[10]) {
    param_1[10] = param_2[10];
    iVar3 = param_2[7];
    iVar1 = param_2[8];
    iVar2 = param_2[9];
    param_1[6] = param_2[6];
    param_1[7] = iVar3;
    param_1[8] = iVar1;
    param_1[9] = iVar2;
  }
  iVar3 = param_2[4];
  iVar1 = param_2[5];
  iVar2 = param_2[2];
  if (param_2[3] < param_1[3]) {
    param_1[3] = param_2[3];
  }
  else {
    param_1[3] = param_1[3];
  }
  if (iVar2 < param_1[2]) {
    param_1[2] = iVar2;
  }
  else {
    param_1[2] = param_1[2];
  }
  if (param_1[4] < iVar3) {
    param_1[4] = iVar3;
  }
  else {
    param_1[4] = param_1[4];
  }
  if (param_1[5] < iVar1) {
    param_1[5] = iVar1;
  }
  else {
    param_1[5] = param_1[5];
  }
  return;
}

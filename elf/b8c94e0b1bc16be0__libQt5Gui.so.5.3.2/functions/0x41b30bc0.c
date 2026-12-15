// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 qAllocMore、realloc、FUN_41b30ac4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b30bc0
// 地址：0x41b30bc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b30bc0(int *param_1,uint param_2,int param_3)

{
  size_t __size;
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  iVar7 = *(int *)(*param_1 + 8);
  if (iVar7 == *(int *)(*param_1 + 0x10)) {
    __size = qAllocMore(iVar7 * 0x3c + 0x3c,0);
    pvVar1 = realloc((void *)*param_1,__size);
    *param_1 = (int)pvVar1;
    *(uint *)((int)pvVar1 + 0x10) = __size / 0x3c;
    *(undefined4 *)((int)pvVar1 + iVar7 * 0x3c + 8) = 0;
  }
  piVar5 = (int *)*param_1;
  uVar3 = piVar5[iVar7 * 0xf + 2];
  if (uVar3 == 0) {
    uVar3 = iVar7 + 1;
    if (uVar3 < (uint)piVar5[4]) {
      piVar5[iVar7 * 0xf + 0x11] = 0;
    }
  }
  bVar8 = false;
  piVar5[2] = uVar3;
  piVar5[3] = piVar5[3] + 1;
  piVar5[iVar7 * 0xf + 1] = 0;
  piVar5[iVar7 * 0xf + 2] = 0;
  piVar5[iVar7 * 0xf + 7] = param_3;
  piVar5[iVar7 * 0xf + 8] = 1;
  piVar5[iVar7 * 0xf + 9] = 1;
  piVar5[iVar7 * 0xf + 4] = 0;
  piVar5[iVar7 * 0xf + 5] = 0;
  piVar5[iVar7 * 0xf + 6] = 0;
  iVar2 = 0;
  iVar6 = *piVar5;
  while (iVar6 != 0) {
    iVar4 = piVar5[iVar6 * 0xf + 1];
    bVar8 = (uint)piVar5[iVar6 * 0xf + 4] < param_2;
    if (bVar8) {
      iVar4 = piVar5[iVar6 * 0xf + 2];
      param_2 = param_2 - (piVar5[iVar6 * 0xf + 4] + piVar5[iVar6 * 0xf + 7]);
    }
    iVar2 = iVar6;
    iVar6 = iVar4;
  }
  piVar5[iVar7 * 0xf] = iVar2;
  if (iVar2 == 0) {
    *piVar5 = iVar7;
  }
  else {
    if (bVar8) {
      piVar5[iVar2 * 0xf + 2] = iVar7;
    }
    else {
      piVar5[iVar2 * 0xf + 1] = iVar7;
      piVar5[iVar2 * 0xf + 4] = param_3;
      piVar5[iVar2 * 0xf + 5] = 1;
      piVar5[iVar2 * 0xf + 6] = 1;
    }
    while (iVar6 = piVar5[iVar2 * 0xf], iVar6 != 0) {
      if (piVar5[iVar6 * 0xf + 1] == iVar2) {
        piVar5[iVar6 * 0xf + 4] = piVar5[iVar6 * 0xf + 4] + param_3;
        piVar5[iVar6 * 0xf + 5] = piVar5[iVar6 * 0xf + 5] + 1;
        piVar5[iVar6 * 0xf + 6] = piVar5[iVar6 * 0xf + 6] + 1;
      }
      iVar2 = iVar6;
    }
  }
  FUN_41b30ac4(param_1,iVar7);
  return iVar7;
}

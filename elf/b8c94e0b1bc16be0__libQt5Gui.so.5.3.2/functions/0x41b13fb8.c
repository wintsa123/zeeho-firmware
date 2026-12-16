// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc，操作全局量 LAB_41b13fe8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b13fb8
// 地址：0x41b13fb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b13fb8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  uVar3 = (int)*(uint *)(param_1 + 4) >> 2;
  for (iVar5 = 0; iVar5 < (int)uVar3; iVar5 = iVar5 + 1) {
    iVar1 = *(int *)(param_1 + 8) + iVar5 * 8;
    if (*(ushort *)(iVar1 + 4) == param_2) {
      return iVar1;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  if (*(void **)(param_1 + 8) == (void *)0x0) {
    pvVar2 = malloc(8);
  }
  else {
    if (((uVar3 & 7) != 0) && ((*(uint *)(param_1 + 4) & 0xfffffffc) != 4)) goto LAB_41b13fe8;
    pvVar2 = realloc(*(void **)(param_1 + 8),(uVar3 + 8 & 0xfffffff8) << 3);
  }
  *(void **)(param_1 + 8) = pvVar2;
LAB_41b13fe8:
  iVar1 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 4) >> 2;
  iVar5 = iVar1 + iVar4 * 8;
  *(short *)(iVar5 + 4) = (short)param_2;
  *(undefined4 *)(iVar1 + iVar4 * 8) = 0;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 3 | (iVar4 + 1) * 4;
  return iVar5;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021094
// 地址：0x21094
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00021094(int param_1,int param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  void *__s;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar11;
  int *piVar10;
  size_t __n;
  undefined4 *puVar12;

  iVar9 = *(int *)(param_1 + 0x1c);
  __n = *(int *)(param_2 + 0x1c) * 0x10 - iVar9;
  iVar8 = *(int *)(param_2 + 0x1c) * 8;
  if ((0 < (int)__n) && (iVar4 = *(int *)(param_1 + 0xec), 0 < iVar4)) {
    piVar10 = param_3;
    do {
      piVar11 = piVar10 + 1;
      __s = (void *)(*piVar10 + iVar9);
      memset(__s,(uint)*(byte *)((int)__s + -1),__n);
      piVar10 = piVar11;
    } while (param_3 + iVar4 != piVar11);
  }
  if ((0 < *(int *)(param_2 + 0xc)) && (iVar8 != 0)) {
    puVar12 = (undefined4 *)(param_4 + -4);
    iVar9 = 0;
    do {
      puVar12 = puVar12 + 1;
      puVar5 = (undefined1 *)*puVar12;
      uVar3 = 1;
      puVar6 = puVar5;
      pbVar2 = (byte *)param_3[iVar9 * 2];
      pbVar1 = (byte *)param_3[iVar9 * 2 + 1];
      do {
        iVar4 = (uint)*pbVar2 + (uint)pbVar2[1] + (uint)*pbVar1 + (uint)pbVar1[1] + uVar3;
        uVar3 = uVar3 ^ 3;
        puVar7 = puVar6 + 1;
        *puVar6 = (char)(iVar4 >> 2);
        puVar6 = puVar7;
        pbVar2 = pbVar2 + 2;
        pbVar1 = pbVar1 + 2;
      } while (puVar7 != puVar5 + iVar8);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_2 + 0xc));
  }
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41af4e54、realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af61d0
// 地址：0x41af61d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41af61d0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  size_t __size;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__ptr;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;

  iVar9 = *(int *)(param_1 + 4);
  __ptr = *(void **)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = (iVar9 * 0x10 + 0x1f >> 5) * 4;
  pvVar7 = __ptr;
  pvVar8 = __ptr;
  for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
    for (iVar5 = 0; iVar5 < iVar9; iVar5 = iVar5 + 1) {
      uVar1 = FUN_41af4e54(*(undefined4 *)((int)pvVar8 + iVar5 * 4));
      *(undefined2 *)((int)pvVar7 + iVar5 * 2) = uVar1;
    }
    pvVar8 = (void *)((int)pvVar8 + iVar3);
    pvVar7 = (void *)((int)pvVar7 + iVar4);
  }
  __size = iVar4 * iVar2;
  *(undefined4 *)(param_1 + 0x20) = 7;
  *(int *)(param_1 + 0x24) = iVar4;
  *(undefined4 *)(param_1 + 0xc) = 0x10;
  *(size_t *)(param_1 + 0x10) = __size;
  pvVar7 = realloc(__ptr,__size);
  if (pvVar7 != (void *)0x0) {
    *(void **)(param_1 + 0x1c) = pvVar7;
  }
  return pvVar7 != (void *)0x0;
}

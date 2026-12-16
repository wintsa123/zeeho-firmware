// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f40、FUN_000252ba、FUN_00020fe8、free，操作全局量 LAB_000643b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00064378
// 地址：0x64378
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00064378(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  int *piVar2;
  int *__ptr;

  if (param_1 != 0) {
    piVar2 = (int *)(param_1 + 0x28);
    for (__ptr = (int *)*piVar2; __ptr != piVar2; __ptr = (int *)*__ptr) {
      if (*(ushort *)(__ptr + 2) == param_2) {
        FUN_00020f40(__ptr[3]);
        goto LAB_000643b8;
      }
    }
    __ptr = (int *)FUN_000252ba(0x10);
    if (__ptr != (int *)0x0) {
      iVar1 = *(int *)(param_1 + 0x28);
      *(short *)(__ptr + 2) = (short)param_2;
      *__ptr = iVar1;
      __ptr[1] = (int)piVar2;
      *(int **)(iVar1 + 4) = __ptr;
      *(int **)(param_1 + 0x28) = __ptr;
LAB_000643b8:
      *(undefined1 *)((int)__ptr + 10) = param_5;
      iVar1 = FUN_00020fe8(param_3,param_4);
      __ptr[3] = iVar1;
      if (iVar1 == 0) {
        iVar1 = *__ptr;
        piVar2 = (int *)__ptr[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        free(__ptr);
        return;
      }
    }
  }
  return;
}

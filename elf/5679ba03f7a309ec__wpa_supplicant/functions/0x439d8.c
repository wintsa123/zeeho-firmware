// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000439d8
// 地址：0x439d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000439d8(int param_1)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 != 0) {
    __ptr = *(int **)(param_1 + 0x3c4);
    piVar3 = (int *)**(int **)(param_1 + 0x3c4);
    while (__ptr != (int *)(param_1 + 0x3c4)) {
      iVar1 = *__ptr;
      piVar2 = (int *)__ptr[1];
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      free(__ptr);
      __ptr = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  return;
}

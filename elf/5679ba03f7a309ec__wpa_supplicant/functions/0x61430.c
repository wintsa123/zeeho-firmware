// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、realloc、FUN_000610fe、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00061430
// 地址：0x61430
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00061430(int param_1,int param_2)

{
  int *__ptr;
  void *pvVar1;
  uint uVar2;
  int iVar3;

  __ptr = (int *)FUN_000252ba(0x20);
  if (__ptr != (int *)0x0) {
    uVar2 = *(int *)(param_1 + 0x560) + 1;
    if ((uVar2 >> 0x1e == 0) &&
       (pvVar1 = realloc(*(void **)(param_1 + 0x55c),uVar2 * 4), pvVar1 != (void *)0x0)) {
      iVar3 = *(int *)(param_1 + 0x560);
      *(int *)(param_1 + 0x560) = iVar3 + 1;
      *(int **)((int)pvVar1 + iVar3 * 4) = __ptr;
      *(void **)(param_1 + 0x55c) = pvVar1;
      *__ptr = param_1;
      __ptr[1] = param_2;
      __ptr[4] = 1;
      __ptr[5] = 1;
      FUN_000610fe(__ptr);
      (**(code **)(__ptr[1] + 0x44))(*(undefined4 *)(__ptr[1] + 0x3c),1);
    }
    else {
      free(__ptr);
      __ptr = (int *)0x0;
    }
  }
  return __ptr;
}

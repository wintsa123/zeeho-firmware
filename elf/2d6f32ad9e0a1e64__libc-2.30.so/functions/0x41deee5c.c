// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：FUN_41deee5c
// 地址：0x41deee5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41deee5c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < *param_1) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      free(*(void **)(param_1[2] + iVar2 + 0x14));
      iVar1 = param_1[2] + iVar2;
      iVar2 = iVar2 + 0x18;
      free(*(void **)(iVar1 + 8));
    } while (iVar3 < *param_1);
  }
  free((void *)param_1[2]);
  return;
}

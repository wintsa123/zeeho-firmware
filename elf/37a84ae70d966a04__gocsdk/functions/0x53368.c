// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、memcpy、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053368
// 地址：0x53368
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00053368(int param_1,int param_2)

{
  size_t __n;
  int iVar1;
  int iVar2;
  int iVar3;

  memmove(*(void **)(param_1 + 0x1c),
          (void *)((int)*(void **)(param_1 + 0x1c) + *(int *)(param_1 + 4) * 4),
          (*(int *)(param_1 + 0xc) * (*(int *)(param_1 + 0x18) + -1) + *(int *)(param_1 + 0x10)) * 4
         );
  iVar2 = *(int *)(param_1 + 0x18);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0xc) * iVar3;
      __n = *(int *)(param_1 + 4) * 4;
      iVar1 = __n * iVar3;
      iVar3 = iVar3 + 1;
      memcpy((void *)(*(int *)(param_1 + 0x1c) + (iVar2 + *(int *)(param_1 + 0x10)) * 4),
             (void *)(iVar1 + param_2),__n);
      iVar2 = *(int *)(param_1 + 0x18);
    } while (iVar3 < iVar2);
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    return;
  }
  memmove(*(void **)(param_1 + 0x24),
          (void *)((int)*(void **)(param_1 + 0x24) + *(int *)(param_1 + 4) * 4),
          (*(int *)(param_1 + 0xc) * (iVar2 + -1) + *(int *)(param_1 + 0x10)) * 4);
  if (*(int *)(param_1 + 0x18) < 1) {
    return;
  }
  iVar2 = 0;
  do {
    iVar3 = *(int *)(param_1 + 0xc) * iVar2;
    iVar2 = iVar2 + 1;
    memset((void *)(*(int *)(param_1 + 0x24) + (iVar3 + *(int *)(param_1 + 0x10)) * 4),0,
           *(int *)(param_1 + 4) << 2);
  } while (iVar2 < *(int *)(param_1 + 0x18));
  return;
}

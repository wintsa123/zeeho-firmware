// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_00069c1a、LAB_00069bae，根据条件分支处理，包含循环遍历。
// 名称：FUN_00069b90
// 地址：0x69b90
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00069b90(int param_1)

{
  int iVar1;
  size_t __n;
  int iVar2;
  size_t __n_00;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = *(int *)(param_1 + 100);
  __n = *(int *)(param_1 + 0x178) << 2;
  __n_00 = __n;
  if (iVar1 < 1) {
LAB_00069c1a:
    memcpy((void *)(param_1 + 700),(void *)(param_1 + 0x1dc),__n_00);
    memcpy((void *)(param_1 + 0x32c),(void *)(param_1 + 0x24c),*(int *)(param_1 + 0x178) << 2);
    return;
  }
  iVar3 = *(int *)(param_1 + 0xa4);
  iVar5 = 0;
LAB_00069bae:
  if (0 < iVar3) {
    iVar4 = iVar5 * 4;
    iVar1 = 0;
    do {
      memcpy(*(void **)(*(int *)(*(int *)(param_1 + 0x3a8) + iVar4) + iVar1 * 4),
             *(void **)(*(int *)(*(int *)(param_1 + 0x3a0) + iVar4) + iVar1 * 4),__n_00);
      if (*(int *)(param_1 + 0x1d4) == 3) {
        memcpy(*(void **)(*(int *)(*(int *)(param_1 + 0x3ac) + iVar4) + iVar1 * 4),
               *(void **)(*(int *)(*(int *)(param_1 + 0x3a4) + iVar4) + iVar1 * 4),__n);
        iVar3 = *(int *)(param_1 + 0xa4);
        iVar2 = *(int *)(param_1 + 0x178);
        if (iVar3 <= iVar1 + 1) goto LAB_00069c10;
      }
      else {
        iVar3 = *(int *)(param_1 + 0xa4);
        iVar2 = *(int *)(param_1 + 0x178);
        if (iVar3 <= iVar1 + 1) goto LAB_00069c10;
      }
      iVar1 = iVar1 + 1;
      __n_00 = iVar2 << 2;
    } while( true );
  }
  goto LAB_00069c14;
LAB_00069c10:
  iVar1 = *(int *)(param_1 + 100);
  __n_00 = iVar2 << 2;
LAB_00069c14:
  iVar5 = iVar5 + 1;
  if (iVar1 <= iVar5) goto LAB_00069c1a;
  goto LAB_00069bae;
}

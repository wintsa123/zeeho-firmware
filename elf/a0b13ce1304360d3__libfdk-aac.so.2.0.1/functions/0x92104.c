// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8e38、memcpy、FUN_000a90b0、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00092104
// 地址：0x92104
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00092104(int param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t __n;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x2f4);
  iVar2 = *(int *)(param_1 + 0x2e8);
  if (iVar3 < 1) {
    if (0 < iVar2) {
      iVar2 = 0;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        __n = FUN_000a8e38(*(int *)(param_1 + 0x2f0) << 1);
        memcpy((void *)((int)param_2 + iVar2 * 2),
               (void *)((int)param_2 + (*(int *)(param_1 + 0x2ec) + iVar2) * 2),__n);
        iVar2 = iVar2 + param_3;
      } while (iVar3 < *(int *)(param_1 + 0x2e8));
    }
  }
  else {
    iVar1 = FUN_000a90b0(*(undefined4 *)(param_1 + 0x2f8));
    if (0 < iVar2) {
      iVar2 = 0;
      while( true ) {
        iVar2 = iVar2 + 1;
        iVar3 = FUN_000a90b0(iVar3);
        memcpy(param_2,(void *)(iVar1 * 2 + (int)param_2),iVar3 << 1);
        param_2 = (void *)((int)param_2 + param_3 * 2);
        if (*(int *)(param_1 + 0x2e8) <= iVar2) break;
        iVar3 = *(int *)(param_1 + 0x2f4);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x304);
  if ((0 < iVar2) && (0 < *(int *)(param_1 + 0x2e4))) {
    iVar3 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + iVar3 * 4);
      memmove((void *)(iVar1 + 0x164),(void *)(iVar1 + 0x264),iVar2 << 8);
      iVar2 = *(int *)(param_1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
      memmove((void *)(iVar2 + 0x464),(void *)(iVar2 + 0x468),*(int *)(param_1 + 0x304) << 2);
      if (*(int *)(param_1 + 0x2e4) <= iVar3) break;
      iVar2 = *(int *)(param_1 + 0x304);
    }
  }
  return 0;
}

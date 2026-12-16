// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003f5f0
// 地址：0x3f5f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f5f0(int param_1,void *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  size_t __n_00;
  undefined1 auStack_828 [2052];

  iVar1 = *(int *)(param_1 + 0x3c);
  if ((iVar1 != 0) && (0 < *(int *)(param_1 + 0x44))) {
    iVar3 = 0;
    while( true ) {
      iVar2 = 0x400;
      do {
        if (iVar1 <= iVar2) {
          iVar2 = iVar1;
        }
        __n = iVar2 * 2;
        iVar1 = iVar1 - iVar2;
        __n_00 = (param_4 - iVar2) * 2;
        memcpy(auStack_828,(void *)((int)param_2 + __n_00),__n);
        memmove((void *)((int)param_2 + __n),param_2,__n_00);
        memcpy(param_2,(void *)(*(int *)(param_1 + 0x4c) +
                               (*(int *)(param_1 + 0x3c) * iVar3 + iVar1) * 2),__n);
        memcpy((void *)(*(int *)(param_1 + 0x4c) + (*(int *)(param_1 + 0x3c) * iVar3 + iVar1) * 2),
               auStack_828,__n);
      } while (0 < iVar1);
      iVar3 = iVar3 + 1;
      param_2 = (void *)((int)param_2 + param_3 * 2);
      if (*(int *)(param_1 + 0x44) <= iVar3) break;
      iVar1 = *(int *)(param_1 + 0x3c);
    }
  }
  return 0;
}

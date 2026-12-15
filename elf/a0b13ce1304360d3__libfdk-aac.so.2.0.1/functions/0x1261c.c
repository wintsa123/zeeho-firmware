// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001261c
// 地址：0x1261c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001261c(int *param_1,void *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  undefined1 auStack_820 [2052];

  uVar2 = (uint)*(ushort *)(param_1 + 1);
  if (uVar2 != 0) {
    if (param_3 < uVar2) {
      __n = param_3 << 1;
      memcpy(auStack_820,param_2,__n);
      memcpy(param_2,(void *)(*param_1 + param_4 * (uint)*(ushort *)(param_1 + 1) * 2),__n);
      iVar1 = param_4 * (uint)*(ushort *)(param_1 + 1);
      memcpy((void *)(*param_1 + iVar1 * 2),(void *)(*param_1 + (iVar1 + param_3) * 2),
             (*(ushort *)(param_1 + 1) - param_3) * 2);
      memcpy((void *)(*param_1 +
                     (param_4 * (uint)*(ushort *)(param_1 + 1) +
                     (*(ushort *)(param_1 + 1) - param_3)) * 2),auStack_820,__n);
      return;
    }
    memcpy(auStack_820,(void *)((int)param_2 + (param_3 - uVar2) * 2),uVar2 << 1);
    memmove((void *)((int)param_2 + (uint)*(ushort *)(param_1 + 1) * 2),param_2,
            (param_3 - *(ushort *)(param_1 + 1)) * 2);
    memcpy(param_2,(void *)(*param_1 + param_4 * (uint)*(ushort *)(param_1 + 1) * 2),
           (uint)*(ushort *)(param_1 + 1) << 1);
    memcpy((void *)(*param_1 + param_4 * (uint)*(ushort *)(param_1 + 1) * 2),auStack_820,
           (uint)*(ushort *)(param_1 + 1) << 1);
  }
  return;
}

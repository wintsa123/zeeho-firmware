// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4158b6ee、memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158b740
// 地址：0x4158b740
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158b740(int *param_1,int param_2,int param_3)

{
  void *__dest;
  int iVar1;
  int iVar2;

  if (((param_2 + param_3) * 4 != param_2 * 4) && ((*(uint *)(*param_1 + 8) & 0x7fffffff) != 0)) {
    iVar2 = (param_3 << 2) >> 2;
    FUN_4158b6ee();
    iVar1 = *param_1;
    __dest = (void *)(iVar1 + *(int *)(iVar1 + 0xc) + param_2 * 4);
    memmove(__dest,(void *)((int)__dest + param_3 * 4),
            ((*(int *)(iVar1 + 4) - iVar2) - (param_2 * 4 >> 2)) * 4);
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - iVar2;
  }
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000960a0
// 地址：0x960a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000960a0(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  size_t sVar3;

  pvVar2 = *(void **)(param_1 + 0xe4);
  pvVar1 = *(void **)(param_1 + 0xd8);
  sVar3 = *(size_t *)(param_1 + 0x80);
  if (((pvVar2 < pvVar1) && ((void *)((int)pvVar2 + sVar3) < pvVar1)) ||
     ((void *)((int)pvVar1 + sVar3) < pvVar2)) {
    (*direct_memcpy)();
  }
  else {
    memmove(pvVar1,pvVar2,sVar3);
  }
  pvVar1 = *(void **)(param_1 + 0xdc);
  pvVar2 = *(void **)(param_1 + 0xe8);
  sVar3 = *(int *)(param_1 + 0x80) / 2;
  if (((pvVar2 < pvVar1) && ((void *)((int)pvVar2 + sVar3) < pvVar1)) ||
     ((void *)((int)pvVar1 + sVar3) < pvVar2)) {
    (*direct_memcpy)();
  }
  else {
    memmove(pvVar1,pvVar2,sVar3);
  }
  pvVar1 = *(void **)(param_1 + 0xe0);
  pvVar2 = *(void **)(param_1 + 0xec);
  sVar3 = *(int *)(param_1 + 0x80) / 2;
  if (((pvVar2 < pvVar1) && ((void *)((int)pvVar2 + sVar3) < pvVar1)) ||
     ((void *)((int)pvVar1 + sVar3) < pvVar2)) {
                    /* WARNING: Could not recover jumptable at 0x00096126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*direct_memcpy)();
    return;
  }
  memmove(pvVar1,pvVar2,sVar3);
  return;
}

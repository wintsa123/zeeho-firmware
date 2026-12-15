// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00010cfc、FUN_000107c0、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010d58
// 地址：0x10d58
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010d58(undefined4 param_1,void *param_2)

{
  void *__dest;
  size_t __n;
  uint uVar1;

  if (param_2 != (void *)0x0) {
    for (uVar1 = 0; *(short *)((int)param_2 + uVar1 * 2) != 0; uVar1 = uVar1 + 1) {
    }
    if (uVar1 < 0x20000000) {
      __n = (uVar1 + 1) * 2;
      FUN_00010cfc(param_1,uVar1);
      __dest = (void *)FUN_000107c0(param_1,__n);
      if (__dest == (void *)0x0) {
        return;
      }
      memcpy(__dest,param_2,__n);
      return;
    }
  }
  FUN_00010cfc(param_1,0xffffffff);
  return;
}

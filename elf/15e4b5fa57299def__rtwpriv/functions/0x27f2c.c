// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000d35c、FUN_00009138、thunk_FUN_0000a514、FUN_0001fef6、munmap，使用字符串 "<jemalloc>: Error in munmap(): %s "，并访问全局量 DAT_0003d7a8，根据条件分支处理。
// 名称：FUN_00027f2c
// 地址：0x27f2c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00027f2c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_54 [64];
  int local_14;

  local_14 = DAT_0003d7a8;
  iVar1 = FUN_0000d35c();
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)FUN_00009138();
    thunk_FUN_0000a514(*puVar2,auStack_54,0x40);
    FUN_0001fef6("<jemalloc>: Error in munmap(): %s\n",auStack_54);
    if (DAT_0003e3c8 != '\0') {
      FUN_0000d860();
    }
  }
  if (local_14 != DAT_0003d7a8) {
    FUN_0000d1dc();
  }
  return;
}

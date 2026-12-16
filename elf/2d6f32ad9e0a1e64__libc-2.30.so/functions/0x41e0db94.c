// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e0db1c、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e0db94
// 地址：0x41e0db94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t FUN_41e0db94(int param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;

  __dest = *(void **)(param_1 + 0x1c);
  if (*(uint *)(param_1 + 0x20) < (int)__dest + param_3) {
    iVar1 = FUN_41e0db1c(param_1,param_3,(int)__dest + param_3,__dest,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    __dest = *(void **)(param_1 + 0x1c);
  }
  memcpy(__dest,param_2,param_3);
  *(size_t *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_3;
  return param_3;
}

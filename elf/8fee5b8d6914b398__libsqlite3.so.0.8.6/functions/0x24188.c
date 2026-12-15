// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d5c0、memcpy、FUN_0001cfe0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024188
// 地址：0x24188
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00024188(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  void *__dest;
  uint uVar1;

  uVar1 = param_3 + 7U & 0xfffffff8;
  __dest = (void *)FUN_0001d5c0(param_1,param_2,uVar1 << 2,0,param_4);
  if (__dest == (void *)0x0) {
    return 7;
  }
  memcpy(__dest,*(void **)(param_2 + 0x30),(uint)*(ushort *)(param_2 + 0x2c) << 2);
  if (*(int *)(param_2 + 0x30) != param_2 + 0x38) {
    FUN_0001cfe0(param_1);
  }
  *(void **)(param_2 + 0x30) = __dest;
  *(short *)(param_2 + 0x2c) = (short)uVar1;
  return 0;
}

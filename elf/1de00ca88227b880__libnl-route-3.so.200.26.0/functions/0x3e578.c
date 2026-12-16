// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、calloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003e578
// 地址：0x3e578
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e578(int param_1)

{
  void *pvVar1;

  if (*(void **)(param_1 + 0x37c) != (void *)0x0) {
    memset(*(void **)(param_1 + 0x37c),0,0x54);
    return 0;
  }
  pvVar1 = calloc(1,0x54);
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(void **)(param_1 + 0x37c) = pvVar1;
  return 0;
}

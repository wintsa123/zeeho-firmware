// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00014770，根据条件分支处理，返回处理结果。
// 名称：FUN_00014898
// 地址：0x14898
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_00014898(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;

  pvVar1 = malloc(0x1c);
  if (pvVar1 != (void *)0x0) {
    FUN_00014770(pvVar1,param_1,param_2,param_3,param_4);
    *(ushort *)((int)pvVar1 + 0x10) = *(ushort *)((int)pvVar1 + 0x10) | 0x400;
  }
  return pvVar1;
}

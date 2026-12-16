// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_4202d33c，包含循环遍历，读写参数对象字段。
// 名称：FUN_4201e84c
// 地址：0x4201e84c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201e84c(int param_1)

{
  undefined4 *puVar1;

  thunk_FUN_4202d33c(param_1,0);
  puVar1 = (undefined4 *)(param_1 + 0xc);
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xf8;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0xffffffff;
  } while (puVar1 != (undefined4 *)(param_1 + 0x34));
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022f3c、free、FUN_0003600c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00036022
// 地址：0x36022
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00036022(int param_1)

{
  FUN_00022f3c(param_1 + 0x50);
  if (*(void **)(param_1 + 0x38) != (void *)(param_1 + 0x40)) {
    free(*(void **)(param_1 + 0x38));
  }
  if (*(void **)(param_1 + 0x18) != (void *)(param_1 + 0x20)) {
    free(*(void **)(param_1 + 0x18));
  }
  FUN_00022f3c(param_1 + 8);
  FUN_00022f3c(param_1 + 4);
  FUN_0003600c(param_1);
  return param_1;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理。
// 名称：FUN_000120d4
// 地址：0x120d4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_000120d4(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  free(param_1);
  return;
}

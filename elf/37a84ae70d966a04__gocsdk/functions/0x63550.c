// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_0006b8d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063550
// 地址：0x63550
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00063550(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  FUN_0006b8d8(param_1[3]);
  free(param_1);
  return;
}

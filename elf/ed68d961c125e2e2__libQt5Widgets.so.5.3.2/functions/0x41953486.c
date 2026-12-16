// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41980c6e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41953486
// 地址：0x41953486
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41953486(int param_1)

{
  void *pvVar1;

  if (*(int *)(param_1 + 0x88) == 0) {
    pvVar1 = operator_new(0x44);
    FUN_41980c6e(pvVar1,param_1);
    *(void **)(param_1 + 0x88) = pvVar1;
  }
  *(byte *)(*(int *)(param_1 + 0x88) + 4) = *(byte *)(*(int *)(param_1 + 0x88) + 4) & 0xf9;
  return;
}

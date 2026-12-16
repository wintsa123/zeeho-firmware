// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a4、0x1cc。
// 名称：FUN_0002c284
// 地址：0x2c284
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002c284(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0x54) != 0) {
    (**(code **)(*(int *)(param_1 + 0x1cc) + 8))();
  }
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  return;
}

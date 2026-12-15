// 功能：实现 thunk_FUN_0001ef08：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_0001ef08
// 地址：0x22190
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void thunk_FUN_0001ef08(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

// 功能：实现 thunk_FUN_0001eee0：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x130。
// 名称：thunk_FUN_0001eee0
// 地址：0x22194
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void thunk_FUN_0001eee0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,1);
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 100;
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 200;
  *(undefined4 *)(param_1 + 0x130) = 0;
  return;
}

// 功能：实现 jpeg_abort：处理异常、断言或终止执行流程；根据条件分支处理，读写参数对象字段，使用常量 0x130。
// 名称：jpeg_abort
// 地址：0x202f0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_abort(int param_1)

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

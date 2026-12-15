// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QProcess::setProcessState、FUN_4157862a、FUN_41578604，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155ac3e
// 地址：0x4155ac3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155ac3e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QProcess::setProcessState(*(QProcess **)(param_1 + 4),0,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x10))();
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x10))();
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (*(int **)(param_1 + 0x154) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x154) + 0x10))();
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  if (*(int **)(param_1 + 0x158) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x158) + 0x10))();
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  FUN_4157862a(param_1,param_1 + 0xd8);
  FUN_4157862a(param_1,param_1 + 0x108);
  FUN_4157862a(param_1,param_1 + 0xa8);
  FUN_41578604(param_1,param_1 + 0x144);
  FUN_41578604(param_1,param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x168) = 0;
  return;
}

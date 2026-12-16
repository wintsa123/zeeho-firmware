// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractAnimation::stop，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d7ebe
// 地址：0x414d7ebe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d7ebe(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x60) + 0xc) == *(int *)(*(int *)(param_1 + 0x60) + 8)) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    QAbstractAnimation::stop(*(QAbstractAnimation **)(param_1 + 4));
    return;
  }
  return;
}

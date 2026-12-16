// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractAnimation::pause、QAbstractAnimation::start，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d9138
// 地址：0x414d9138
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d9138(int param_1,QAbstractAnimation *param_2)

{
  if (*(int *)(param_1 + 0x40) == 1) {
    QAbstractAnimation::pause();
    return;
  }
  if (*(int *)(param_1 + 0x40) == 2) {
    QAbstractAnimation::start(param_2,0);
    return;
  }
  return;
}

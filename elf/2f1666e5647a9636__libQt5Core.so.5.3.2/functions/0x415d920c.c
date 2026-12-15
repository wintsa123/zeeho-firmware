// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QUnifiedTimer::startTimers、QUnifiedTimer::stopTimer，根据条件分支处理。
// 名称：FUN_415d920c
// 地址：0x415d920c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d920c(QUnifiedTimer *param_1,int param_2)

{
  if (param_2 == 0) {
    QUnifiedTimer::startTimers();
    return;
  }
  if (param_2 == 1) {
    QUnifiedTimer::stopTimer(param_1);
    return;
  }
  return;
}

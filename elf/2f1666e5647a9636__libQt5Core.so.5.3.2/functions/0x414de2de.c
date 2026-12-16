// 功能：QFutureWatcherBase：设置 PendingResultsLimit。
// 名称：setPendingResultsLimit
// 地址：0x414de2de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::setPendingResultsLimit(int) */

void __thiscall QFutureWatcherBase::setPendingResultsLimit(QFutureWatcherBase *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x4c) = param_1;
  return;
}

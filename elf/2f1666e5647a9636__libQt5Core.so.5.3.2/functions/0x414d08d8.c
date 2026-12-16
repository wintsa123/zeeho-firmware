// 功能：通过过程链接表转发对 QTimerInfoList::timerWait 的调用。
// 名称：timerWait
// 地址：0x414d08d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTimerInfoList::timerWait(QTimerInfoList *this,timespec *param_1)

{
  timerWait(this,param_1);
  return;
}

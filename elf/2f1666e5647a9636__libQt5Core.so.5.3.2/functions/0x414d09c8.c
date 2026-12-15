// 功能：通过过程链接表转发对 QWaitCondition::wait 的调用。
// 名称：wait
// 地址：0x414d09c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWaitCondition::wait(QWaitCondition *this,QMutex *param_1,ulong param_2)

{
  wait(this,param_1,param_2);
  return;
}

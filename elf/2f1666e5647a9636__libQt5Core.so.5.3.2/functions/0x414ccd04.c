// 功能：通过过程链接表转发对 QThread::quit 的调用。
// 名称：quit
// 地址：0x414ccd04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QThread::quit(QThread *this)

{
  quit(this);
  return;
}

// 功能：通过过程链接表转发对 QProcess::kill 的调用。
// 名称：kill
// 地址：0x414ce350
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QProcess::kill(QProcess *this)

{
  kill(this);
  return;
}

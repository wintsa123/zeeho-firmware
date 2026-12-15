// 功能：QProcess：设置 ProcessChannelMode。
// 名称：setProcessChannelMode
// 地址：0x4155aafa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setProcessChannelMode(QProcess::ProcessChannelMode) */

void __thiscall QProcess::setProcessChannelMode(QProcess *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x84) = param_2;
  return;
}

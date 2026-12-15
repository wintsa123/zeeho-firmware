// 功能：通过过程链接表转发对 QEventLoop::exit 的调用。
// 名称：exit
// 地址：0x41868d90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QEventLoop::exit(int param_1)

{
  exit(param_1);
  return;
}

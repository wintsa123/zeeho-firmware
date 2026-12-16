// 功能：通过过程链接表转发对 QAbstractAnimation::stop 的调用。
// 名称：stop
// 地址：0x41869fd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractAnimation::stop(void)

{
  stop();
  return;
}

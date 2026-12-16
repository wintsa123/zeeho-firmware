// 功能：通过过程链接表转发对 QTimer::stop 的调用。
// 名称：stop
// 地址：0x13f48
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTimer::stop(void)

{
  stop();
  return;
}

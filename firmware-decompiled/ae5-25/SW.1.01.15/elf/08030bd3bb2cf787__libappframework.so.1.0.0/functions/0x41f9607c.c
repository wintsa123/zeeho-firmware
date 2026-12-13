// 功能：通过过程链接表转发对 QApplication::desktop 的调用。
// 名称：desktop
// 地址：0x41f9607c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QApplication::desktop(void)

{
  desktop();
  return;
}
